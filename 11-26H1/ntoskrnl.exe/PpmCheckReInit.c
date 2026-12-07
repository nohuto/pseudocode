/*
 * XREFs of PpmCheckReInit
 * Callers:
 *     PopIntSteerSetMode
 *     PpmCheckInitProcessors
 *     PpmCheckPausePpmEngineForSx
 *     PpmCheckResumePpmEngineFromSx
 *     PpmParkSetLpiCap
 *     PpmReapplyPerfPolicy
 *     PpmRegisterPerfStates
 * Callees:
 *     KeCancelTimer2
 *     PoEnergyEstimationEnabled
 *     PopInterruptSteeringEnabled
 *     PpmCheckArmPeriod
 *     PpmParkParkingAvailable
 *     PpmParkUpdateConcurrencyTracking
 *     PpmPerfCheckRequired
 *     PpmPerfClearResponsivenessHints
 *     PpmPerfResetHistoryAll
 */

__int64 (__fastcall **PpmCheckReInit())()
{
  char v0; // bp
  char v1; // di
  __int64 *v2; // r14
  char v3; // si
  char v4; // bl
  __int64 i; // rcx
  char v6; // bl
  __int64 (__fastcall **result)(); // rax

  v0 = 0;
  v1 = 1;
  if ( (__int64 *)PpmPerfDomainHead == &PpmPerfDomainHead )
  {
    v4 = 0;
    v3 = 0;
  }
  else
  {
    v2 = &PpmCurrentProfile[89 * dword_140F11E2C];
    v3 = PpmPerfCheckRequired((__int64)(v2 + 5)) != 0;
    v4 = v3;
    if ( PpmCheckPollForFeedback )
    {
      v4 = 1;
    }
    if ( (unsigned __int8)PoEnergyEstimationEnabled() )
    {
      v4 = 1;
    }
    for ( i = 0LL; i != 3; ++i )
    {
      if ( *((_DWORD *)v2 + i + 50) != *((_DWORD *)v2 + i + 53) )
      {
        v4 = 1;
        v0 = 1;
      }
    }
  }
  if ( PpmParkParkingAvailable() )
  {
    v4 = 1;
    v3 = 1;
  }
  if ( (PopInterruptSteeringEnabled() || (v1 = v4) != 0) && !PpmCheckArmed )
  {
    PpmPerfResetHistoryAll();
  }
  v6 = v1;
  if ( PpmCheckForceDisarm )
  {
    v6 = 0;
  }
  if ( !v0 )
  {
    PpmPerfClearResponsivenessHints();
  }
  PpmParkUpdateConcurrencyTracking(v3);
  if ( v6 )
  {
    PpmCheckArmPeriod();
  }
  else if ( PpmCheckArmed )
  {
    _InterlockedExchange64(&PpmCheckLastEffectiveExecutionTime, 0LL);
    PpmCheckArmed = 0;
    if ( PpmCheckTimerImplementation )
    {
      KeCancelTimer2((__int64)&PpmCheckTimer, 0LL);
    }
  }
  result = PpmCheckHomogeneousPipelines;
  PpmCheckPipelines = (__int64)PpmCheckHomogeneousPipelines;
  if ( PpmHeteroPolicy )
  {
    if ( v3 )
    {
      result = PpmCheckHeterogeneousPipelines;
      PpmCheckPipelines = (__int64)PpmCheckHeterogeneousPipelines;
    }
  }
  return result;
}
