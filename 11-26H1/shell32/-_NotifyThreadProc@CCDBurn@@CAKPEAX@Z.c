/*
 * XREFs of ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800EC380
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     FreeIDListArrayChild @ 0x180071B94 (FreeIDListArrayChild.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     _CreateNamedMutex @ 0x1800EC6B8 (_CreateNamedMutex.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801507CC (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x1801AE980 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x1802C6D1C (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1802CF708 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x1802E736C (OpenFolderIfNotAlreadyOpen.c)
 */

__int64 __fastcall CCDBurn::_NotifyThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  HANDLE NamedMutex; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  void *v8; // rcx
  unsigned int v9; // esi
  LPVOID *v10; // r14
  DWORD v11; // edi
  __int64 v12; // rax
  unsigned int i; // edi
  unsigned __int64 v15; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-90h] BYREF
  void *v18[3]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v19[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Name[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_CDBurn_NotifyThread_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  NamedMutex = OpenMutexW(0x100001u, 0, L"CDBurnNotify");
  if ( NamedMutex
    || (NamedMutex = (HANDLE)CreateNamedMutex(v4, v3, L"CDBurnNotify")) != 0LL
    || ResultFromKnownLastError() >= 0 )
  {
    if ( !WaitForSingleObject(NamedMutex, 0) )
    {
      if ( !(unsigned int)CCDBurn::_IsBurningNow() )
      {
        hKey = 0LL;
        if ( !RegOpenKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
                0,
                0x20019u,
                &hKey) )
        {
          cSubKeys = 0;
          if ( !RegQueryInfoKeyA(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
          {
            v18[0] = 0LL;
            v15 = 0LL;
            if ( (int)ULongLongMult(cSubKeys, 8uLL, &v15) >= 0 && (int)CTCoAllocPolicy::Alloc(v8, 1, v15, v18) >= 0 )
            {
              v9 = 0;
              v10 = (LPVOID *)v18[0];
              v11 = 0;
              if ( cSubKeys )
              {
                do
                {
                  if ( RegEnumKeyW(hKey, v11, Name, 0x104u) )
                    break;
                  if ( (int)StringCchCopyW(v19, 0x104uLL, L"\\\\?\\") >= 0
                    && (int)StringCchCatW(v19, 260LL, Name) >= 0
                    && (int)StringCchCatW(v19, 260LL, L"\\") >= 0
                    && (unsigned int)CCDBurn::_StagingAreaHasFiles(v19) )
                  {
                    v12 = v9++;
                    CCDBurn::_GetIDListForVolumeName(v19, (struct _ITEMIDLIST_ABSOLUTE **)&v10[v12]);
                  }
                  ++v11;
                }
                while ( v11 < cSubKeys );
                if ( v9 && !(unsigned int)CCDBurn::_Balloon() )
                {
                  for ( i = 0; i < v9; ++i )
                    OpenFolderIfNotAlreadyOpen(v10[i]);
                }
              }
              FreeIDListArrayChild(v10, v9);
            }
          }
          RegCloseKey(hKey);
        }
      }
      ReleaseMutex(NamedMutex);
    }
    CloseHandle(NamedMutex);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, &ShellTask_CDBurn_NotifyThread_Stop, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  return 0LL;
}
