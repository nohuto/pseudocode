/*
 * XREFs of ?FallbackWindowActivated@GamingFallbackWindow@@AEAAX_N@Z
 * Callers:
 *     ?FallbackWndProc@GamingFallbackWindow@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$OnFallbackWindowActivated@AEAPEAUHWND__@@AEA_N@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEA_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     ?FallbackWindowActivated@GamingPosturePositioner@@QEAAX_N@Z
 */

void __fastcall GamingFallbackWindow::FallbackWindowActivated(GamingFallbackWindow *this, char a2)
{
  char v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    GamingPosturePositionerTelemetryProvider::OnFallbackWindowActivated<HWND__ * &,bool &>((__int64 *)this + 3, &v4);
  }
  GamingPosturePositioner::FallbackWindowActivated(*((GamingPosturePositioner **)this + 4), a2);
}
