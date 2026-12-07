/*
 * XREFs of PopNetEvaluationWorkerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopAcquirePolicyLock
 *     PopNetEvaluateStateMask
 *     PopNetPublishWnfStateUpdate
 *     PopNetSetResiliencyPhaseBias
 *     PopNetUpdateCsConsumptionFlags
 *     PopReleasePolicyLock
 *     PopTraceStandbyConnectivityUpdate
 */

__int64 PopNetEvaluationWorkerCallback()
{
  int v0; // ebp
  int v1; // r15d
  char v2; // r14
  char v3; // si
  char v4; // r13
  char v5; // r12
  int v6; // ebx
  int v7; // edi
  KIRQL v9; // al
  int v10; // [rsp+68h] [rbp+10h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = 0;
  v10 = 0;
  PopAcquirePolicyLock();
  while ( 1 )
  {
    v0 = PopNetStandbyState;
    v1 = PopNetStandbyReason;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    PopNetEvaluateStateMask(&v10, &v11);
    v6 = v10;
    if ( v10 == v0 )
    {
      goto LABEL_3;
    }
    if ( v0 == 2 )
    {
      v5 = 1;
    }
    else if ( v10 != 2 )
    {
      goto LABEL_3;
    }
    v3 = 1;
    if ( PopNetResiliencyEngaged && (_QWORD)xmmword_140E67BA0 )
    {
      v4 = 1;
      PopNetSetResiliencyPhaseBias(1);
    }
LABEL_3:
    v7 = v11;
    if ( v11 != v1 )
    {
      v2 = 1;
      v9 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
      PopNetStandbyReason = v7;
      if ( PopCsResiliencyStats[0] && !dword_140F1226C )
      {
        dword_140F1226C = v7;
      }
      KeReleaseSpinLock(&PopCsResiliencyStatsLock, v9);
    }
    if ( v6 != v0 )
    {
      v2 = 1;
      PopNetStandbyState = v6;
      PopNetUpdateCsConsumptionFlags();
    }
    if ( v3 )
    {
      PopNetPublishWnfStateUpdate(v5);
      if ( v4 )
      {
        PopNetSetResiliencyPhaseBias(0);
      }
    }
    if ( !v2 )
    {
      break;
    }
    if ( PopDiagHandleRegistered )
    {
      PopTraceStandbyConnectivityUpdate(v6, v7);
    }
    else
    {
      PopNetDeferLogRequest = 1;
    }
  }
  _InterlockedExchange(&dword_140F0D6E8, 0);
  return PopReleasePolicyLock();
}
