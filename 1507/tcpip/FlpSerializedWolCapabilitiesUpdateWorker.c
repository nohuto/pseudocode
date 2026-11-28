/*
 * XREFs of FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01835C0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     FlpEnableWakeupCapabilities @ 0x1C00983A4 (FlpEnableWakeupCapabilities.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C0098B10 (FlpSerializedWolPatternRequestUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

void __fastcall FlpSerializedWolCapabilitiesUpdateWorker(char *Context, __int64 a2)
{
  _OWORD *v2; // rsi
  int v4; // eax
  char *v5; // rdi
  int v6; // [rsp+20h] [rbp-30h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+70h] [rbp+20h]

  v2 = *(_OWORD **)(a2 + 40);
  *(_WORD *)((char *)&v8 + 1) = 0;
  HIBYTE(v8) = 0;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x34u,
      (__int64)&WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
      *((_DWORD *)Context + 234));
  }
  *((_OWORD *)Context + 44) = *v2;
  *((_OWORD *)Context + 45) = v2[1];
  *((_OWORD *)Context + 46) = v2[2];
  *((_QWORD *)Context + 94) = *((_QWORD *)v2 + 6);
  *((_DWORD *)Context + 190) = *((_DWORD *)v2 + 14);
  v4 = FlpEnableWakeupCapabilities((__int64)Context);
  if ( v4 < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    v6 = v4;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x35u,
      (__int64)&WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
      *((_DWORD *)Context + 234),
      v6);
  }
  LOBYTE(v8) = 8;
  if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
  {
    LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)*((_QWORD *)Context + 25);
    BYTE4(LockHandle.LockQueue.Lock) = 0;
    *(_WORD *)((char *)&LockHandle.LockQueue.Lock + 5) = 0;
    HIBYTE(LockHandle.LockQueue.Lock) = 0;
    *(_QWORD *)&LockHandle.OldIrql = Context + 976;
    LODWORD(LockHandle.LockQueue.Lock) = v8;
    (*(void (__fastcall **)(struct _KLOCK_QUEUE_HANDLE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL)
                                                                     + 8LL)
                                                         + 24LL))(&LockHandle);
    ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
  }
  ExFreePoolWithTag(v2, 0);
  RtlAcquireWriteLock((__int64)(Context + 40), &LockHandle);
  v5 = (char *)*((_QWORD *)Context + 99);
  while ( v5 != Context + 792 )
  {
    v5 = *(char **)v5;
    FlpSerializedWolPatternRequestUnderLock((volatile signed __int32 *)Context);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
