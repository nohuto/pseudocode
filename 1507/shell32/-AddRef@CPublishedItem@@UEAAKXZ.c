/*
 * XREFs of ?AddRef@CPublishedItem@@UEAAKXZ @ 0x180172930
 * Callers:
 *     ?AddRef@CShellExecute@@WCA@EAAKXZ @ 0x180165FA0 (-AddRef@CShellExecute@@WCA@EAAKXZ.c)
 *     ?AddRef@CShellExecute@@WDA@EAAKXZ @ 0x180165FB0 (-AddRef@CShellExecute@@WDA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WBA@EAAKXZ @ 0x18016A6A0 (-AddRef@CPublishedItem@@WBA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WBI@EAAKXZ @ 0x18016B7C0 (-AddRef@CPublishedItem@@WBI@EAAKXZ.c)
 *     ?AddRef@COperationStatusTile@@WCI@EAAKXZ @ 0x18016B7D0 (-AddRef@COperationStatusTile@@WCI@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WDI@EAAKXZ @ 0x180171D20 (-AddRef@CPublishedItem@@WDI@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@W7EAAKXZ @ 0x180172940 (-AddRef@CPublishedItem@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::AddRef(CPublishedItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 16);
}
