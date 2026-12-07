/*
 * XREFs of ?Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 * Callers:
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ?_InitializeFromRegistry@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Initialize(
        BYTE **a1)
{
  LSTATUS v2; // eax
  __int64 v3; // r8
  int v4; // ebx
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  hKey = 0LL;
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20019u,
         &hKey);
  v4 = v2;
  if ( v2 > 0 )
  {
    v4 = (unsigned __int16)v2 | 0x80070000;
  }
  if ( v4 >= 0 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeFromRegistry(
           a1,
           hKey,
           v3);
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
