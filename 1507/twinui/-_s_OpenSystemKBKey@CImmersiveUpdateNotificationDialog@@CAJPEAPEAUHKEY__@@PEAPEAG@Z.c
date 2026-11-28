/*
 * XREFs of ?_s_OpenSystemKBKey@CImmersiveUpdateNotificationDialog@@CAJPEAPEAUHKEY__@@PEAPEAG@Z @ 0x180288A5C
 * Callers:
 *     _lambda_4f7d7e68af736fb502ed378d984eef26_::operator() @ 0x180287FB8 (_lambda_4f7d7e68af736fb502ed378d984eef26_--operator().c)
 *     ?ShowNotification@CImmersiveUpdateNotificationDialog@@UEAAJXZ @ 0x1802883F0 (-ShowNotification@CImmersiveUpdateNotificationDialog@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     SHRegAllocDataW @ 0x18053B8D0 (SHRegAllocDataW.c)
 */

__int64 __fastcall CImmersiveUpdateNotificationDialog::_s_OpenSystemKBKey(PHKEY phkResult, unsigned __int16 **a2)
{
  LSTATUS v4; // eax
  int v5; // ebx
  unsigned __int16 *v6; // rsi
  LSTATUS v7; // eax
  HKEY *phkResulta; // [rsp+20h] [rbp-30h]
  LPCWSTR lpSubKey; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  HKEY hKey; // [rsp+60h] [rbp+10h] BYREF

  *phkResult = 0LL;
  if ( a2 )
    *a2 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\WindowsUpdate\\UpdateDiscoverability",
         0,
         0x20019u,
         &hKey);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    lpSubKey = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
    v11 = -1LL;
    v12 = -1LL;
    v5 = SHRegAllocDataW(hKey, 0LL, 0LL, 2LL, &lpSubKey);
    if ( v5 >= 0 )
    {
      phkResulta = phkResult;
      v6 = (unsigned __int16 *)lpSubKey;
      v7 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, phkResulta);
      v5 = v7;
      if ( v7 > 0 )
        v5 = (unsigned __int16)v7 | 0x80070000;
      if ( v5 >= 0 && a2 )
      {
        lpSubKey = 0LL;
        v12 = 0LL;
        v11 = 0LL;
        *a2 = v6;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  return (unsigned int)v5;
}
