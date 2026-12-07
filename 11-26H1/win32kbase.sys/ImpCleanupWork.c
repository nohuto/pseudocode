/*
 * XREFs of ImpCleanupWork
 * Callers:
 *     ImSessionStart
 *     ImSessionStop
 * Callees:
 *     ImpAcquireLock
 *     ImpCleanupLock
 *     ImpReleaseLock
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpCleanupWork()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rbx
  PERESOURCE *v3; // rdi
  __int64 v4; // rdx
  _QWORD **v5; // rbx
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  _QWORD *v9; // rax

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  v3 = (PERESOURCE *)(InputMonitorSessionState + 72);
  ImpAcquireLock(InputMonitorSessionState + 72);
  v5 = (_QWORD **)(InputMonitorSessionState + 56);
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == v5 )
    {
      break;
    }
    if ( (_QWORD **)v6[1] != v5 || (v9 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
    {
      __fastfail(3u);
    }
    *v5 = v9;
    v9[1] = v5;
    ExFreePoolWithTag(v6, 0);
  }
  ImpReleaseLock((__int64)v3, v4);
  return ImpCleanupLock(v3, v7);
}
