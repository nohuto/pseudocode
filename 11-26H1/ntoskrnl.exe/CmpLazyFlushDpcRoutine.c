/*
 * XREFs of CmpLazyFlushDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KeSetEvent
 *     KiCustomAccessRoutine5
 *     KxReleaseSpinLock
 *     memset_0
 *     RtlpComputeEpilogueOffset
 */

void __fastcall CmpLazyFlushDpcRoutine(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        unsigned __int64 SystemArgument1,
        unsigned __int64 SystemArgument2)
{
  _BYTE v8[38]; // [rsp+160h] [rbp-88h] BYREF
  __int64 v9; // [rsp+186h] [rbp-62h]
  __int64 v10; // [rsp+18Eh] [rbp-5Ah]
  unsigned __int64 v11; // [rsp+1B6h] [rbp-32h]

  memset_0(v8, 0, 0x5EuLL);
  if ( DeferredContext >> 47 != -1 && DeferredContext >> 47 != 0 )
  {
    Dpc->Type = 0;
    Dpc->DeferredContext = (PVOID)(SystemArgument2 >> 8);
    v11 = SystemArgument1;
    v10 = __ROL8__(DeferredContext, SystemArgument1);
    v9 = __ROR8__(Dpc, SystemArgument1);
    Dpc->SystemArgument1 = (PVOID)((unsigned __int64)Dpc->SystemArgument1 ^ SystemArgument2);
    Dpc->SystemArgument2 = (PVOID)((unsigned __int64)Dpc->SystemArgument2 ^ SystemArgument1);
    KiCustomAccessRoutine5((unsigned int *)DeferredContext);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(DeferredContext + 152));
  if ( CmpHoldLazyFlush )
  {
    *(_QWORD *)(DeferredContext + 168) = 0LL;
  }
  else
  {
    KeSetEvent((PRKEVENT)(DeferredContext + 128), 0, 0);
  }
  KxReleaseSpinLock((PKSPIN_LOCK)(DeferredContext + 152));
}
