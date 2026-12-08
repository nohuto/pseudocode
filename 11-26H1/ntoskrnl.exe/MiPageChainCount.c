/*
 * XREFs of MiPageChainCount
 * Callers:
 *     MiAllocateFastAwePages
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiCreateAweInfoBitMap
 *     MiCreateHardwareEnclave
 *     MiCreateUserPhysicalView
 *     MiCreateUserPhysicalViewCharges
 *     MiDeleteAweInfoPages
 *     MiDeleteSparseRange
 *     MiFreeReadListPages
 *     MiGetAweVadPageSize
 *     MiProtectAwePrepare
 *     NtFreeUserPhysicalPages
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 * Callees:
 *     <none>
 */

__int64 __fastcall MiPageChainCount(_KPROCESS *a1)
{
  return (__int64)a1->Header.WaitListHead.Blink;
}
