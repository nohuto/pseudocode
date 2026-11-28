/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E2D30
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800D267C (--$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@@Details@W.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18015E670 (-Release@-$RuntimeClass@U-$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Int_ea_18015E670.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18015E680 (-Release@-$RuntimeClass@U-$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Int_ea_18015E680.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x18015E690 (-Release@-$RuntimeClass@U-$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Int_ea_18015E690.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WDI@EAAKXZ @ 0x18015E6A0 (-Release@-$RuntimeClass@U-$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Int_ea_18015E6A0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WGA@EAAKXZ @ 0x18015E6B0 (-Release@-$RuntimeClass@U-$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Int_ea_18015E6B0.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::UI::SoftLanding::ISoftLandingExperience,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  signed __int64 v2; // rax
  unsigned int v4; // esi
  signed __int64 v5; // rtt

  v2 = *(_QWORD *)(a1 + 112);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 112), v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 48) + 64LL))(a1 + 48, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
