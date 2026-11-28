/*
 * XREFs of ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18014B1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     FreeIDListArrayChild @ 0x1800BB744 (FreeIDListArrayChild.c)
 *     SHCreateSharedMutex @ 0x1800C045C (SHCreateSharedMutex.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x18014B2A8 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x1801F55CC (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801FA5E8 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801FE6B8 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x18020CF84 (OpenFolderIfNotAlreadyOpen.c)
 */

__int64 __fastcall CCDBurn::_NotifyThreadProc(__int64 a1)
{
  unsigned int v2; // ebx
  LPVOID *v3; // r15
  DWORD v4; // edi
  LPVOID *v5; // rdi
  __int64 v6; // rsi
  HANDLE hHandle; // [rsp+68h] [rbp-A0h] BYREF
  void *v8; // [rsp+70h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  DWORD cSubKeys; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v11[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR Name[264]; // [rsp+298h] [rbp+190h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CDBurn_NotifyThread_Start);
  if ( (int)SHCreateSharedMutex(a1, L"CDBurnNotify", &hHandle) >= 0 )
  {
    if ( !WaitForSingleObject(hHandle, 0) )
    {
      if ( !(unsigned int)CCDBurn::_IsBurningNow()
        && !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
              0,
              0x20019u,
              &hKey) )
      {
        if ( !RegQueryInfoKeyA(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
        {
          v8 = 0LL;
          if ( is_mul_ok(cSubKeys, 8uLL) && (int)CTCoAllocPolicy::Alloc((void *)cSubKeys, 1, 8LL * cSubKeys, &v8) >= 0 )
          {
            v2 = 0;
            v3 = (LPVOID *)v8;
            v4 = 0;
            if ( cSubKeys )
            {
              do
              {
                if ( RegEnumKeyW(hKey, v4, Name, 0x104u) )
                  break;
                if ( (int)StringCchCopyW((char *)v11, 260LL, (char *)L"\\\\?\\") >= 0
                  && (int)StringCchCatW(v11, 260LL, (char *)Name) >= 0
                  && (int)StringCchCatW(v11, 260LL, (char *)L"\\") >= 0
                  && (unsigned int)CCDBurn::_StagingAreaHasFiles(v11) )
                {
                  CCDBurn::_GetIDListForVolumeName(v11, (struct _ITEMIDLIST_ABSOLUTE **)&v3[v2++]);
                }
                ++v4;
              }
              while ( v4 < cSubKeys );
              if ( v2 && !(unsigned int)CCDBurn::_Balloon() )
              {
                v5 = v3;
                v6 = v2;
                do
                {
                  OpenFolderIfNotAlreadyOpen(*v5++);
                  --v6;
                }
                while ( v6 );
              }
            }
            FreeIDListArrayChild(v3, v2);
          }
        }
        RegCloseKey(hKey);
      }
      ReleaseMutex(hHandle);
    }
    CloseHandle(hHandle);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CDBurn_NotifyThread_Stop);
  return 0LL;
}
