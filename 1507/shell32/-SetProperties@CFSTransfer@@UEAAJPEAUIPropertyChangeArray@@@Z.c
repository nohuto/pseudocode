/*
 * XREFs of ?SetProperties@CFSTransfer@@UEAAJPEAUIPropertyChangeArray@@@Z @ 0x180414A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::SetProperties(IUnknown **this, IUnknown *a2)
{
  IUnknown_Set(this + 101, a2);
  return a2 == 0LL ? 0x80004005 : 0;
}
