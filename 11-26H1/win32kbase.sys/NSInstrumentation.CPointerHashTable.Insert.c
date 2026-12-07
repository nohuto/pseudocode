/*
 * XREFs of ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 * Callers:
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 * Callees:
 *     ?InsertInternal@CPointerHashTable@NSInstrumentation@@AEAA?AW4EInsertResult@12@PEBX0@Z
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?Resize@CPointerHashTable@NSInstrumentation@@AEAA_NXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     RIMLockShared
 */

bool __fastcall NSInstrumentation::CPointerHashTable::Insert(
        NSInstrumentation::CPointerHashTable *this,
        unsigned __int64 *a2,
        const void *a3)
{
  int i; // eax
  int inserted; // edi
  bool v9; // zf
  char v10; // al
  _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 == (unsigned __int64 *)-1LL )
  {
    return 0;
  }
  _InterlockedAdd((volatile signed __int32 *)this + 6, 1u);
  for ( i = *((_DWORD *)this + 7); i; i = *((_DWORD *)this + 7) )
  {
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
    RIMLockShared((PULONG_PTR)this);
    W32ReleasePushLockShared(this);
    _InterlockedAdd((volatile signed __int32 *)this + 6, 1u);
  }
  inserted = NSInstrumentation::CPointerHashTable::InsertInternal((__int64)this, a2, a3);
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
  if ( inserted == 2 )
  {
    W32AcquirePushLockExclusiveEx((PULONG_PTR)this);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 4, 0, 1);
    _InterlockedAdd((volatile signed __int32 *)this + 7, 1u);
    if ( *((_DWORD *)this + 6) )
    {
      memset(&Event, 0, sizeof(Event));
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      *((_QWORD *)this + 1) = &Event;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 4, -1, 0) != 1 )
      {
        KeWaitForSingleObject(&Event, UserRequest, 0, 0, 0LL);
      }
    }
    NSInstrumentation::CPointerHashTable::Resize(this);
    _InterlockedAdd((volatile signed __int32 *)this + 7, 0xFFFFFFFF);
    W32ReleasePushLockExclusiveEx(this);
LABEL_21:
    v9 = inserted == 1;
    return !v9;
  }
  v9 = inserted == 1;
  if ( inserted == 1 )
  {
    W32AcquirePushLockExclusiveEx((PULONG_PTR)this);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 4, 0, 1);
    _InterlockedAdd((volatile signed __int32 *)this + 7, 1u);
    if ( *((_DWORD *)this + 6) )
    {
      memset(&Event, 0, sizeof(Event));
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      *((_QWORD *)this + 1) = &Event;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 4, -1, 0) != 1 )
      {
        KeWaitForSingleObject(&Event, UserRequest, 0, 0, 0LL);
      }
    }
    v10 = NSInstrumentation::CPointerHashTable::Resize(this);
    _InterlockedAdd((volatile signed __int32 *)this + 7, 0xFFFFFFFF);
    if ( !v10 )
    {
      W32ReleasePushLockExclusiveEx(this);
      return 0;
    }
    W32ReleasePushLockExclusiveEx(this);
    while ( 1 )
    {
      _InterlockedAdd((volatile signed __int32 *)this + 6, 1u);
      if ( !*((_DWORD *)this + 7) )
      {
        break;
      }
      NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
      RIMLockShared((PULONG_PTR)this);
      W32ReleasePushLockShared(this);
    }
    inserted = NSInstrumentation::CPointerHashTable::InsertInternal((__int64)this, a2, a3);
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
    goto LABEL_21;
  }
  return !v9;
}
