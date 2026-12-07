/*
 * XREFs of ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ
 * Callers:
 *     ?v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z
 *     ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     SHRegGetUSDWORDW
 */

char __fastcall TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode(TitlebarOverlayHelpers *this)
{
  TabletModeHelpers *v1; // rcx
  const char *v2; // r9
  char v3; // bl
  int v4; // eax
  int USDWORDW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      14LL,
      (__int64)"Desktop\\internal\\Shell\\inc\\private\\TitlebarOverlayHelpers.h",
      v2);
  }
  v4 = `TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay;
  if ( !`TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay )
  {
    USDWORDW = SHRegGetUSDWORDW(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                 L"AllowTitlebarOverlay",
                 0xFFFFFFFF);
    if ( USDWORDW == -1 )
    {
      v4 = 1;
    }
    else
    {
      v4 = 2 - (USDWORDW != 0);
    }
    `TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay = v4;
  }
  if ( v4 == 1 )
  {
    return TabletModeHelpers::IsTabletMode(v1);
  }
  return v3;
}
