/*
 * XREFs of KeGetIdealNodeNumberThread
 * Callers:
 *     KeUserModeCallback
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiCreateHardwareEnclave
 *     MmAllocateNonCachedMemory
 *     MmManagePartitionMoveMemory
 *     PspEnableProcessOptionalXStateFeatures
 *     PspRecheckThreadOptionalXStateFeatures
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetIdealNodeNumberThread(__int64 a1)
{
  return *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[*(unsigned int *)(a1 + 588)] + 192) + 138LL);
}
