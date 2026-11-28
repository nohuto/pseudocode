/*
 * XREFs of ?AddRef@CCDBurn@@WHI@EAAKXZ @ 0x1802C20C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurn::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 120));
}
