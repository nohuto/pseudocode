/*
 * XREFs of WfpVpnUninitNrptTriggerInternal @ 0x14017BD88
 * Callers:
 *     WfpVpnInitNrptTriggers @ 0x14017B418 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnUninitNrptTriggers @ 0x14017BF24 (WfpVpnUninitNrptTriggers.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpVpnResetNrptTriggerInternal @ 0x14017BCC4 (WfpVpnResetNrptTriggerInternal.c)
 */

void __fastcall WfpVpnUninitNrptTriggerInternal(char a1, __int64 a2, HANDLE a3)
{
  char v6; // bp
  struct _KEVENT *v7; // rcx
  struct _LOCK_STATE_EX v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v8);
  if ( a2 )
  {
    v9 = a2;
  }
  else
  {
    a2 = nrptTriggerContext;
    a3 = nrpEventThreadHandle;
    v9 = nrptTriggerContext;
    nrpEventThreadHandle = 0LL;
    nrptTriggerContext = 0LL;
    if ( !v9 )
    {
      WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
      return;
    }
  }
  v6 = 0;
  *(_BYTE *)(a2 + 24) = 1;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 180));
  *(_BYTE *)(a2 + 208) = 0;
  if ( *(_BYTE *)(a2 + 176) )
  {
    if ( KeCancelTimer((PKTIMER)(a2 + 48)) )
    {
      _InterlockedAdd((volatile signed __int32 *)(a2 + 180), 0xFFFFFFFE);
      *(_BYTE *)(a2 + 176) = 0;
    }
    else
    {
      v6 = 1;
    }
  }
  if ( !a1 )
    WfpVpnResetNrptTriggerInternal(a2);
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
  if ( v6 )
    KeWaitForSingleObject((PVOID)(a2 + 184), Executive, 0, 0, 0LL);
  if ( a3 )
  {
    v7 = *(struct _KEVENT **)(a2 + 32);
    *(_BYTE *)(a2 + 24) = 1;
    KeSetEvent(v7, 0, 0);
    ZwWaitForSingleObject(a3, 0, 0LL);
    ObfDereferenceObject(*(PVOID *)(a2 + 32));
    ZwClose(*(HANDLE *)(a2 + 40));
    ZwClose(a3);
  }
  WfpPoolFree((void **)&v9);
}
