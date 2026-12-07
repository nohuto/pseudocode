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
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  BOOL v11; // esi
  int v12; // r14d
  __int64 v13; // [rsp+0h] [rbp-1E8h] BYREF
  int v14; // [rsp+30h] [rbp-1B8h]
  _BYTE v15[73]; // [rsp+130h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+179h] [rbp-6Fh]
  unsigned __int64 v17; // [rsp+181h] [rbp-67h]
  __int64 *v18; // [rsp+1C0h] [rbp-28h]

  v18 = &v13;
  memset_0(v15, 0, 0x59uLL);
  if ( DeferredContext >> 47 != -1 && DeferredContext >> 47 != 0 )
  {
    v14 = 0;
    Dpc->Type = 0;
    Dpc->DeferredContext = (PVOID)(SystemArgument2 >> 8);
    v17 = SystemArgument1;
    *(_QWORD *)&v15[1] = __ROL8__(DeferredContext, SystemArgument1);
    v16 = __ROR8__(Dpc, SystemArgument1);
    Dpc->SystemArgument1 = (PVOID)((unsigned __int64)Dpc->SystemArgument1 ^ SystemArgument2);
    Dpc->SystemArgument2 = (PVOID)((unsigned __int64)Dpc->SystemArgument2 ^ SystemArgument1);
    KiCustomAccessRoutine0((unsigned int *)DeferredContext, v8, v9, v10);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(DeferredContext + 64));
  if ( (*(_BYTE *)(DeferredContext + 304) & 1) != 0 )
  {
    ObfReferenceObjectWithTag((PVOID)DeferredContext, 'AiTE');
    v11 = (unsigned __int8)KeInsertQueueApc(
                             DeferredContext + 72,
                             SharedUserData.SystemTime.LowPart,
                             HIDWORD(*(_QWORD *)&SharedUserData.SystemTime.LowPart),
                             0) == 0;
    if ( *(_DWORD *)(DeferredContext + 240) )
    {
      ObfReferenceObjectWithTag((PVOID)DeferredContext, 'DiTE');
      v12 = 2;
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
    v11 = 0;
  }
  v12 = 1;
LABEL_10:
  KxReleaseSpinLock((PKSPIN_LOCK)(DeferredContext + 64));
  ObDereferenceObjectExWithTag2(DeferredContext, v12, 1147753541LL, 1);
  if ( v11 )
  {
    ObDereferenceObjectExWithTag2(DeferredContext, v11, 1097421893LL, 1);
  }
}
