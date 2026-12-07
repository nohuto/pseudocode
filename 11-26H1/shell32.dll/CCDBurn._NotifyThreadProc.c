/*
 * XREFs of ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Balloon@CCDBurn@@CAJXZ
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_IsBurningNow@CCDBurn@@CAHXZ
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 *     _CreateNamedMutex
 *     FreeIDListArrayChild
 *     McGenEventWrite_EtwEventWriteTransfer
 *     OpenFolderIfNotAlreadyOpen
 *     ResultFromKnownLastError
 */

__int64 __fastcall CCDBurn::_NotifyThreadProc(__int64 lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  HANDLE NamedMutex; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  void *v8; // rcx
  unsigned int v9; // esi
  LPVOID *Ptr; // r14
  DWORD v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned int i; // edi
  unsigned __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v22[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Name[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(lpThreadParameter, &ShellTask_CDBurn_NotifyThread_Start, a3, 1u, &v21);
  }
  NamedMutex = OpenMutexW(0x100001u, 0, L"CDBurnNotify");
  if ( NamedMutex || (NamedMutex = CreateNamedMutex(v4, v3, L"CDBurnNotify")) != 0LL || ResultFromKnownLastError() >= 0 )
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
            v21.Ptr = 0LL;
            v18 = 0LL;
            if ( (int)ULongLongMult(cSubKeys, 8uLL, &v18) >= 0
              && (int)CTCoAllocPolicy::Alloc(v8, 1, v18, (void **)&v21) >= 0 )
            {
              v9 = 0;
              Ptr = (LPVOID *)v21.Ptr;
              v11 = 0;
              if ( cSubKeys )
              {
                do
                {
                  if ( RegEnumKeyW(hKey, v11, Name, 0x104u) )
                  {
                    break;
                  }
                  if ( (int)StringCchCopyW(v22, 0x104uLL, L"\\\\?\\") >= 0
                    && (int)StringCchCatW(v22, 260LL, Name) >= 0
                    && (int)StringCchCatW(v22, 260LL, L"\\") >= 0
                    && (unsigned int)CCDBurn::_StagingAreaHasFiles(v22) )
                  {
                    v15 = v9++;
                    CCDBurn::_GetIDListForVolumeName(v22, (LPITEMIDLIST *)&Ptr[v15]);
                  }
                  ++v11;
                }
                while ( v11 < cSubKeys );
                if ( v9 && !(unsigned int)CCDBurn::_Balloon(v13, v12, v14) )
                {
                  for ( i = 0; i < v9; ++i )
                  {
                    OpenFolderIfNotAlreadyOpen(Ptr[i]);
                  }
                }
              }
              FreeIDListArrayChild(Ptr, v9);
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
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &ShellTask_CDBurn_NotifyThread_Stop, v7, 1u, &v21);
  }
  return 0LL;
}
