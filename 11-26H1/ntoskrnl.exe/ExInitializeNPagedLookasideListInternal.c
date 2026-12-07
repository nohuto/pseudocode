/*
 * XREFs of ExInitializeNPagedLookasideListInternal
 * Callers:
 *     CcInitializeCacheManager
 *     ExInitializeNPagedLookasideList
 *     FsRtlInitializeFileLocks
 *     FsRtlInitializeLargeMcbs
 *     FsRtlInitializeOplockPerf
 *     IoInitSystemPreDrivers
 *     MiInitNucleus
 *     ObInitSystem
 *     PoInitSystem
 *     PopInitializeIrpWorkers
 *     RtlInitializeCompression
 *     VfDeadlockInitialize
 *     VfInitBootDriversLoaded
 *     VfObjectContextInit
 *     VfWdInit
 *     ViDmaInit
 *     ViIovInitialization
 *     WmipInitializeRegistration
 * Callees:
 *     DifObjTrkInsertItem
 *     DifObjTrkIsKvEnabledForPlugin
 *     InitializeSListHead
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

char __fastcall ExInitializeNPagedLookasideListInternal(
        unsigned __int64 a1,
        PVOID (*a2)(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag),
        void (__stdcall *a3)(PVOID P),
        int a4,
        int a5,
        int a6,
        __int16 a7,
        int a8)
{
  PVOID (*v12)(POOL_TYPE, SIZE_T, ULONG); // rax
  void (__stdcall *v13)(PVOID); // rax
  KIRQL v14; // dl
  _QWORD *v15; // rcx
  char result; // al
  unsigned int v17; // r10d

  InitializeSListHead((PSLIST_HEADER)a1);
  *(_WORD *)(a1 + 16) = ExMinimumLookasideDepth;
  *(_DWORD *)(a1 + 40) = a6;
  *(_DWORD *)(a1 + 44) = a5;
  v12 = ExAllocatePoolZero;
  if ( a2 )
  {
    v12 = a2;
  }
  *(_WORD *)(a1 + 18) = 256;
  *(_QWORD *)(a1 + 20) = 0LL;
  *(_QWORD *)(a1 + 28) = 0LL;
  *(_DWORD *)(a1 + 36) = a4;
  *(_QWORD *)(a1 + 48) = v12;
  v13 = ExFreePool;
  if ( a3 )
  {
    v13 = a3;
  }
  *(_QWORD *)(a1 + 56) = v13;
  *(_QWORD *)(a1 + 80) = 0LL;
  v14 = KeAcquireSpinLockRaiseToDpc(&ExNPagedLookasideLock);
  if ( a8 )
  {
    *(_WORD *)(a1 + 16) = a7;
    *(_WORD *)(a1 + 18) = -1;
  }
  else if ( !ExMinimumLookasideDepth )
  {
    *(_DWORD *)(a1 + 16) = -65536;
  }
  v15 = (_QWORD *)qword_140EFF7A8;
  if ( *(__int64 **)qword_140EFF7A8 != &ExNPagedLookasideListHead )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 72) = qword_140EFF7A8;
  *(_QWORD *)(a1 + 64) = &ExNPagedLookasideListHead;
  *v15 = a1 + 64;
  qword_140EFF7A8 = a1 + 64;
  KeReleaseSpinLock(&ExNPagedLookasideLock, v14);
  result = DifObjTrkIsKvEnabledForPlugin(0x30u);
  if ( result )
  {
    return DifObjTrkInsertItem(v17, a1, 0x80u, 0LL);
  }
  return result;
}
