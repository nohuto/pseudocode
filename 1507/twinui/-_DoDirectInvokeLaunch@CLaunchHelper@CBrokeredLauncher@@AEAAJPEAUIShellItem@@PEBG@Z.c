/*
 * XREFs of ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801E7314
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x180021A28 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800218B8 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1801E1874 (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@_ea_1801E1874.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801E75B0 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801E83D0 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801E9404 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAP.c)
 *     AssociationWarningPrompt @ 0x1801EAD9C (AssociationWarningPrompt.c)
 *     SHRegAllocDataW @ 0x18053B8D0 (SHRegAllocDataW.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch(
        IUnknown **this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v6; // rsi
  int v7; // ebx
  bool v8; // dl
  int AssocStatus; // ebx
  int v10; // r14d
  struct Windows::Foundation::IUriRuntimeClass *v11; // rdx
  int v12; // eax
  struct Windows::Foundation::IUriRuntimeClass *v13; // rdx
  const unsigned __int16 *v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]
  struct IUnknown *v21; // [rsp+B8h] [rbp+48h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  v6 = 0LL;
  v15 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &v18,
         L"MIME\\Database\\Content Type\\%s",
         a3);
  if ( v7 >= 0 )
  {
    v7 = SHRegAllocDataW(0xFFFFFFFF80000000uLL, v18, L"Extension", 2LL, &v15);
    v6 = v15;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  if ( v7 >= 0 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    v19 = -1LL;
    v20 = -1LL;
    AssocStatus = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
                    (CBrokeredLauncher::CLaunchHelper *)this,
                    v8,
                    v6,
                    (enum CBrokeredLauncher::CLaunchHelper::AssocStatus *)&v21,
                    &v18);
    if ( AssocStatus < 0 )
      goto LABEL_21;
    v10 = (int)v21;
    AssocStatus = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                    (CBrokeredLauncher::CLaunchHelper *)this,
                    0LL,
                    v6,
                    (_DWORD)v21 != 1,
                    0);
    if ( AssocStatus < 0 )
      goto LABEL_21;
    if ( v10 == 2 )
    {
      v21 = 0LL;
      AssocStatus = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions * &>(
                      (__int64 *)&v21,
                      &v15,
                      this + 2);
      if ( AssocStatus >= 0 )
        AssocStatus = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                        this,
                        a2,
                        v21,
                        (const WCHAR *)L"OpenWithSetDefaultOn",
                        L"Unknown",
                        v6);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
LABEL_21:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      goto LABEL_25;
    }
    if ( v10 )
    {
      if ( *((_BYTE *)this + 59) )
        AssocStatus = AssociationWarningPrompt(this[1], (unsigned __int16 *)*this);
      if ( AssocStatus < 0 )
        goto LABEL_21;
      v12 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(this, a2, this[2], 0LL, v18, v6);
    }
    else
    {
      v11 = (struct Windows::Foundation::IUriRuntimeClass *)this[6];
      if ( !v11 )
      {
        v21 = 0LL;
        AssocStatus = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions * &>(
                        (__int64 *)&v21,
                        &v15,
                        this + 2);
        if ( AssocStatus >= 0 )
          AssocStatus = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                          this,
                          a2,
                          v21,
                          (const WCHAR *)L"OpenWithSetDefaultOn",
                          L"Unknown",
                          v6);
        goto LABEL_15;
      }
      v12 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch((CBrokeredLauncher::CLaunchHelper *)this, v11);
    }
    AssocStatus = v12;
    goto LABEL_21;
  }
  v13 = (struct Windows::Foundation::IUriRuntimeClass *)this[6];
  if ( v13 )
    AssocStatus = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch((CBrokeredLauncher::CLaunchHelper *)this, v13);
  else
    AssocStatus = -2147023741;
LABEL_25:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)AssocStatus;
}
