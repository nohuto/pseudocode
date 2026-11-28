/*
 * XREFs of ?GetFirstCompositionRange@CImeEventHelper@@UEAAJPEAUITfContext@@PEAPEAUITfRange@@@Z @ 0x180566400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImeEventHelper::GetFirstCompositionRange(
        CImeEventHelper *this,
        struct ITfContext *a2,
        struct ITfRange **a3)
{
  return IEHGetFirstCompositionRange(a2, a3);
}
