/*
 * XREFs of PopCalculateCsSummary
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopBatteryCapacityToRate
 *     PopBatteryGetEnergyDrainFromDischage
 *     PopCalculateIdleInformation
 *     PopCalculateTotalHwDripsResidencyV0
 *     PopCurrentPowerState
 *     PopMeasureEnergyChange
 *     PopQueryInputSuppressionCount
 *     PopQueryPowerButtonSuppressionCount
 *     PpmConvertTimeTo
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall PopCalculateCsSummary(__int64 a1, int a2)
{
  int v4; // r15d
  unsigned __int64 v5; // r14
  unsigned int EnergyDrainFromDischage; // eax
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // rbx
  int v10; // r12d
  __int64 v11; // r15
  int v12; // eax
  unsigned __int64 v13; // r13
  ULONGLONG v14; // rbx
  ULONGLONG v15; // rax
  __int64 v16; // r11
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  ULONGLONG v19; // rax
  unsigned int v20; // r11d
  unsigned int v21; // r11d
  KIRQL v22; // al
  int v23; // ebx
  char v24; // r10
  int v25; // ecx
  __int128 v26; // xmm0
  char v27; // al
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // eax
  int v31; // edx
  KIRQL v32; // al
  __int64 result; // rax
  ULONGLONG InterruptTimePrecise; // [rsp+20h] [rbp-A9h]
  unsigned __int64 v35; // [rsp+20h] [rbp-A9h]
  int v36; // [rsp+28h] [rbp-A1h]
  int v37; // [rsp+2Ch] [rbp-9Dh]
  int v38; // [rsp+30h] [rbp-99h]
  __int64 v39; // [rsp+38h] [rbp-91h]
  unsigned __int64 v40; // [rsp+40h] [rbp-89h]
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-81h] BYREF
  __int128 v42; // [rsp+50h] [rbp-79h] BYREF
  __int128 v43; // [rsp+60h] [rbp-69h] BYREF
  __int128 v44; // [rsp+70h] [rbp-59h]
  __int64 v45; // [rsp+80h] [rbp-49h]
  unsigned __int64 v46; // [rsp+88h] [rbp-41h]
  ULONGLONG v47; // [rsp+90h] [rbp-39h]
  ULONGLONG v48; // [rsp+98h] [rbp-31h]
  ULONGLONG v49; // [rsp+A0h] [rbp-29h]
  ULONGLONG v50; // [rsp+A8h] [rbp-21h]
  unsigned __int64 v51; // [rsp+B0h] [rbp-19h]
  __int128 v52; // [rsp+B8h] [rbp-11h] BYREF
  int v53; // [rsp+130h] [rbp+67h]
  int v54; // [rsp+138h] [rbp+6Fh] BYREF
  int v55; // [rsp+140h] [rbp+77h]
  int v56; // [rsp+148h] [rbp+7Fh]

  DWORD2(v42) = 0;
  *(_QWORD *)&v42 = 0LL;
  v45 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v52 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  PopCalculateIdleInformation((__int64)&v43);
  v4 = DWORD2(v44);
  v38 = (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline() != 0 ? v45 : 0;
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v5 = (InterruptTimePrecise - qword_140E272C8) / 0xA;
  PopCurrentPowerState(&v52);
  if ( v5 )
  {
    EnergyDrainFromDischage = PopBatteryGetEnergyDrainFromDischage(PopCsConsumption, HIDWORD(v52));
    v53 = PopBatteryCapacityToRate(EnergyDrainFromDischage, v5);
  }
  else
  {
    v53 = 0;
  }
  v7 = PopMeasureEnergyChange((__int64)&v42, (__int64)&CsSessionEnergyCounter);
  v56 = dword_140F1149C;
  if ( dword_140F1149C )
  {
    LODWORD(v7) = 100 * dword_140F114A0 / (unsigned int)dword_140F1149C;
  }
  else
  {
    LOBYTE(v7) = 0;
  }
  v8 = 0;
  v55 = v7;
  if ( (dword_140F11490 & 0x40000000) == 0 )
  {
    v8 = dword_140F114A0;
  }
  v36 = v8;
  if ( (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *((_QWORD *)&v43 + 1) < (unsigned __int64)qword_140E272D0 )
    {
      v39 = 0LL;
      v10 = 4;
      goto LABEL_15;
    }
    v9 = *((_QWORD *)&v43 + 1) - qword_140E272D0;
    v10 = (v5 < *((_QWORD *)&v43 + 1) - qword_140E272D0) + 1;
  }
  else
  {
    v10 = 0;
    v9 = *((_QWORD *)&v43 + 1) - qword_140E272D0;
  }
  v39 = v9;
LABEL_15:
  v37 = v4 - dword_140E272E0;
  if ( (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( qword_140E27368 == -1 || (_QWORD)v44 == -1LL )
    {
      v11 = -1LL;
      v12 = 128;
    }
    else if ( (unsigned __int64)v44 < qword_140E27368 )
    {
      v11 = 0LL;
      v12 = 64;
    }
    else
    {
      v11 = v44 - qword_140E27368;
      if ( (__int64)v44 - qword_140E27368 <= v5 )
      {
        v12 = 16;
      }
      else
      {
        v11 = v5;
        v12 = 32;
      }
    }
    v10 |= v12;
  }
  else
  {
    v11 = PopCalculateTotalHwDripsResidencyV0(qword_140E27368, v44, v5);
  }
  v51 = (KiAccumulatedDeepSleepTimerRebasing - qword_140E272E8) / 0xAuLL;
  v46 = v5 + qword_140E272D8 - v43;
  v13 = _InterlockedExchangeAdd64(&qword_140E27440, 0LL);
  if ( v13 )
  {
    v13 = (v13 - qword_140E272C8) / 0xA;
  }
  if ( (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline() )
  {
    v14 = PpmConvertTimeTo(qword_140E27308, 0xF4240uLL);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = PpmConvertTimeTo(qword_140E272F8, 0xF4240uLL);
  v47 = v16 - v15;
  if ( (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline() )
  {
    v17 = v5 - v14;
  }
  else
  {
    v17 = v5 - qword_140E27308;
  }
  v18 = qword_140E27318;
  v40 = v17;
  if ( qword_140E27310 )
  {
    if ( qword_140E272C8 <= (unsigned __int64)qword_140E27310 )
    {
      v19 = InterruptTimePrecise - qword_140E27310;
    }
    else
    {
      v19 = InterruptTimePrecise - qword_140E272C8;
    }
    v18 = v19 + qword_140E27318;
  }
  v35 = v18 / 0xA;
  v48 = PpmConvertTimeTo(qword_140E27328, 0xF4240uLL);
  v49 = PpmConvertTimeTo(qword_140E27338, v20);
  v50 = PpmConvertTimeTo(qword_140E27350, v21);
  v22 = KeAcquireSpinLockRaiseToDpc(&PopModernStandbyTransitionInfo);
  v23 = dword_140E0B9A8;
  KeReleaseSpinLock(&PopModernStandbyTransitionInfo, v22);
  v54 = 0;
  PopQueryInputSuppressionCount(&v54);
  v54 = 0;
  PopQueryPowerButtonSuppressionCount(&v54);
  v25 = v54 - dword_140E273D4;
  v26 = v42;
  *(_DWORD *)a1 = v53;
  *(_DWORD *)(a1 + 24) = v56;
  *(_DWORD *)(a1 + 28) = v36;
  *(_QWORD *)(a1 + 40) = v39;
  *(_QWORD *)(a1 + 48) = v46;
  *(_DWORD *)(a1 + 56) = v37;
  *(_QWORD *)(a1 + 72) = v47;
  *(_QWORD *)(a1 + 88) = v35;
  *(_QWORD *)(a1 + 96) = v48;
  *(_QWORD *)(a1 + 104) = v49;
  *(_QWORD *)(a1 + 392) = v50;
  *(_QWORD *)(a1 + 80) = v40;
  *(_OWORD *)(a1 + 8) = v26;
  *(_QWORD *)(a1 + 32) = v5;
  *(_QWORD *)(a1 + 64) = v13;
  *(_DWORD *)(a1 + 128) = v23;
  *(_DWORD *)(a1 + 132) = a2;
  *(_QWORD *)(a1 + 144) = v11;
  *(_DWORD *)(a1 + 120) = dword_140E272E4;
  *(_QWORD *)(a1 + 112) = v51;
  v27 = 2 * v55;
  *(_QWORD *)(a1 + 152) = v28;
  *(_QWORD *)(a1 + 160) = v29;
  *(_BYTE *)(a1 + 136) = v27 | v24 & 1;
  *(_BYTE *)(a1 + 137) = HIBYTE(word_140E27398);
  *(_DWORD *)(a1 + 176) = dword_140E27380;
  *(_DWORD *)(a1 + 180) = dword_140E27384;
  *(_BYTE *)(a1 + 184) = byte_140E27388;
  *(_DWORD *)(a1 + 188) = dword_140E2738C;
  *(_DWORD *)(a1 + 192) = dword_140E27390;
  *(_DWORD *)(a1 + 196) = dword_140E27394;
  *(_DWORD *)(a1 + 200) = dword_140E2739C;
  *(_DWORD *)(a1 + 204) = dword_140E273A0;
  *(_BYTE *)(a1 + 208) = byte_140E273A4;
  *(_DWORD *)(a1 + 212) = HIDWORD(v52);
  *(_DWORD *)(a1 + 216) = DWORD2(v52);
  *(_BYTE *)(a1 + 224) = byte_140E273AC;
  *(_BYTE *)(a1 + 225) = byte_140E273AD;
  *(_DWORD *)(a1 + 228) = dword_140E273B0;
  v30 = dword_140E273B4;
  *(_DWORD *)(a1 + 344) = v25;
  *(_DWORD *)(a1 + 232) = v30;
  *(_DWORD *)(a1 + 240) = v31;
  *(_QWORD *)(a1 + 248) = qword_140E27358;
  *(_QWORD *)(a1 + 256) = qword_140E27360;
  *(_DWORD *)(a1 + 236) = dword_140E273D8;
  *(_DWORD *)(a1 + 348) = dword_140E273DC;
  *(_DWORD *)(a1 + 352) = dword_140E273E0;
  *(_QWORD *)(a1 + 360) = qword_140E273E8;
  *(_DWORD *)(a1 + 368) = dword_140E273F0;
  *(_QWORD *)(a1 + 376) = qword_140E273F8;
  *(_DWORD *)(a1 + 384) = dword_140E27400;
  v32 = KeAcquireSpinLockRaiseToDpc(&qword_140F10FD8);
  *(_QWORD *)(a1 + 272) = qword_140F10FC8;
  *(_QWORD *)(a1 + 264) = qword_140F10FD0;
  *(_QWORD *)(a1 + 280) = PopDisplayOnPerformance;
  KeReleaseSpinLock(&qword_140F10FD8, v32);
  result = Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a1 + 488) = v38 - dword_140E27410;
    *(_QWORD *)(a1 + 472) = qword_140E27408;
    *(LARGE_INTEGER *)(a1 + 480) = PerformanceCounter;
    *(_DWORD *)(a1 + 448) = v10;
    *(_QWORD *)(a1 + 456) = qword_140E272D0;
    result = *((_QWORD *)&v43 + 1);
    *(_QWORD *)(a1 + 464) = *((_QWORD *)&v43 + 1);
  }
  return result;
}
