/*
 * XREFs of ?AdviseImeComposition@CLinguisticAlternativeGenerator@@UEAAJPEAUICompositionChangedSink@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Advise@?$CEventSource@UICompositionChangedSink@@@@QEAAJPEAUICompositionChangedSink@@PEAK@Z
 */

__int64 __fastcall CLinguisticAlternativeGenerator::AdviseImeComposition(
        CLinguisticAlternativeGenerator *this,
        struct ICompositionChangedSink *a2,
        unsigned int *a3)
{
  return CEventSource<ICompositionChangedSink>::Advise((__int64)this + 152, (__int64)a2, a3);
}
