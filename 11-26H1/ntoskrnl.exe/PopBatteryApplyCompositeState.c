/*
 * XREFs of PopBatteryApplyCompositeState
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CalculateBatteryCount
 *     DbgPrintEx
 *     PopAccountCbEnergyChange
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBatteryCheckCompositeCapacity
 *     PopBatteryCheckTrigger
 *     PopBatteryCheckTriggerAllBatteries
 *     PopBatteryTracePercentageRemaining
 *     PopBatteryTraceSystemBatteryStatus
 *     PopBatteryUpdateAlarms
 *     PopBsdHandleRequest
 *     PopCheckCachedPowerSourceStateUpdates
 *     PopCheckForWork
 *     PopDiagTraceBatteryAlarmStatus
 *     PopDiagTraceBatteryCountChange
 *     PopDiagTraceBatteryTriggerFlags
 *     PopDiagTraceBatteryTriggerMet
 *     PopEsQueueStateEvaluation
 *     PopExecutePowerAction
 *     PopGetPolicyWorker
 *     PopInitilizeAcDcSettings
 *     PopRecalculateCBTriggerLevels
 *     PopRecordAcDcState
 *     PopRecordBatteryPercentage
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSetNotificationWork
 *     PopSetPowerSettingValueAcDc
 *     PopSqmBatteryUpdate
 *     PopTracePowerReconfig
 *     PopUpdateAcDcState
 *     PopUpdateSystemIdleContext
 *     PpmProfileAcDcUpdate
 *     ZwUpdateWnfStateData
 */

