/*
 * XREFs of ?AddRef@CCDBurn@@WEA@EAAKXZ @ 0x1802C2050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurn::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 64));
}
