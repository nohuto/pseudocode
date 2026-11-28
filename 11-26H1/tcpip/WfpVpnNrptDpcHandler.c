/*
 * XREFs of WfpVpnNrptDpcHandler @ 0x14017B6F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     WfpDecrementTriggerCountAndQ @ 0x140154AEC (WfpDecrementTriggerCountAndQ.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall WfpVpnNrptDpcHandler(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r8
  _DWORD v8[18]; // [rsp+20h] [rbp-48h] BYREF
  struct _LOCK_STATE_EX v9; // [rsp+78h] [rbp+10h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  memset(v8, 0, 0x40uLL);
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v9);
  v6 = MEMORY[0xFFFFF78000000008];
  DeferredContext[176] = 0;
  if ( DeferredContext[208] && !DeferredContext[209] )
  {
    if ( v6 - nrptLookupTimestamp < -nrptIdleTime.QuadPart )
    {
      if ( RoReferenceEx((volatile signed __int32 *)DeferredContext + 45) )
      {
        KeSetTimer(
          (PKTIMER)(DeferredContext + 48),
          (LARGE_INTEGER)(v7 + nrptIdleTime.QuadPart),
          (PKDPC)(DeferredContext + 112));
        DeferredContext[176] = 1;
      }
    }
    else
    {
      v8[0] = 8;
      if ( nrptRefCount == 1 )
      {
        nrptRefCount = 0;
        WfpDecrementTriggerCountAndQ(v5, (__int64)v8, 1);
      }
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v9);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)DeferredContext + 45, 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)(DeferredContext + 184), 0, 0);
}
