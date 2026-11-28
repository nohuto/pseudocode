/*
 * XREFs of RtlULongLongMult @ 0x140015D3C
 * Callers:
 *     PciGetBusDataLinkSettleTime @ 0x140003988 (PciGetBusDataLinkSettleTime.c)
 *     PciGetRequirementsForVfs @ 0x14003BEC0 (PciGetRequirementsForVfs.c)
 *     PciCtrlCompleteDoeRequest @ 0x140076724 (PciCtrlCompleteDoeRequest.c)
 *     PciDoeGetPreviousResponse @ 0x14007A61C (PciDoeGetPreviousResponse.c)
 *     PciDoeAllocateResponse @ 0x14007B568 (PciDoeAllocateResponse.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  NTSTATUS v3; // r9d
  ULONGLONG v4; // rax

  v3 = 0;
  v4 = ullMultiplicand * ullMultiplier;
  if ( !is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    v3 = -1073741675;
    v4 = -1LL;
  }
  *pullResult = v4;
  return v3;
}
