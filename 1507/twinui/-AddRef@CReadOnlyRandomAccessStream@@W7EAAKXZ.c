/*
 * XREFs of ?AddRef@CReadOnlyRandomAccessStream@@W7EAAKXZ @ 0x180151350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CReadOnlyRandomAccessStream::AddRef(__int64 a1)
{
  return CPlayToTarget::AddRef((CPlayToTarget *)(a1 - 8));
}
