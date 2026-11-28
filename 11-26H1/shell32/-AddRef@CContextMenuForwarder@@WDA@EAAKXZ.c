/*
 * XREFs of ?AddRef@CContextMenuForwarder@@WDA@EAAKXZ @ 0x1802C2030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 48));
}
