/*
 * XREFs of ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 * Callers:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?AllocateLocalSystemSid@@YAJPEAPEAX@Z
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?HMAllocateUserOrIsolatedType@@YAPEAX_KW4HM_OBJ_CREATE_FLAGS@@E@Z
 *     ?ScanLookAsideList_Allocate@@YAPEAXXZ
 *     ?Win32AllocateFromPagedLookasideListImpl@@YAPEAXPEAX@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     AllocAce
 *     AllocateWindowManagerSid
 *     AllocFreeTmpBuffer
 *     AllocThreadBufferWithTag
 *     DirectComposition::Memory::AllocateAndClear_0
 *     DrvEnumDisplayDevices
 *     EngAllocMem
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_0557cbb2832d1680ca92e9237d413628___
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_70f2a9c1e788ab7a3937d193d982bb8e___
 *     PALLOCMEM
 *     PALLOCNOZ
 *     rimQueueApiSetHidRawInputAsyncWorkItem
 *     UserReAllocPool
 *     Win32AllocPool
 *     Win32AllocPoolWithQuotaZInit
 *     Win32AllocPoolZInit
 * Callees:
 *     ?AcquireBackTrace@?$CBackTraceStoreExCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@QEAAPEAXPEAVCBackTrace@2@PEAI@Z
 *     ?Create@?$CBackTraceStoreExCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Destroy@?$CBackTraceStoreExCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?InitializePointerHashTable@CLeakTrackingAllocator@NSInstrumentation@@AEAAXPEAPEAVCPointerHashTable@2@_N@Z
 *     ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 */

char __fastcall NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        __m128i *a4)
{
  NSInstrumentation::CPrioritizedWriterLock *v6; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v9; // rcx
  __int64 v10; // rsi
  NSInstrumentation::CPointerHashTable **v12; // rdi
  void *v13; // rax

  v6 = *(NSInstrumentation::CPrioritizedWriterLock **)(a1 + 104);
  if ( !v6 )
  {
    v13 = NSInstrumentation::CBackTraceStoreExCommon<NSInstrumentation::CBackTraceStorageUnit>::Create();
    if ( v13 && _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), (signed __int64)v13, 0LL) )
    {
      NSInstrumentation::CBackTraceStoreExCommon<NSInstrumentation::CBackTraceStorageUnit>::Destroy(v13);
    }
    v6 = *(NSInstrumentation::CPrioritizedWriterLock **)(a1 + 104);
    if ( !v6 )
    {
      return 0;
    }
  }
  v10 = (__int64)NSInstrumentation::CBackTraceStoreExCommon<NSInstrumentation::CBackTraceStorageUnit>::AcquireBackTrace(
                   v6,
                   a4,
                   0LL);
  if ( !v10 )
  {
    return 0;
  }
  v12 = (NSInstrumentation::CPointerHashTable **)(a1 + 88);
  if ( !*(_QWORD *)(a1 + 88) )
  {
    NSInstrumentation::CLeakTrackingAllocator::InitializePointerHashTable(
      v9,
      (struct NSInstrumentation::CPointerHashTable **)(a1 + 88));
  }
  if ( !*v12 || !NSInstrumentation::CPointerHashTable::Insert(*v12, a2, (const void *)(a3 | v10)) )
  {
    NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
      *(NSInstrumentation::CPrioritizedWriterLock **)(a1 + 104),
      v10);
    return 0;
  }
  return 1;
}
