/*
 * XREFs of ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 * Callers:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AllocateLocalSystemSid@@YAJPEAPEAX@Z
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?HMAllocateUserOrIsolatedType@@YAPEAX_KW4HM_OBJ_CREATE_FLAGS@@E@Z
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
 *     ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 *     ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

char __fastcall NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
        NSInstrumentation::CLeakTrackingAllocator *this,
        unsigned int a2)
{
  unsigned __int64 v3; // rsi
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  if ( NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
         *((NSInstrumentation::CPointerHashTable **)this + 1),
         a2) )
  {
    return 1;
  }
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 2);
  _InterlockedCompareExchange((volatile signed __int32 *)this + 8, 0, 1);
  _InterlockedIncrement((volatile signed __int32 *)this + 11);
  if ( *((_DWORD *)this + 10) )
  {
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    *((_QWORD *)this + 3) = &Event;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 8, -1, 0) != 1 )
    {
      KeWaitForSingleObject(&Event, UserRequest, 0, 0, 0LL);
    }
  }
  if ( NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
         *((NSInstrumentation::CPointerHashTable **)this + 1),
         v3)
    || NSInstrumentation::CPointerHashTable::Insert(
         *((NSInstrumentation::CPointerHashTable **)this + 1),
         (unsigned __int64 *)v3,
         (const void *)1) )
  {
    _InterlockedAdd((volatile signed __int32 *)this + 11, 0xFFFFFFFF);
    W32ReleasePushLockExclusiveEx((NSInstrumentation::CLeakTrackingAllocator *)((char *)this + 16));
    return 1;
  }
  _InterlockedAdd((volatile signed __int32 *)this + 11, 0xFFFFFFFF);
  W32ReleasePushLockExclusiveEx((NSInstrumentation::CLeakTrackingAllocator *)((char *)this + 16));
  return 0;
}
