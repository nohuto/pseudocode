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

__int64 __fastcall MiPageChainCount(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}
