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

__int64 __fastcall KeGetIdealNodeNumberThread(struct _KTHREAD *a1)
{
  return *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[a1->IdealProcessor] + 192) + 138LL);
}
