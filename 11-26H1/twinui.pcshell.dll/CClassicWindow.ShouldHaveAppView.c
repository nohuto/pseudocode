/*
 * XREFs of ?ShouldHaveAppView@CClassicWindow@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall CClassicWindow::ShouldHaveAppView(CClassicWindow *this, __int64 a2, char a3)
{
  int v3; // edi
  char v4; // bl

  v3 = *((_DWORD *)this + 18);
  v4 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( ((v3 & 0x13) == 0 || (v3 & 8) != 0) && (v3 & 5) == 0 )
  {
    return 0;
  }
  return v4;
}
