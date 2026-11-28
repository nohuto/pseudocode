/*
 * XREFs of ??1?$ComPtr@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18031B9D8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::UI::SoftLanding::CSoftLandingManager_IUnknown__::_1_::dtor$1 @ 0x1803C703D (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--UI--SoftLanding--CSoftLandingMana.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000F4B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExper.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingManager>::~ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::Release(result);
  }
  return result;
}
