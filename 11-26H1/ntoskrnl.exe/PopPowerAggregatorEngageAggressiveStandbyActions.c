/*
 * XREFs of PopPowerAggregatorEngageAggressiveStandbyActions
 * Callers:
 *     PopPowerAggregatorEngageModernStandby
 * Callees:
 *     PopAcquirePolicyLock
 *     PopIsRemoteDesktopEnabled
 *     PopNetSetConnectivityConstraint
 *     PopPdcEngagePhases
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopPowerAggregatorEngageAggressiveStandbyActions(char a1)
{
  unsigned int v2; // edi
  char v3; // r15
  char IsRemoteDesktopEnabled; // al
  char v5; // bl
  char v6; // si
  char v7; // r14
  int v8; // ecx
  char v9; // al
  bool v10; // al

  v2 = 58;
  PopAcquirePolicyLock();
  v3 = PopNetBIRequestActive;
  IsRemoteDesktopEnabled = PopIsRemoteDesktopEnabled();
  v5 = 1;
  v6 = dword_140F11E78;
  v7 = IsRemoteDesktopEnabled;
  if ( !dword_140F11E78 || a1 )
  {
    PopNetSetConnectivityConstraint(1);
    if ( a1 )
    {
      v2 = 26;
    }
    v9 = v2;
    if ( a1 )
    {
LABEL_20:
      v2 = v9 & 0x25;
      PopAggressiveStandbyAppliedActions ^= (PopAggressiveStandbyEnabledActions ^ PopAggressiveStandbyAppliedActions) & 1;
      v5 = 0;
      goto LABEL_21;
    }
LABEL_18:
    if ( dword_140F11E7C != 1 )
    {
      v5 = 0;
      v2 &= ~8u;
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  if ( PopEnforceDisconnectedStandby )
  {
    v8 = 2;
LABEL_5:
    PopNetSetConnectivityConstraint(v8);
    v9 = 58;
    goto LABEL_18;
  }
  if ( dword_140F11E78 == 2 )
  {
    v10 = v3 != 0;
    if ( !v7 )
    {
      goto LABEL_13;
    }
    if ( dword_140E67DC0 == 1 )
    {
      v10 = 1;
    }
    if ( dword_140F11E2C || dword_140E67DB4 != 1 && dword_140E67DB8 != 1 )
    {
LABEL_13:
      if ( !v10 )
      {
        v8 = 7;
        goto LABEL_5;
      }
    }
  }
LABEL_21:
  PopIdleWakeSkippingEnabled = 0;
  PopAggressiveStandbyAppliedActions ^= ((unsigned __int8)PopAggressiveStandbyEnabledActions ^ (unsigned __int8)PopAggressiveStandbyAppliedActions) & 4;
  KeTimerRebaseThresholdOnDripsExit = PopTimerRebaseThresholdRegValue;
  if ( !v5 )
  {
    HIBYTE(word_140E27398) |= 2u;
  }
  if ( v7 )
  {
    HIBYTE(word_140E27398) |= 8u;
  }
  if ( v3 )
  {
    HIBYTE(word_140E27398) |= 0x10u;
  }
  dword_140E272E4 = PopTimerRebaseThresholdRegValue;
  HIBYTE(word_140E27398) = HIBYTE(word_140E27398) & 0x9F | (32 * (v6 & 3));
  dword_140E273E0 = 0;
  PopReleasePolicyLock();
  return PopPdcEngagePhases(v2);
}
