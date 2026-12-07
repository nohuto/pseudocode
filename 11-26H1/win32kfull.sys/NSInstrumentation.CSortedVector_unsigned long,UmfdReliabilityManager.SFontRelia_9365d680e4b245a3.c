/*
 * XREFs of ?Insert@?$CSortedVector@KUSFontReliabilityInfo@UmfdReliabilityManager@@@NSInstrumentation@@QEAA_NAEBKAEBUSFontReliabilityInfo@UmfdReliabilityManager@@@Z
 * Callers:
 *     ?SetFontAsUnreliable@UmfdReliabilityManager@@YAXUUMFD_RELIABILITY_KEY@@@Z
 * Callees:
 *     ?AcquireExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?LowerBound@?$CSortedVector@KUSFontReliabilityInfo@UmfdReliabilityManager@@@NSInstrumentation@@QEBA_KAEBK@Z
 *     ?ReAllocate@?$CSortedVector@KUSFontReliabilityInfo@UmfdReliabilityManager@@@NSInstrumentation@@AEAA_N_K@Z
 *     ?ReleaseExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     memmove
 */

char __fastcall NSInstrumentation::CSortedVector<unsigned long,UmfdReliabilityManager::SFontReliabilityInfo>::Insert(
        NSInstrumentation::CPlatformReaderWriterLock *this,
        unsigned int *a2,
        _BYTE *a3)
{
  char v6; // di
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF

  NSInstrumentation::CPlatformReaderWriterLock::AcquireExclusive((PULONG_PTR)this);
  v6 = 1;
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
  v7 = NSInstrumentation::CSortedVector<unsigned long,UmfdReliabilityManager::SFontReliabilityInfo>::LowerBound(
         (__int64)this,
         a2);
  v8 = *((_QWORD *)this + 5);
  v9 = v7;
  if ( v7 < v8 && (v10 = *((_QWORD *)this + 6), *(_DWORD *)(v10 + 8 * v7) == *a2) )
  {
    *(_BYTE *)(v10 + 8 * v7 + 4) = *a3;
  }
  else
  {
    v11 = *((_QWORD *)this + 4);
    if ( v8 != v11
      || NSInstrumentation::CSortedVector<unsigned long,UmfdReliabilityManager::SFontReliabilityInfo>::ReAllocate(
           (__int64)this,
           2 * v11) )
    {
      memmove(
        (void *)(*((_QWORD *)this + 6) + 8 * v9 + 8),
        (const void *)(*((_QWORD *)this + 6) + 8 * v9),
        8 * (*((_QWORD *)this + 5) - v9));
      v12 = *((_QWORD *)this + 6);
      *(_DWORD *)(v12 + 8 * v9) = *a2;
      *(_BYTE *)(v12 + 8 * v9 + 4) = *a3;
      ++*((_QWORD *)this + 5);
    }
    else
    {
      v6 = 0;
    }
  }
  _InterlockedAdd((volatile signed __int32 *)this + 7, 0xFFFFFFFF);
  NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive(this);
  return v6;
}
