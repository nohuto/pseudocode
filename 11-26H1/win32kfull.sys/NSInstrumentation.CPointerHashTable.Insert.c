/*
 * XREFs of ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 * Callers:
 *     ?ObtainKernelmodeAllocation@UmfdAllocation@@SAPEAXW4FontDriverType@@_KPEAXIPEA_NP6A_N22I@Z@Z
 *     ?UpdateKernelmodeAllocation@UmfdAllocation@@SA_NPEAX0@Z
 *     GreNotifyHwndDpiDirty
 * Callees:
 *     ?AcquireExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?AcquireShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?InsertInternal@CPointerHashTable@NSInstrumentation@@AEAA?AW4EInsertResult@12@PEBX0@Z
 *     ?ReleaseExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?Resize@CPointerHashTable@NSInstrumentation@@AEAA_NXZ
 *     ?Wait@CPlatformSingleWaiterSignal@NSInstrumentation@@QEAAXXZ
 */

bool __fastcall NSInstrumentation::CPointerHashTable::Insert(
        NSInstrumentation::CPointerHashTable *this,
        unsigned __int64 *a2,
        const void *a3)
{
  int inserted; // esi
  bool v7; // zf
  char v9; // al
  _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 == (unsigned __int64 *)-1LL )
  {
    return 0;
  }
  NSInstrumentation::CPrioritizedWriterLock::AcquireShared((volatile signed __int32 *)this);
  inserted = NSInstrumentation::CPointerHashTable::InsertInternal((__int64)this, a2, a3);
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
  if ( inserted == 2 )
  {
    NSInstrumentation::CPlatformReaderWriterLock::AcquireExclusive((PULONG_PTR)this);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 4, 0, 1);
    _InterlockedIncrement((volatile signed __int32 *)this + 7);
    if ( *((_DWORD *)this + 6) )
    {
      NSInstrumentation::CPlatformSingleWaiterSignal::Wait((NSInstrumentation::CPointerHashTable *)((char *)this + 8));
    }
    NSInstrumentation::CPointerHashTable::Resize(this);
    _InterlockedAdd((volatile signed __int32 *)this + 7, 0xFFFFFFFF);
    NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive(this);
    goto LABEL_9;
  }
  v7 = inserted == 1;
  if ( inserted != 1 )
  {
    return !v7;
  }
  NSInstrumentation::CPlatformReaderWriterLock::AcquireExclusive((PULONG_PTR)this);
  _InterlockedCompareExchange((volatile signed __int32 *)this + 4, 0, 1);
  _InterlockedIncrement((volatile signed __int32 *)this + 7);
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
  v9 = NSInstrumentation::CPointerHashTable::Resize(this);
  _InterlockedAdd((volatile signed __int32 *)this + 7, 0xFFFFFFFF);
  if ( v9 )
  {
    NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive(this);
    NSInstrumentation::CPrioritizedWriterLock::AcquireShared((volatile signed __int32 *)this);
    inserted = NSInstrumentation::CPointerHashTable::InsertInternal((__int64)this, a2, a3);
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
LABEL_9:
    v7 = inserted == 1;
    return !v7;
  }
  NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive(this);
  return 0;
}
