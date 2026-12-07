/*
 * XREFs of PopSmartSuspendValidatePredictions
 * Callers:
 *     PopIdleGlobalUserPresenceCallback
 * Callees:
 *     PopDiagTraceSmartSuspendValidation
 *     SSHSupportIsPlatformAoAc
 */

char PopSmartSuspendValidatePredictions()
{
  char result; // al
  __int64 v1; // rsi
  __int64 v2; // rdi
  __int64 v3; // rdx
  int v4; // ecx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  int v7; // eax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax

  result = SSHSupportIsPlatformAoAc();
  if ( result )
  {
    v1 = 0LL;
    while ( 1 )
    {
      v2 = 104 * v1;
      if ( !PopSmartSuspendDecisionQueue[104 * v1 + 64] )
      {
        v3 = *(_QWORD *)&PopSmartSuspendDecisionQueue[v2 + 24];
        if ( v3 )
        {
          break;
        }
      }
LABEL_31:
      ++v1;
      PopSmartSuspendDecisionQueue[v2 + 64] = 1;
      if ( v1 == 16 )
      {
        return result;
      }
    }
    v4 = 100;
    if ( PopSmartSuspendDecisionQueue[v2 + 1] )
    {
      v5 = *(_QWORD *)&PopSmartSuspendDecisionQueue[v2 + 32];
      if ( !v5 )
      {
        if ( (*(_DWORD *)&PopSmartSuspendDecisionQueue[v2 + 4] & 0x40) != 0 )
        {
          v4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart >= (unsigned __int64)(v3 + 18000000000LL) ? 0xC8 : 0;
        }
        else
        {
          v4 = (*(_DWORD *)&PopSmartSuspendDecisionQueue[v2 + 4] & 0x200) != 0 ? 101 : 300;
        }
        goto LABEL_18;
      }
      if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart > v5 )
      {
        v6 = *(_QWORD *)&PopSmartSuspendDecisionQueue[v2 + 40];
        if ( v6 == -1LL )
        {
          if ( (*(_DWORD *)&PopSmartSuspendDecisionQueue[v2 + 4] & 0x400) == 0 )
          {
            v4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < (unsigned __int64)(v3 + 2592000000000LL) ? 201 : 1;
            goto LABEL_18;
          }
        }
        else if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart >= v6 )
        {
          v4 = v6 + 18000000000LL < *(_QWORD *)&SharedUserData.SystemTime.LowPart ? 202 : 2;
          goto LABEL_18;
        }
        v4 = 203;
        goto LABEL_18;
      }
      v4 = 3;
    }
LABEL_18:
    v7 = 100;
    if ( PopSmartSuspendDecisionQueue[v2 + 3] )
    {
      v8 = *(_QWORD *)&PopSmartSuspendDecisionQueue[v2 + 48];
      if ( v8 )
      {
        if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart > v8 )
        {
          v9 = *(_QWORD *)&PopSmartSuspendDecisionQueue[v2 + 56];
          if ( v9 == -1LL )
          {
            v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < (unsigned __int64)(v3 + 2592000000000LL) ? 201 : 1;
          }
          else if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart < v9 )
          {
            v7 = 203;
          }
          else
          {
            v7 = v9 + 36000000000LL < *(_QWORD *)&SharedUserData.SystemTime.LowPart ? 202 : 2;
          }
        }
        else
        {
          v7 = 3;
        }
      }
      else if ( (*(_DWORD *)&PopSmartSuspendDecisionQueue[v2 + 4] & 0xC0) != 0 )
      {
        v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart >= (unsigned __int64)(v3 + 36000000000LL) ? 0xC8 : 0;
      }
      else
      {
        v7 = (*(_DWORD *)&PopSmartSuspendDecisionQueue[v2 + 4] & 0x100) != 0 ? 101 : 300;
      }
    }
    *(_DWORD *)&PopSmartSuspendDecisionQueue[v2 + 76] = v4;
    *(_DWORD *)&PopSmartSuspendDecisionQueue[v2 + 80] = v7;
    *(_QWORD *)&PopSmartSuspendDecisionQueue[v2 + 88] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    result = PopDiagTraceSmartSuspendValidation((__int64)&PopSmartSuspendDecisionQueue[v2]);
    goto LABEL_31;
  }
  return result;
}
