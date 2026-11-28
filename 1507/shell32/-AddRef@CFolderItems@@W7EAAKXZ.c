/*
 * XREFs of ?AddRef@CFolderItems@@W7EAAKXZ @ 0x18016C630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderItems::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 8));
}
