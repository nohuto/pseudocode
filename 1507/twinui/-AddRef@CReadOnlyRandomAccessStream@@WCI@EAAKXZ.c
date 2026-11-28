/*
 * XREFs of ?AddRef@CReadOnlyRandomAccessStream@@WCI@EAAKXZ @ 0x1801623C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CReadOnlyRandomAccessStream::AddRef(__int64 a1)
{
  return CPlayToTarget::AddRef((CPlayToTarget *)(a1 - 40));
}
