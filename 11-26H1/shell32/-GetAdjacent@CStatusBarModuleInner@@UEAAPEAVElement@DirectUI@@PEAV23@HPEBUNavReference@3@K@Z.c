/*
 * XREFs of ?GetAdjacent@CStatusBarModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1803BAAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ @ 0x1802169C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ.c)
 */

struct DirectUI::Element *__fastcall CStatusBarModuleInner::GetAdjacent(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  const wchar_t *v9; // rcx
  __int16 v10; // bx

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  if ( a3 == 8 )
  {
    v9 = L"ViewMode_Details";
  }
  else
  {
    if ( a3 != 10 )
      return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
    v9 = L"StatusBarLink";
  }
  v10 = *(_WORD *)(*((_QWORD *)a4 + 1) + 144LL);
  if ( v10 != (unsigned __int16)StrToID(v9) )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  return 0LL;
}
