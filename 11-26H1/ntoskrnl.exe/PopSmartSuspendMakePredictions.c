/*
 * XREFs of PopSmartSuspendMakePredictions
 * Callers:
 *     PdcPoCurrentPdcPhase
 *     PopPowerAggregatorDozeTimerWorker
 *     PopPowerAggregatorNotifyAcDcStateChange
 * Callees:
 *     __security_check_cookie
 *     Feature_SmartSuspend_Action__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     PopAcquirePolicyLock
 *     PopDiagTraceSmartSuspendPrediction
 *     PopFilterCapabilities
 *     PopIsDozeSupported
 *     PopReleasePolicyLock
 *     PopUmpoQuerySmartSuspendPrediction
 *     SSHSupportIsPlatformAoAc
 */

char __fastcall PopSmartSuspendMakePredictions(int a1)
{
  __int64 v1; // rsi
  __int64 v2; // r12
  unsigned __int64 v3; // r14
  char result; // al
  __int64 v5; // rdi
  int v6; // eax
  char IsDozeSupported; // bl
  int v8; // ebx
  int SmartSuspendPrediction; // r13d
  char *v10; // rcx
  char v11; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  bool v13; // zf
  char v14; // al
  __int64 v15; // rax
  int v16; // [rsp+20h] [rbp-E0h]
  _BYTE v18[80]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v19[2]; // [rsp+90h] [rbp-70h] BYREF
  char v20; // [rsp+92h] [rbp-6Eh]
  int v21; // [rsp+98h] [rbp-68h]
  int v22; // [rsp+9Ch] [rbp-64h]
  __int64 v23; // [rsp+B0h] [rbp-50h]
  __int64 v24; // [rsp+B8h] [rbp-48h]
  __int64 v25; // [rsp+C0h] [rbp-40h]
  __int64 v26; // [rsp+C8h] [rbp-38h]

  memset_0(v18, 0, 0x4CuLL);
  memset_0(v19, 0, 0x68uLL);
  v1 = 0LL;
  v2 = -1LL;
  v24 = -1LL;
  v25 = 0LL;
  v3 = -1LL;
  v26 = -1LL;
  result = SSHSupportIsPlatformAoAc();
  if ( result && dword_140F11E2C == 1 )
  {
    v5 = 104LL * (((_BYTE)PopSmartSuspendQueueHead + 1) & 0xF);
    PopSmartSuspendQueueHead = ((_BYTE)PopSmartSuspendQueueHead + 1) & 0xF;
    PopSmartSuspendDecision = (__int64)&PopSmartSuspendDecisionQueue[v5];
    memset_0(&PopSmartSuspendDecisionQueue[v5], 0, 0x68uLL);
    v6 = PopSmartSuspendPredictionId + 1;
    *(_QWORD *)&PopSmartSuspendDecisionQueue[v5 + 32] = 0LL;
    v16 = v6;
    PopSmartSuspendPredictionId = v6;
    *(_QWORD *)&PopSmartSuspendDecisionQueue[v5 + 40] = -1LL;
    *(_QWORD *)&PopSmartSuspendDecisionQueue[v5 + 48] = 0LL;
    *(_QWORD *)&PopSmartSuspendDecisionQueue[v5 + 56] = -1LL;
    PopFilterCapabilities((__int128 *)&PopCapabilities, (__int64)v18);
    IsDozeSupported = PopIsDozeSupported(v18);
    PopReleasePolicyLock();
    if ( IsDozeSupported )
    {
      v8 = 0;
      SmartSuspendPrediction = PopUmpoQuerySmartSuspendPrediction((__int64)v19);
      if ( SmartSuspendPrediction < 0 )
      {
        v8 = 2;
        PopAcquirePolicyLock();
        goto LABEL_10;
      }
      v3 = v26;
      v1 = v25;
      v2 = v24;
    }
    else
    {
      v8 = 4;
      SmartSuspendPrediction = -1073741637;
    }
    PopAcquirePolicyLock();
    if ( v16 == PopSmartSuspendPredictionId )
    {
      v11 = v20;
      if ( v20 )
      {
        if ( v1 + 600000000 > v3 )
        {
          v10 = &PopSmartSuspendDecisionQueue[v5];
          v8 |= 0x20u;
          goto LABEL_20;
        }
        if ( !v1 )
        {
          v3 = -1LL;
          v8 |= 0x80u;
        }
      }
      IsEnabledDeviceUsageNoInline = Feature_SmartSuspend_Action__private_IsEnabledDeviceUsageNoInline();
      v10 = &PopSmartSuspendDecisionQueue[v5];
      v13 = IsEnabledDeviceUsageNoInline == 0;
      v14 = v19[0];
      if ( v13 )
      {
        v8 |= 0x800u;
      }
      else
      {
        PopSmartSuspendDecisionQueue[v5] = v19[0];
        PopSmartSuspendDecisionQueue[v5 + 2] = v11;
      }
      PopSmartSuspendDecisionQueue[v5 + 1] = v14;
      v15 = v23;
      PopSmartSuspendDecisionQueue[v5 + 3] = v11;
      *(_QWORD *)&PopSmartSuspendDecisionQueue[v5 + 32] = v15;
      *(_QWORD *)&PopSmartSuspendDecisionQueue[v5 + 40] = v2;
      *(_QWORD *)&PopSmartSuspendDecisionQueue[v5 + 48] = v1;
      *(_QWORD *)&PopSmartSuspendDecisionQueue[v5 + 56] = v3;
      goto LABEL_20;
    }
    v8 |= 0x80000000;
LABEL_10:
    v10 = &PopSmartSuspendDecisionQueue[v5];
LABEL_20:
    *(_QWORD *)&PopSmartSuspendDecisionQueue[v5 + 24] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_DWORD *)&PopSmartSuspendDecisionQueue[v5 + 72] = v16;
    *(_DWORD *)&PopSmartSuspendDecisionQueue[v5 + 8] = v21;
    *(_DWORD *)&PopSmartSuspendDecisionQueue[v5 + 12] = v22;
    *(_DWORD *)&PopSmartSuspendDecisionQueue[v5 + 68] = a1;
    *(_DWORD *)&PopSmartSuspendDecisionQueue[v5 + 4] = v8;
    *(_DWORD *)&PopSmartSuspendDecisionQueue[v5 + 96] = SmartSuspendPrediction;
    return PopDiagTraceSmartSuspendPrediction((__int64)v10, (__int64)v19);
  }
  return result;
}
