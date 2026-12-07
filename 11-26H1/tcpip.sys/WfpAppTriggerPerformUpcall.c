/*
 * XREFs of WfpAppTriggerPerformUpcall
 * Callers:
 *     WfpAppTriggerWorkQueueRoutine
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 */

LONG __fastcall WfpAppTriggerPerformUpcall(_DWORD *a1)
{
  char v2; // bl
  int v3; // ecx
  int v4; // ebx
  LONG result; // eax
  __int128 v6; // [rsp+20h] [rbp-10h] BYREF
  void *v7; // [rsp+40h] [rbp+10h] BYREF
  _LOCK_STATE_EX v8; // [rsp+48h] [rbp+18h] BYREF

  v7 = a1;
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  v2 = 0;
  v6 = 0LL;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v8);
  if ( bfeCallEnabled )
  {
    v2 = 1;
    ++bfeCallCount;
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
  if ( v2 )
  {
    v3 = a1[2];
    if ( v3 )
    {
      LODWORD(v6) = (v3 != 1) + 1;
    }
    else
    {
      LODWORD(v6) = 0;
    }
    v4 = FwppVpnTriggerEventFire0((__int64)bfeSessionHandle, (__int64)&v6);
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v8);
    --bfeCallCount;
    if ( v4 >= 0 )
    {
      vpnConnected = a1[2] <= 1u;
    }
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
  }
  WfpPoolFree(&v7);
  result = _InterlockedExchangeAdd(&workItemRef, 0xFFFFFFFE);
  if ( result == 3 )
  {
    return KeSetEvent(&shutDownEvent, 0, 0);
  }
  return result;
}
