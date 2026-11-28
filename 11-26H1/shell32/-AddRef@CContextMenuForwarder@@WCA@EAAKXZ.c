/*
 * XREFs of ?AddRef@CContextMenuForwarder@@WCA@EAAKXZ @ 0x1802C2010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 32));
}
