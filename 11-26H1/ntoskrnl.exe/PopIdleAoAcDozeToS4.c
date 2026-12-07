/*
 * XREFs of PopIdleAoAcDozeToS4
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopDeepSleepClearDisengageReason
 *     PopExecutePowerAction
 *     PopReleasePolicyLock
 *     PopTraceSystemIdleS0LowPowerDoze
 */

void PopIdleAoAcDozeToS4()
{
  int v0[4]; // [rsp+30h] [rbp-30h] BYREF
  _OWORD v1[2]; // [rsp+40h] [rbp-20h] BYREF

  PopAcquirePolicyLock();
  PopTraceSystemIdleS0LowPowerDoze();
  memset(v1, 0, sizeof(v1));
  if ( dword_140F11078 == 1 )
  {
    goto LABEL_8;
  }
  if ( dword_140F11078 != 2 )
  {
    if ( dword_140F11078 == 6 )
    {
      LODWORD(v1[0]) = 11;
      goto LABEL_9;
    }
LABEL_8:
    LODWORD(v1[0]) = 6;
    goto LABEL_9;
  }
  LODWORD(v1[0]) = 11;
  if ( qword_140F11188
    && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F11188 > 10000000
                                                                          * (unsigned __int64)(unsigned int)PopSmartUserPresenceCheckTimeout )
  {
    LODWORD(v1[0]) = 12;
  }
LABEL_9:
  DWORD1(v1[0]) = 128;
  v0[2] = 0;
  v0[0] = 3;
  v0[1] = -2147483612;
  PopExecutePowerAction((__int64)v1, 0, v0, 5, 1u);
  PopReleasePolicyLock();
  _InterlockedAnd(&dword_140F1107C, 0);
  PopDeepSleepClearDisengageReason(4);
}
