/*
 * XREFs of ?_PostQueryChangedEvent@CAppsSearchBox@@AEAAXXZ @ 0x18029D8CC
 * Callers:
 *     ?OnImeCompositionChanged@CAppsSearchBox@@UEAAJPEAUITextWithLinguisticAlternatives@@_N1@Z @ 0x18029D240 (-OnImeCompositionChanged@CAppsSearchBox@@UEAAJPEAUITextWithLinguisticAlternatives@@_N1@Z.c)
 *     ?OnPropertyChanged@CAppsSearchBox@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18029D320 (-OnPropertyChanged@CAppsSearchBox@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?GetProgrammaticChange@CAppsSearchBox@@QEAA_NXZ @ 0x18029CEE0 (-GetProgrammaticChange@CAppsSearchBox@@QEAA_NXZ.c)
 */

void __fastcall CAppsSearchBox::_PostQueryChangedEvent(CAppsSearchBox *this)
{
  struct DirectUI::Event *v2; // rax
  struct DirectUI::Event *v3; // rbx

  v2 = (struct DirectUI::Event *)DirectUI::AccHAllocAndZero((DirectUI *)0x28);
  v3 = v2;
  if ( v2 )
  {
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 1) = CAppsSearchBox::QueryChangedEvent;
    *((_BYTE *)v2 + 32) = CAppsSearchBox::GetProgrammaticChange(this);
    DirectUI::Element::_PostEvent(this, v3, 33784);
  }
}
