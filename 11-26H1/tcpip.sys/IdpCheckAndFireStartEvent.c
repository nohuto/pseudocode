/*
 * XREFs of IdpCheckAndFireStartEvent
 * Callers:
 *     IdpCalloutNotifyV4
 *     IdpCalloutNotifyV6
 * Callees:
 *     IdpFireOperationalEvent
 *     WfpAcquireSpinLock
 *     WfpReleaseSmallWriteLock
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpCheckAndFireStartEvent(int a1)
{
  int v2; // edi
  BOOL v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &LockHandle);
  if ( !gIdpNumV6Filters && !gIdpNumV4Filters )
  {
    v2 = 1;
    v3 = gIdpOnDemandPagableCodeHandle == 0;
  }
  if ( a1 == 1 )
  {
    ++gIdpNumV6Filters;
  }
  else
  {
    ++gIdpNumV4Filters;
  }
  WfpReleaseSmallWriteLock(v4, &LockHandle);
  if ( !v3 || (gIdpOnDemandPagableCodeHandle = (__int64)MmLockPagableDataSection(IdpProcessInboundPacket)) != 0 )
  {
    v6 = 0LL;
    if ( v2 )
    {
      IdpFireOperationalEvent(&WFP_IPSEC_DOSP_ENABLE_EVENT);
    }
  }
  else
  {
    v6 = WfpReportSysErrorAsNtStatus(v5, "MmLockPagableCodeSection", -1073741801);
    if ( v6 )
    {
      WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &LockHandle);
      if ( a1 == 1 )
      {
        --gIdpNumV6Filters;
      }
      else
      {
        --gIdpNumV4Filters;
      }
      WfpReleaseSmallWriteLock(v7, &LockHandle);
      WfpReportError(v6, "IdpCheckAndFireStartEvent");
    }
  }
  return v6;
}
