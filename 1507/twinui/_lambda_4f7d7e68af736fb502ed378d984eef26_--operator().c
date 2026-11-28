/*
 * XREFs of _lambda_4f7d7e68af736fb502ed378d984eef26_::operator() @ 0x180287FB8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_4f7d7e68af736fb502ed378d984eef26_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802883E0 (-Run@-$CTaskWrapper@V_lambda_4f7d7e68af736fb502ed378d984eef26_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$GlobalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180288588 (-_Free@-$NativeString@V-$GlobalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_s_LoadRegistryResourceString@CImmersiveUpdateNotificationDialog@@CAJPEAUHKEY__@@_NPEBGPEAPEAG@Z @ 0x1802888F0 (-_s_LoadRegistryResourceString@CImmersiveUpdateNotificationDialog@@CAJPEAUHKEY__@@_NPEBGPEAPEAG@.c)
 *     ?_s_OpenSystemKBKey@CImmersiveUpdateNotificationDialog@@CAJPEAPEAUHKEY__@@PEAPEAG@Z @ 0x180288A5C (-_s_OpenSystemKBKey@CImmersiveUpdateNotificationDialog@@CAJPEAPEAUHKEY__@@PEAPEAG@Z.c)
 */

int __fastcall lambda_4f7d7e68af736fb502ed378d984eef26_::operator()(HKEY a1)
{
  LPCWSTR szURL; // [rsp+30h] [rbp-20h] BYREF
  __int64 v3; // [rsp+38h] [rbp-18h]
  __int64 v4; // [rsp+40h] [rbp-10h]
  HKEY phkResult; // [rsp+60h] [rbp+10h] BYREF

  phkResult = a1;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&phkResult);
  if ( (int)CImmersiveUpdateNotificationDialog::_s_OpenSystemKBKey(&phkResult, 0LL) >= 0 )
  {
    szURL = 0LL;
    v3 = 0LL;
    v4 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::GlobalMemPolicy<unsigned short>>::_Free(&szURL);
    v3 = -1LL;
    v4 = -1LL;
    if ( (int)CImmersiveUpdateNotificationDialog::_s_LoadRegistryResourceString(
                phkResult,
                0,
                L"Link",
                (unsigned __int16 **)&szURL) >= 0
      && !IsValidURL(0LL, szURL, 0) )
    {
      ShellExecuteW(0LL, L"open", szURL, 0LL, 0LL, 5);
    }
    Windows::Internal::NativeString<Windows::Internal::GlobalMemPolicy<unsigned short>>::_Free(&szURL);
  }
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
}
