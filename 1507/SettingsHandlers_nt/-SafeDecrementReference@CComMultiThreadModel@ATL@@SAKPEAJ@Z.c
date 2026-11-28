/*
 * XREFs of ?SafeDecrementReference@CComMultiThreadModel@ATL@@SAKPEAJ@Z @ 0x18021C40C
 * Callers:
 *     ?Release@?$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAKXZ @ 0x180214990 (-Release@-$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCOperator@@@ATL@@UEAAKXZ @ 0x18021C310 (-Release@-$CComObject@VCOperator@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCConnectionInfoList@@@ATL@@UEAAKXZ @ 0x180220180 (-Release@-$CComObject@VCConnectionInfoList@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCConnectionInfo@@@ATL@@UEAAKXZ @ 0x180221230 (-Release@-$CComObject@VCConnectionInfo@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCTrustedCertificate@@@ATL@@UEAAKXZ @ 0x180221EB0 (-Release@-$CComObject@VCTrustedCertificate@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ATL::CComMultiThreadModel::SafeDecrementReference(int *a1)
{
  return ATL::SafeDecrementReferenceMultiThread(a1);
}
