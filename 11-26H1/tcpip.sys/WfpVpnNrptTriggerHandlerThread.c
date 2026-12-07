/*
 * XREFs of WfpVpnNrptTriggerHandlerThread
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     RoReferenceEx
 *     WfpAcquireFastWriteLock
 *     WfpIncrementTriggerCountAndQ
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 */

void __fastcall WfpVpnNrptTriggerHandlerThread(char *StartContext)
{
  __int64 v2; // r8
  bool v3; // zf
  char v4; // al
  __int64 v5; // rcx
  _DWORD v6[16]; // [rsp+30h] [rbp-40h] BYREF
  _LOCK_STATE_EX v7; // [rsp+90h] [rbp+20h] BYREF
  _DWORD *v8; // [rsp+98h] [rbp+28h] BYREF

  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  memset(v6, 0, sizeof(v6));
  v8 = 0LL;
  while ( 1 )
  {
    KeWaitForSingleObject(*((PVOID *)StartContext + 4), Executive, 0, 0, 0LL);
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v7);
    if ( StartContext[24] )
    {
      break;
    }
    nrptLookupTimestamp = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( nrptRefCount )
    {
      if ( !vpnConnected && !WfpPoolAllocNonPaged(0x10uLL, 'npvA', &v8) )
      {
        v8[2] = 1;
        if ( RoReferenceEx(&workItemRef) )
        {
          NetioInsertWorkQueue((__int64)&appTriggerWorkQueue, v2);
        }
        else
        {
          WfpPoolFree((void **)&v8);
        }
      }
    }
    else
    {
      nrptRefCount = 1;
      v6[0] = 7;
      WfpIncrementTriggerCountAndQ(v5, v6, 1);
    }
    v3 = StartContext[176] == 0;
    v4 = StartContext[209];
    StartContext[209] = 0;
    if ( v3 )
    {
      if ( RoReferenceEx((volatile signed __int32 *)StartContext + 45) )
      {
        KeSetTimer((PKTIMER)(StartContext + 48), nrptIdleTime, (PKDPC)(StartContext + 112));
        StartContext[176] = 1;
      }
    }
    else if ( v4 )
    {
      KeSetTimer((PKTIMER)(StartContext + 48), nrptIdleTime, (PKDPC)(StartContext + 112));
    }
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v7);
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v7);
}
