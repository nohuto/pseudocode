/*
 * XREFs of FlpDeleteInterface @ 0x1C0094BC4
 * Callers:
 *     FlUnbindAdapter @ 0x1C0094F20 (FlUnbindAdapter.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00B13E0 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpDisableIsolationConfiguration @ 0x1C0180B08 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     FlpDestroyClientInterface @ 0x1C0098698 (FlpDestroyClientInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FlpDeleteInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  ULONG_PTR Signature; // rbx
  __int64 v3; // rdi
  __int64 result; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  Signature = Entry[1].Signature;
  v3 = *(_QWORD *)(Signature + 32);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)Entry[1].Linkage.Blink);
  RtlAcquireWriteLock(Signature + 40, &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(Signature + 152), Entry, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v5[0] = FlDeleteSubInterfaceComplete;
  v5[1] = Entry[3].Linkage.Blink;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v3 + 304) + 8LL) + 40LL))(v5);
  v6[0] = FlDeleteInterfaceComplete;
  v6[1] = Entry[3].Linkage.Flink;
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v3 + 304) + 8LL) + 16LL))(v6);
  if ( (_DWORD)result != 259 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)&Entry[1], 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return FlpDestroyClientInterface(Entry);
  }
  return result;
}
