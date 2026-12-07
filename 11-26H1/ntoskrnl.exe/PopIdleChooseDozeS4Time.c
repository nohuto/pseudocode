/*
 * XREFs of PopIdleChooseDozeS4Time
 * Callers:
 *     PopIdleArmAoAcDozeS4Timer
 * Callees:
 *     <none>
 */

char __fastcall PopIdleChooseDozeS4Time(unsigned __int64 *a1, int *a2)
{
  __int64 v2; // r11
  __int64 v3; // rax
  unsigned __int64 v4; // r8
  char v5; // r10
  __int64 v6; // rax
  __int64 v7; // r8
  int v8; // r9d

  v2 = *((unsigned int *)PopPolicy + 22);
  if ( *(_BYTE *)(PopSmartSuspendDecision + 2) )
  {
    v3 = *(_QWORD *)(PopSmartSuspendDecision + 48);
    if ( v3 )
    {
      v6 = v3 - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v7 = 0LL;
      v5 = 1;
      if ( v6 >= 0 )
      {
        v7 = v6;
      }
      v4 = -v7;
    }
    else
    {
      v4 = 0LL;
      v5 = 0;
    }
    v8 = 6;
  }
  else
  {
    v4 = 0LL;
    v5 = 0;
    v8 = 0;
    if ( qword_140F11058 > *(__int64 *)&SharedUserData.SystemTime.LowPart && PopSmartUserPresenceAction == 1 )
    {
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F11088 <= 10000000
                                                                               * (unsigned __int64)(unsigned int)PopSmartUserPresenceGracePeriod )
      {
        v4 = 10000000LL * (unsigned int)PopSmartUserPresenceGracePeriod
           - (*(_QWORD *)&SharedUserData.InterruptTime.LowPart
            - qword_140F11088);
      }
      if ( (__int64)(v4 + *(_QWORD *)&SharedUserData.SystemTime.LowPart) < qword_140F11058
                                                                         - (10000000LL
                                                                          * (unsigned int)PopSmartUserPresenceWakeOffset
                                                                          + 600000000)
        && (!v4 || !(_DWORD)v2 || v4 < 10000000 * v2) )
      {
        v5 = 1;
        v8 = 2;
      }
      v4 = -(__int64)v4;
    }
  }
  if ( (_DWORD)v2 && !v8 )
  {
    v5 = 1;
    v4 = -10000000 * v2;
    v8 = 1;
  }
  *a1 = v4;
  if ( a2 )
  {
    *a2 = v8;
  }
  return v5;
}
