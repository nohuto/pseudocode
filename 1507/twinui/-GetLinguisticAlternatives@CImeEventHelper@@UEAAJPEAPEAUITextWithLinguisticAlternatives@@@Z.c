/*
 * XREFs of ?GetLinguisticAlternatives@CImeEventHelper@@UEAAJPEAPEAUITextWithLinguisticAlternatives@@@Z @ 0x1805664E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImeEventHelper::GetLinguisticAlternatives(
        CImeEventHelper *this,
        struct ITextWithLinguisticAlternatives **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct ITextWithLinguisticAlternatives **))this + 24))(
           *((_QWORD *)this + 24),
           &GUID_6c18d7e2_8d80_47a3_9594_1aeececa18c3,
           a2);
}
