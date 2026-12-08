/*
 * XREFs of ExpTimerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _local_unwind
 *     KeAcquireSpinLockAtDpcLevel
 *     KeInsertQueueApc
 *     KeSetCoalescableTimer
 *     KiCustomAccessRoutine0
 *     KxReleaseSpinLock
 *     memset_0
 *     ObDereferenceObjectExWithTag2
 *     ObfReferenceObjectWithTag
 *     RtlpComputeEpilogueOffset
 */

void __fastcall ExpTimerDpcRoutine(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        unsigned __int64 SystemArgument1,
        unsigned __int64 SystemArgument2)
{
  BOOL v8; // esi
  int v9; // r14d
  __int64 v10; // [rsp+0h] [rbp-1E8h] BYREF
  int v11; // [rsp+30h] [rbp-1B8h]
  _BYTE v12[73]; // [rsp+130h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+179h] [rbp-6Fh]
  unsigned __int64 v14; // [rsp+181h] [rbp-67h]
  __int64 *v15; // [rsp+1C0h] [rbp-28h]

  v15 = &v10;
  memset_0(v12, 0, 0x59uLL);
  if ( DeferredContext >> 47 != -1 && DeferredContext >> 47 != 0 )
  {
    v11 = 0;
    Dpc->Type = 0;
    Dpc->DeferredContext = (PVOID)(SystemArgument2 >> 8);
    v14 = SystemArgument1;
    *(_QWORD *)&v12[1] = __ROL8__(DeferredContext, SystemArgument1);
    v13 = __ROR8__(Dpc, SystemArgument1);
    Dpc->SystemArgument1 = (PVOID)((unsigned __int64)Dpc->SystemArgument1 ^ SystemArgument2);
    Dpc->SystemArgument2 = (PVOID)((unsigned __int64)Dpc->SystemArgument2 ^ SystemArgument1);
    KiCustomAccessRoutine0((unsigned int *)DeferredContext);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(DeferredContext + 64));
  if ( (*(_BYTE *)(DeferredContext + 304) & 1) != 0 )
  {
    ObfReferenceObjectWithTag((PVOID)DeferredContext, 'AiTE');
    v8 = (unsigned __int8)KeInsertQueueApc(
                            DeferredContext + 72,
                            SharedUserData.SystemTime.LowPart,
                            HIDWORD(*(_QWORD *)&SharedUserData.SystemTime.LowPart),
                            0) == 0;
    if ( *(_DWORD *)(DeferredContext + 240) )
    {
      ObfReferenceObjectWithTag((PVOID)DeferredContext, 'DiTE');
      v9 = 2;
      if ( (*(_BYTE *)(DeferredContext + 304) & 2) == 0 )
      {
        if ( KeSetCoalescableTimer(
               (PKTIMER)DeferredContext,
               (LARGE_INTEGER)(-10000LL * *(int *)(DeferredContext + 240)),
               0,
               *(_DWORD *)(DeferredContext + 320),
               Dpc) )
        {
          goto LABEL_10;
        }
      }
    }
  }
  else
  {
    v8 = 0;
  }
  v9 = 1;
LABEL_10:
  KxReleaseSpinLock((PKSPIN_LOCK)(DeferredContext + 64));
  ObDereferenceObjectExWithTag2(DeferredContext, v9, 1147753541LL, 1);
  if ( v8 )
  {
    ObDereferenceObjectExWithTag2(DeferredContext, v8, 1097421893LL, 1);
  }
}
