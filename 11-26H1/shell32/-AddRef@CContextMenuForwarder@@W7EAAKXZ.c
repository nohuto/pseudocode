/*
 * XREFs of ?AddRef@CContextMenuForwarder@@W7EAAKXZ @ 0x180447400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 8));
}
