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
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int EnergyDrainFromDischage; // eax
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  int v16; // r12d
  __int64 v17; // r15
  int v18; // eax
  unsigned __int128 v19; // rax
  unsigned __int64 v20; // r13
  ULONGLONG v21; // rbx
  ULONGLONG v22; // rax
  __int64 v23; // r11
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rcx
  ULONGLONG v28; // rax
  unsigned int v29; // r11d
  unsigned int v30; // r11d
  KIRQL v31; // al
  int v32; // ebx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rdx
  char v38; // r10
  int v39; // ecx
  __int128 v40; // xmm0
  char v41; // al
  __int64 v42; // r8
  __int64 v43; // r9
  int v44; // eax
  int v45; // edx
  KIRQL v46; // al
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 result; // rax
  ULONGLONG InterruptTimePrecise; // [rsp+20h] [rbp-A9h]
  unsigned __int64 v51; // [rsp+20h] [rbp-A9h]
  int v52; // [rsp+28h] [rbp-A1h]
  int v53; // [rsp+2Ch] [rbp-9Dh]
  int v54; // [rsp+30h] [rbp-99h]
  __int64 v55; // [rsp+38h] [rbp-91h]
  unsigned __int64 v56; // [rsp+40h] [rbp-89h]
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-81h] BYREF
  __int128 v58; // [rsp+50h] [rbp-79h] BYREF
  __int128 v59; // [rsp+60h] [rbp-69h] BYREF
  __int128 v60; // [rsp+70h] [rbp-59h]
  __int64 v61; // [rsp+80h] [rbp-49h]
  unsigned __int64 v62; // [rsp+88h] [rbp-41h]
  ULONGLONG v63; // [rsp+90h] [rbp-39h]
  ULONGLONG v64; // [rsp+98h] [rbp-31h]
  ULONGLONG v65; // [rsp+A0h] [rbp-29h]
  ULONGLONG v66; // [rsp+A8h] [rbp-21h]
  __int64 v67; // [rsp+B0h] [rbp-19h]
  __int128 v68; // [rsp+B8h] [rbp-11h] BYREF
  int v69; // [rsp+130h] [rbp+67h]
  int v70; // [rsp+138h] [rbp+6Fh] BYREF
  int v71; // [rsp+140h] [rbp+77h]
  int v72; // [rsp+148h] [rbp+7Fh]

  DWORD2(v58) = 0;
  *(_QWORD *)&v58 = 0LL;
  v61 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v68 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  PopCalculateIdleInformation((__int64)&v59);
  v4 = DWORD2(v60);
  v54 = (unsigned int)((__int64 (*)(void))Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline)() != 0
      ? v61
      : 0;
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v5 = (InterruptTimePrecise - qword_140E272C8) / 0xA;
  PopCurrentPowerState(&v68);
  if ( v5 )
  {
    EnergyDrainFromDischage = PopBatteryGetEnergyDrainFromDischage(PopCsConsumption, HIDWORD(v68), v6, v7);
    v69 = PopBatteryCapacityToRate(EnergyDrainFromDischage, v5, v9);
  }
  else
  {
    v69 = 0;
  }
  v10 = PopMeasureEnergyChange((__int64)&v58, (__int64)&CsSessionEnergyCounter);
  v72 = dword_140F1149C;
  if ( dword_140F1149C )
  {
    v11 = 100 * dword_140F114A0 % (unsigned int)dword_140F1149C;
    LODWORD(v10) = 100 * dword_140F114A0 / (unsigned int)dword_140F1149C;
  }
  else
  {
    LOBYTE(v10) = 0;
  }
  v12 = 0LL;
  v71 = v10;
  if ( (dword_140F11490 & 0x40000000) == 0 )
  {
    v12 = (unsigned int)dword_140F114A0;
  }
  v52 = v12;
  if ( (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline(v12, v11) )
  {
    v14 = qword_140E272D0;
    if ( *((_QWORD *)&v59 + 1) < (unsigned __int64)qword_140E272D0 )
    {
      v55 = 0LL;
      v16 = 4;
      goto LABEL_15;
    }
    v15 = *((_QWORD *)&v59 + 1) - qword_140E272D0;
    v16 = (v5 < *((_QWORD *)&v59 + 1) - qword_140E272D0) + 1;
  }
  else
  {
    v16 = 0;
    v15 = *((_QWORD *)&v59 + 1) - qword_140E272D0;
  }
  v55 = v15;
LABEL_15:
  v53 = v4 - dword_140E272E0;
  if ( (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline(v14, v13) )
  {
    if ( qword_140E27368 == -1 || (_QWORD)v60 == -1LL )
    {
      v17 = -1LL;
      v18 = 128;
    }
    else if ( (unsigned __int64)v60 < qword_140E27368 )
    {
      v17 = 0LL;
      v18 = 64;
    }
    else
    {
      v17 = v60 - qword_140E27368;
      if ( (__int64)v60 - qword_140E27368 <= v5 )
      {
        v18 = 16;
      }
      else
      {
        v17 = v5;
        v18 = 32;
      }
    }
    v16 |= v18;
  }
  else
  {
    v17 = PopCalculateTotalHwDripsResidencyV0(qword_140E27368, v60, v5);
  }
  *((_QWORD *)&v19 + 1) = (KiAccumulatedDeepSleepTimerRebasing - qword_140E272E8) / 0xAuLL;
  v67 = *((_QWORD *)&v19 + 1);
  v62 = v5 + qword_140E272D8 - v59;
  v20 = _InterlockedExchangeAdd64(&qword_140E27440, 0LL);
  if ( v20 )
  {
    v19 = (v20 - qword_140E272C8) * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL;
    v20 = (v20 - qword_140E272C8) / 0xA;
  }
  if ( (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline(
                       KiAccumulatedDeepSleepTimerRebasing - qword_140E272E8,
                       *((_QWORD *)&v19 + 1)) )
  {
    v21 = PpmConvertTimeTo(qword_140E27308, 0xF4240uLL);
  }
  else
  {
    v21 = 0LL;
  }
  v22 = PpmConvertTimeTo(qword_140E272F8, 0xF4240uLL);
  v63 = v23 - v22;
  if ( (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline(v25, v24) )
  {
    v26 = v5 - v21;
  }
  else
  {
    v26 = v5 - qword_140E27308;
  }
  v27 = qword_140E27318;
  v56 = v26;
  if ( qword_140E27310 )
  {
    if ( qword_140E272C8 <= (unsigned __int64)qword_140E27310 )
    {
      v28 = InterruptTimePrecise - qword_140E27310;
    }
    else
    {
      v28 = InterruptTimePrecise - qword_140E272C8;
    }
    v27 = v28 + qword_140E27318;
  }
  v51 = v27 / 0xA;
  v64 = PpmConvertTimeTo(qword_140E27328, 0xF4240uLL);
  v65 = PpmConvertTimeTo(qword_140E27338, v29);
  v66 = PpmConvertTimeTo(qword_140E27350, v30);
  v31 = KeAcquireSpinLockRaiseToDpc(&PopModernStandbyTransitionInfo);
  v32 = dword_140E0B9A8;
  KeReleaseSpinLock(&PopModernStandbyTransitionInfo, v31);
  v33 = 0LL;
  v34 = 0LL;
  if ( PpmPlatformStates && (unsigned int)dword_140E27480 < *(_DWORD *)PpmPlatformStates )
  {
    v35 = *(_QWORD *)(PpmPlatformStates + 48);
    v36 = 1032LL * (unsigned int)dword_140E27480;
    v33 = *(_QWORD *)(v36 + v35 + 104);
    v34 = *(_QWORD *)(v36 + v35 + 96);
  }
  v70 = 0;
  PopQueryInputSuppressionCount(&v70, PpmPlatformStates, v33 - qword_140E27370, v34 - qword_140E27378);
  v37 = (unsigned int)(v70 - dword_140E273D0);
  v70 = 0;
  PopQueryPowerButtonSuppressionCount(&v70, v37);
  v39 = v70 - dword_140E273D4;
  v40 = v58;
  *(_DWORD *)a1 = v69;
  *(_DWORD *)(a1 + 24) = v72;
  *(_DWORD *)(a1 + 28) = v52;
  *(_QWORD *)(a1 + 40) = v55;
  *(_QWORD *)(a1 + 48) = v62;
  *(_DWORD *)(a1 + 56) = v53;
  *(_QWORD *)(a1 + 72) = v63;
  *(_QWORD *)(a1 + 88) = v51;
  *(_QWORD *)(a1 + 96) = v64;
  *(_QWORD *)(a1 + 104) = v65;
  *(_QWORD *)(a1 + 392) = v66;
  *(_QWORD *)(a1 + 80) = v56;
  *(_OWORD *)(a1 + 8) = v40;
  *(_QWORD *)(a1 + 32) = v5;
  *(_QWORD *)(a1 + 64) = v20;
  *(_DWORD *)(a1 + 128) = v32;
  *(_DWORD *)(a1 + 132) = a2;
  *(_QWORD *)(a1 + 144) = v17;
  *(_DWORD *)(a1 + 120) = dword_140E272E4;
  *(_QWORD *)(a1 + 112) = v67;
  v41 = 2 * v71;
  *(_QWORD *)(a1 + 152) = v42;
  *(_QWORD *)(a1 + 160) = v43;
  *(_BYTE *)(a1 + 136) = v41 | v38 & 1;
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
  *(_DWORD *)(a1 + 212) = HIDWORD(v68);
  *(_DWORD *)(a1 + 216) = DWORD2(v68);
  *(_BYTE *)(a1 + 224) = byte_140E273AC;
  *(_BYTE *)(a1 + 225) = byte_140E273AD;
  *(_DWORD *)(a1 + 228) = dword_140E273B0;
  v44 = dword_140E273B4;
  *(_DWORD *)(a1 + 344) = v39;
  *(_DWORD *)(a1 + 232) = v44;
  *(_DWORD *)(a1 + 240) = v45;
  *(_QWORD *)(a1 + 248) = qword_140E27358;
  *(_QWORD *)(a1 + 256) = qword_140E27360;
  *(_DWORD *)(a1 + 236) = dword_140E273D8;
  *(_DWORD *)(a1 + 348) = dword_140E273DC;
  *(_DWORD *)(a1 + 352) = dword_140E273E0;
  *(_QWORD *)(a1 + 360) = qword_140E273E8;
  *(_DWORD *)(a1 + 368) = dword_140E273F0;
  *(_QWORD *)(a1 + 376) = qword_140E273F8;
  *(_DWORD *)(a1 + 384) = dword_140E27400;
  v46 = KeAcquireSpinLockRaiseToDpc(&qword_140F10FD8);
  *(_QWORD *)(a1 + 272) = qword_140F10FC8;
  *(_QWORD *)(a1 + 264) = qword_140F10FD0;
  *(_QWORD *)(a1 + 280) = PopDisplayOnPerformance;
  KeReleaseSpinLock(&qword_140F10FD8, v46);
  result = Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline(v48, v47);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a1 + 488) = v54 - dword_140E27410;
    *(_QWORD *)(a1 + 472) = qword_140E27408;
    *(LARGE_INTEGER *)(a1 + 480) = PerformanceCounter;
    *(_DWORD *)(a1 + 448) = v16;
    *(_QWORD *)(a1 + 456) = qword_140E272D0;
    result = *((_QWORD *)&v59 + 1);
    *(_QWORD *)(a1 + 464) = *((_QWORD *)&v59 + 1);
  }
  return result;
}
