/*
 * XREFs of ?AddRef@CDeskHtmlProp@@WCI@EAAKXZ @ 0x180172BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeskHtmlProp::AddRef(__int64 a1)
{
  return CCommandStoreShimBase::AddRef((CCommandStoreShimBase *)(a1 - 40));
}
