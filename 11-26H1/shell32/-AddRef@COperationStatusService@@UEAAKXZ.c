/*
 * XREFs of ?AddRef@COperationStatusService@@UEAAKXZ @ 0x180174910
 * Callers:
 *     ?AddRef@CBitBucketDropTarget@@WFA@EAAKXZ @ 0x180323010 (-AddRef@CBitBucketDropTarget@@WFA@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@W7EAAKXZ @ 0x1803F2B50 (-AddRef@COperationStatusService@@W7EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WBA@EAAKXZ @ 0x1803F2B60 (-AddRef@CSharePointView@@WBA@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@WBI@EAAKXZ @ 0x1803F2B70 (-AddRef@COperationStatusService@@WBI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WCA@EAAKXZ @ 0x18044B5A0 (-AddRef@CSharePointView@@WCA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WCI@EAAKXZ @ 0x18044B5B0 (-AddRef@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WDA@EAAKXZ @ 0x18044B5C0 (-AddRef@CSharePointView@@WDA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WDI@EAAKXZ @ 0x18044B5D0 (-AddRef@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WEA@EAAKXZ @ 0x18044B5E0 (-AddRef@CSharePointView@@WEA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WEI@EAAKXZ @ 0x18044B5F0 (-AddRef@CLayoutFolder@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::AddRef(COperationStatusService *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 22);
}
