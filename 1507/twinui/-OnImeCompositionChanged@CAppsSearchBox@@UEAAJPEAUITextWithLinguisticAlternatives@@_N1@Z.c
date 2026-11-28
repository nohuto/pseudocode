/*
 * XREFs of ?OnImeCompositionChanged@CAppsSearchBox@@UEAAJPEAUITextWithLinguisticAlternatives@@_N1@Z @ 0x18029D240
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostQueryChangedEvent@CAppsSearchBox@@AEAAXXZ @ 0x18029D8CC (-_PostQueryChangedEvent@CAppsSearchBox@@AEAAXXZ.c)
 */

__int64 __fastcall CAppsSearchBox::OnImeCompositionChanged(
        CAppsSearchBox *this,
        struct ITextWithLinguisticAlternatives *a2,
        char a3)
{
  if ( !a3 )
    CAppsSearchBox::_PostQueryChangedEvent((CAppsSearchBox *)((char *)this - 248));
  return 0LL;
}