char __fastcall PopBatteryApplyCompositeState(int *a1, int a2, int a3)
{
  int v3; // edi
  BOOL v7; // edi
  struct _KLOCK_ENTRIES *v8; // r9
  __int64 v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // r15d
  unsigned __int64 v12; // rbx
  int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // edi
  __int64 v16; // rax
  unsigned int v17; // ecx
  int v18; // ebx
  __int64 v19; // r12
  int *v20; // r15
  __int64 v21; // r13
  int v22; // esi
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned int v25; // ecx
  const CHAR *v26; // rdx
  int v27; // r8d
  int v28; // r8d
  char v30; // [rsp+40h] [rbp-49h]
  unsigned int v31; // [rsp+44h] [rbp-45h] BYREF
  __int64 v32; // [rsp+48h] [rbp-41h] BYREF
  int v33; // [rsp+50h] [rbp-39h] BYREF
  int v34; // [rsp+54h] [rbp-35h] BYREF
  int Buffer; // [rsp+58h] [rbp-31h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v36[2]; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v37[2]; // [rsp+80h] [rbp-9h] BYREF
  int *v38; // [rsp+90h] [rbp+7h]
  __int64 v39; // [rsp+98h] [rbp+Fh]

  v3 = *a1;
  v34 = 0;
  v33 = 0;
  LODWORD(v32) = 0;
  Buffer = 0;
  v31 = 0;
  v7 = !(v3 & 1);
  v30 = 0;
  PopAcquirePolicyLock();
  if ( PopUpdateAcDcState(v7) )
  {
    PopBatteryUpdateAlarms(1, 0LL);
    PopSetNotificationWork(4u);
    PopRecordAcDcState(v7);
    PopUpdateSystemIdleContext(2);
    PopInitilizeAcDcSettings();
    PpmProfileAcDcUpdate();
    if ( v7 )
    {
      PopMaxChargeRate = 0LL;
    }
    v30 = 1;
  }
  if ( byte_140F11438 )
  {
    PopSetPowerSettingValueAcDc(&GUID_BATTERY_COUNT, 4u, &dword_140F11434);
    CalculateBatteryCount(&v31, &v33, &v34);
    if ( PopCachedValidBatteryCount == -1 || PopCachedValidBatteryCount != v31 )
    {
      PopCachedValidBatteryCount = v31;
      PopDiagTraceBatteryCountChange(v31, v33, v34, v8);
    }
    v30 = 1;
  }
  PopReleasePolicyLock();
  PopBatteryCheckCompositeCapacity(a1, v7, &v32);
  if ( (*(_BYTE *)a1 & 0xF) != (dword_140F11460 & 0xF) || byte_140F11438 )
  {
    PopSetNotificationWork(8u);
    byte_140F11438 = 0;
  }
  dword_140F11460 = *a1;
  dword_140F11464 = a1[1];
  dword_140F11468 = a1[2];
  dword_140F1146C = a1[3];
  dword_140F11470 = a1[4];
  xmmword_140F11474 = *(_OWORD *)(a1 + 5);
  v9 = *(_QWORD *)(a1 + 9);
  dword_140F1148C = a2;
  v10 = v32;
  qword_140F11484 = v9;
  if ( (_DWORD)v32 )
  {
    LODWORD(v32) = (dword_140F1160C + 500) / 0x3E8u;
    PopSetPowerSettingValueAcDc(&GUID_BATTERY_PERCENTAGE_REMAINING, 4u, &v32);
    v11 = v32;
    PopRecordBatteryPercentage(v32);
    LODWORD(v12) = 0;
    if ( dword_140F1160C != -1 )
    {
      v12 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F11610 + 5000) / 0x2710uLL;
    }
    PopSqmBatteryUpdate(v11, v10, v7, (unsigned int)v12);
    PopBatteryTracePercentageRemaining(v11, v10, v7, v12);
    qword_140F11610 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&xmmword_140F11638);
  v13 = dword_140F1148C;
  if ( dword_140F1148C == -1 )
  {
    v13 = 0;
  }
  DbgPrintEx(
    0x92u,
    3u,
    "\n"
    "Composite Status\n"
    "|-- PowerState = 0x%08x\n"
    "|-- Capacity   = %u\n"
    "|-- Voltage    = %u\n"
    "|-- Rate       = %d\n"
    "|-- Est Time   = %u\n",
    (unsigned int)dword_140F11460,
    dword_140F11464,
    dword_140F11468,
    dword_140F1146C,
    v13);
  xmmword_140F11648 = 0LL;
  BYTE7(xmmword_140F11648) = dword_140F114B4;
  *(_QWORD *)&xmmword_140F11668 = -1LL;
  xmmword_140F11658 = 0LL;
  *((_QWORD *)&xmmword_140F11668 + 1) = -1LL;
  *(_QWORD *)&xmmword_140F11678 = -1LL;
  DWORD2(xmmword_140F11678) = -1;
  LOBYTE(xmmword_140F11648) = dword_140F11460 & 1;
  if ( dword_140F11434 )
  {
    BYTE1(xmmword_140F11648) = 1;
    BYTE2(xmmword_140F11648) = (dword_140F11460 & 4) != 0;
    HIDWORD(xmmword_140F11678) = a3;
    DWORD2(xmmword_140F11648) = dword_140F114A0;
    HIDWORD(xmmword_140F11648) = dword_140F11464;
    LODWORD(xmmword_140F11658) = dword_140F1146C;
    DWORD1(xmmword_140F11658) = dword_140F1148C;
    *((_QWORD *)&xmmword_140F11658 + 1) = xmmword_140F114A4;
    xmmword_140F11668 = xmmword_140F11474;
    dword_140F11688 = dword_140F11468;
    BYTE3(xmmword_140F11648) = byte_140F11608 != 0 || (dword_140F11460 & 2) != 0;
  }
  if ( qword_140F116D8 && *(_DWORD *)(qword_140F116D8 + 128) == 1 )
  {
    *(_QWORD *)&xmmword_140F11678 = *(_QWORD *)(qword_140F116D8 + 184);
    DWORD2(xmmword_140F11678) = *(_DWORD *)(qword_140F116D8 + 192);
  }
  PopCheckCachedPowerSourceStateUpdates();
  PopAccountCbEnergyChange();
  PopBatteryTraceSystemBatteryStatus(0);
  PopReleaseRwLock((signed __int64 *)&xmmword_140F11638);
  if ( dword_140F114A0 )
  {
    PopRecalculateCBTriggerLevels(v14);
  }
  if ( (dword_140F1149C || dword_140F114A0)
    && PopBatteryCheckTriggerAllBatteries((__int64)&unk_140F11588, 1)
    && (dword_140F1158C[0] & 2) == 0 )
  {
    PopGetPolicyWorker(64);
    PopCheckForWork();
  }
  PopAcquirePolicyLock();
  v31 = 0;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  v18 = dword_140F11434 != 0 ? 3 : 0;
  do
  {
    v32 = v16;
    v19 = 8LL * v17;
    v20 = (int *)(0x140000000LL + 4LL * v17 + 14727560);
    v21 = 0x140000000LL + 32 * v16 + 15799688;
    v22 = dword_140F1158C[v19];
    if ( PopBatteryCheckTrigger(v21) )
    {
      if ( *v20 != v22 )
      {
        v23 = v32;
        *v20 = v22;
        PopDiagTraceBatteryAlarmStatus(v21, (__int64)PopPolicy + 24 * v23 + 96, &v31);
        v15 = v31;
        v24 = 8LL * v31;
        if ( dword_140F1158C[v24] == 128 )
        {
          PopDiagTraceBatteryTriggerMet(
            (__int64)&unk_140F11588 + v24 * 4,
            (__int64)PopPolicy + 24 * v31 + 96,
            (int *)&v31);
          v15 = v31;
        }
      }
      if ( !byte_140F11580 )
      {
        PopExecutePowerAction(
          (__int64)&unk_140F11588 + 32 * v15,
          8u,
          (int *)PopPolicy + 6 * v15 + 26,
          *((_DWORD *)PopPolicy + 6 * v15 + 29),
          1u);
      }
      if ( v18 == 3 )
      {
        if ( v15 )
        {
          if ( v15 == 1 )
          {
            v18 = 2;
          }
        }
        else
        {
          v18 = 1;
        }
      }
    }
    else
    {
      *v20 = -1;
      dword_140F1158C[v19] = v22 & 0xFFFFFFFC;
      PopDiagTraceBatteryTriggerFlags(&v31, v21);
      v15 = v31;
    }
    v31 = ++v15;
    v16 = v15;
    v17 = v15;
  }
  while ( v15 < 4 );
  if ( dword_140F114B8 != v18 )
  {
    Buffer = v18;
    ZwUpdateWnfStateData(&WNF_PO_BATTERY_CHARGE_LEVEL, &Buffer, 4u, 0LL, 0LL, 0, 0);
    v25 = dword_140E075F8;
    if ( (unsigned int)dword_140E075F8 > 5 )
    {
      if ( v18 )
      {
        if ( v18 == 1 )
        {
          v26 = "PoBatteryLevelCritical";
        }
        else if ( v18 == 2 )
        {
          v26 = "PoBatteryLevelLow";
        }
        else
        {
          v26 = "PoBatteryLevelNormal";
        }
      }
      else
      {
        v26 = "PoBatteryLevelUnknown";
      }
      tlgCreate1Sz_char((__int64)v37, v26);
      LODWORD(v32) = v27;
      v38 = (int *)&v32;
      v39 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E075F8,
        (unsigned __int8 *)&dword_140050A34,
        0LL,
        0LL,
        4u,
        v36);
      v25 = dword_140E075F8;
    }
    if ( (unsigned int)(v18 - 1) <= 1 != (unsigned int)(dword_140F114B8 - 1) <= 1
      && v25 > 5
      && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      LODWORD(v32) = v28;
      v37[0] = &v32;
      v37[1] = 4LL;
      v38 = &v33;
      v33 = v18;
      v39 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)byte_140050A78, 0LL, 0LL, 4u, v36);
    }
    dword_140F114B8 = v18;
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
    unk_140E67782 = unk_140E67782 & 0x3F | ((_BYTE)v18 << 6);
    PopBsdHandleRequest(1);
    PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
  }
  if ( v30 )
  {
    PopTracePowerReconfig();
  }
  PopReleasePolicyLock();
  PopEsQueueStateEvaluation(v30);
  return v30;
}
