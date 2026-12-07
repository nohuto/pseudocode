/*
 * XREFs of ?SetVisibility@GamingFallbackWindow@@QEAAX_N@Z
 * Callers:
 *     ?OnGamingPostureChanged@GamingPosturePositioner@@AEAAJH@Z
 * Callees:
 *     ??$SetFallbackWindowVisibility@AEAPEAUHWND__@@AEA_N@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEA_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 */

void __fastcall GamingFallbackWindow::SetVisibility(GamingFallbackWindow *this, char a2)
{
  __int64 *v2; // rbx
  HWND v3; // rcx
  int v4; // edx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = (__int64 *)((char *)this + 24);
  v3 = (HWND)*((_QWORD *)this + 3);
  if ( a2 )
  {
    v4 = 4;
  }
  else
  {
    v4 = 0;
  }
  ShowWindow(v3, v4);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl) )
  {
    GamingPosturePositionerTelemetryProvider::SetFallbackWindowVisibility<HWND__ * &,bool &>(v2, &v5);
  }
}
