/*
 * XREFs of ?AddRef@COperationStatusService@@UEAAKXZ @ 0x180171290
 * Callers:
 *     ?AddRef@CLayoutFolder@@WDI@EAAKXZ @ 0x18016A380 (-AddRef@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WEI@EAAKXZ @ 0x18016A390 (-AddRef@CLayoutFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WBA@EAAKXZ @ 0x18016B7A0 (-AddRef@CSharePointView@@WBA@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@WBI@EAAKXZ @ 0x18016B7B0 (-AddRef@COperationStatusService@@WBI@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@W7EAAKXZ @ 0x1801712A0 (-AddRef@COperationStatusService@@W7EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WCA@EAAKXZ @ 0x1801712B0 (-AddRef@CSharePointView@@WCA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WCI@EAAKXZ @ 0x1801712C0 (-AddRef@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WEA@EAAKXZ @ 0x1801712D0 (-AddRef@CSharePointView@@WEA@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WDA@EAAKXZ @ 0x180172830 (-AddRef@CSharePointView@@WDA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserFolder@@WFA@EAAKXZ @ 0x180172840 (-AddRef@CHomeGroupUserFolder@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::AddRef(COperationStatusService *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 22);
}
