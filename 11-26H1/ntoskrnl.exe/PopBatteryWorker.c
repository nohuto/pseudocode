/*
 * XREFs of PopBatteryWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DbgPrintEx
 *     ExfUnblockPushLock
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 *     Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline
 *     IoCancelIrp
 *     KeCancelTimer
 *     KeWaitForSingleObject
 *     KiQueryUnbiasedInterruptTime
 *     KiSetTimerEx
 *     PfLockSharedAcquire
 *     PopAccountBatteryEnergyChange
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBatteryApplyCompositeState
 *     PopBatteryEstimatesSpoiled
 *     PopBatteryInitialize
 *     PopBatteryPublishChargeLimitStatus
 *     PopBatteryQueryEstimatedTime
 *     PopBatteryQueryStatus
 *     PopBatteryQueueWork
 *     PopBatteryReadTag
 *     PopBatterySetChargeLimitControl
 *     PopBatteryUpdateCompositeInformation
 *     PopBatteryWaitTag
 *     PopEstimateChargeTime
 *     PopEvaluateWeakChargerState
 *     PopGetDischargeStartStatus
 *     PopPowerAdapterPublishRecState
 *     PopPowerAdapterQueryStatus
 *     PopPowerAdapterSetGridForecast
 *     PopPowerAdapterSetStatus
 *     PopPowerAdapterTraceFailure
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopResetCBTriggers
 *     PopSetPowerSettingValueAcDc
 *     ZwUpdateWnfStateData
 */

_QWORD *__fastcall PopBatteryWorker()
{
  int v0; // r12d
  unsigned int v1; // r14d
  int v2; // r15d
  bool v3; // r13
  int DischargeStartStatus; // eax
  __int64 v5; // rdi
  __int64 *v6; // rbx
  int v7; // ecx
  __int64 *i; // rbx
  int v9; // eax
  __int32 v10; // r12d
  __int64 v11; // rax
  __int64 *v12; // rbx
  __int64 **v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // rbx
  int v17; // edi
  int v18; // esi
  int v19; // r12d
  int v20; // r13d
  signed __int64 v21; // rsi
  bool v22; // zf
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r14
  int v25; // ecx
  int v26; // r12d
  int EstimatedTime; // eax
  int v28; // ecx
  int v29; // eax
  signed __int8 v30; // bl
  signed __int8 v31; // al
  int v32; // eax
  unsigned int v33; // eax
  NTSTATUS v34; // eax
  int v35; // r14d
  int v36; // eax
  signed __int8 v37; // bl
  signed __int8 v38; // al
  char v39; // al
  int v40; // ebx
  int v41; // esi
  __int128 v42; // xmm6
  __int128 v43; // xmm7
  NTSTATUS Status; // eax
  char v45; // al
  char v46; // dl
  struct _EVENT_DATA_DESCRIPTOR v47; // xmm0
  struct _EVENT_DATA_DESCRIPTOR v48; // xmm1
  int v49; // r8d
  __int64 v50; // rcx
  unsigned __int8 v51; // r15
  unsigned int v52; // r10d
  unsigned int v53; // edx
  int v54; // r9d
  int v55; // r11d
  int v56; // r12d
  int v57; // esi
  int v58; // r13d
  unsigned __int64 UnbiasedInterruptTime; // rax
  __int64 v60; // rbx
  int v61; // edi
  int v62; // r14d
  int v63; // r15d
  int v64; // ecx
  int v65; // eax
  int v66; // eax
  unsigned int v67; // r8d
  int v68; // ecx
  int v69; // r9d
  int v70; // eax
  __int64 v71; // rcx
  int v72; // esi
  unsigned int v73; // r9d
  __int64 *v74; // rbx
  int v75; // eax
  unsigned int v76; // ecx
  char v77; // si
  int v78; // r8d
  NTSTATUS updated; // ebx
  int v80; // r8d
  const CHAR *v81; // rdx
  const CHAR *v82; // r8
  const CHAR *v83; // rdx
  const CHAR *v84; // r8
  unsigned __int8 v85; // r9
  const CHAR *v86; // rdx
  const CHAR *v87; // r8
  const CHAR *v88; // rdx
  int v89; // ebx
  bool v90; // cf
  __int16 v91; // bx
  char v92; // al
  char v93; // cl
  __int16 v94; // dx
  __int64 *j; // rbx
  char v96; // al
  char v97; // bl
  char v98; // r12
  NTSTATUS v99; // ebx
  const CHAR *v100; // rdx
  char v101; // r8
  const CHAR *v102; // rdx
  const CHAR *v103; // r10
  char v104; // r8
  const CHAR *v105; // rdx
  const CHAR *v106; // r10
  char v107; // r8
  const CHAR *v108; // rdx
  const CHAR *v109; // r10
  char v110; // r8
  const CHAR *v111; // rdx
  const CHAR *v112; // r10
  char v113; // r8
  const CHAR *v114; // rdx
  const CHAR *v115; // r10
  char v116; // r8
  const CHAR *v117; // rdx
  const CHAR *v118; // r10
  const CHAR *v119; // rdx
  char v120; // r8
  const CHAR *v121; // r10
  const CHAR *v122; // rdx
  int v123; // r9d
  unsigned int v124; // eax
  unsigned __int64 v125; // rax
  const CHAR *v126; // rdx
  char *v127; // rdx
  const CHAR *v128; // rdx
  char v129; // r8
  const CHAR *v130; // rdx
  const CHAR *v131; // r10
  char v132; // r8
  const CHAR *v133; // rdx
  const CHAR *v134; // r10
  char v135; // r8
  const CHAR *v136; // rdx
  const CHAR *v137; // r10
  char v138; // r8
  const CHAR *v139; // rdx
  const CHAR *v140; // r10
  char v141; // r8
  const CHAR *v142; // rdx
  const CHAR *v143; // r10
  char v144; // r8
  const CHAR *v145; // rdx
  const CHAR *v146; // r10
  const CHAR *v147; // rdx
  char v148; // r8
  const CHAR *v149; // r10
  const CHAR *v150; // rdx
  const CHAR *v151; // r10
  const CHAR *v152; // rdx
  int v153; // r9d
  unsigned int v154; // eax
  unsigned __int64 v155; // rax
  const CHAR *v156; // rdx
  NTSTATUS v157; // eax
  signed __int32 v159[8]; // [rsp+8h] [rbp-100h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR MatchingChangeStamp; // [rsp+30h] [rbp-D8h]
  __int64 CheckStamp; // [rsp+38h] [rbp-D0h]
  __int64 v163; // [rsp+40h] [rbp-C8h]
  __int64 v164; // [rsp+48h] [rbp-C0h]
  bool v165; // [rsp+58h] [rbp-B0h] BYREF
  int v166; // [rsp+5Ch] [rbp-ACh] BYREF
  bool Buffer; // [rsp+60h] [rbp-A8h] BYREF
  char Buffer_1; // [rsp+61h] [rbp-A7h] BYREF
  int v169; // [rsp+64h] [rbp-A4h] BYREF
  int v170; // [rsp+68h] [rbp-A0h] BYREF
  int v171; // [rsp+6Ch] [rbp-9Ch]
  int v172; // [rsp+70h] [rbp-98h] BYREF
  int v173; // [rsp+74h] [rbp-94h] BYREF
  int v174; // [rsp+78h] [rbp-90h] BYREF
  int v175; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v176; // [rsp+80h] [rbp-88h] BYREF
  __int64 v177; // [rsp+88h] [rbp-80h] BYREF
  int v178; // [rsp+90h] [rbp-78h]
  __int64 v179; // [rsp+98h] [rbp-70h] BYREF
  __int64 v180; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v181; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v182; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v183; // [rsp+B8h] [rbp-50h] BYREF
  _DWORD v184[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v185; // [rsp+D0h] [rbp-38h]
  __int128 v186; // [rsp+E0h] [rbp-28h]
  _OWORD v187[3]; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v188[4]; // [rsp+128h] [rbp+20h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v189[2]; // [rsp+168h] [rbp+60h] BYREF
  bool *v190; // [rsp+188h] [rbp+80h]
  __int64 v191; // [rsp+190h] [rbp+88h]
  __int64 *v192; // [rsp+198h] [rbp+90h] BYREF
  __int64 v193; // [rsp+1A0h] [rbp+98h]
  int *v194; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v195; // [rsp+1B0h] [rbp+A8h]
  _QWORD v196[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v197[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v198[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v199[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v200[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v201[16]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE v202[16]; // [rsp+218h] [rbp+110h] BYREF
  _QWORD v203[2]; // [rsp+228h] [rbp+120h] BYREF
  int *v204; // [rsp+238h] [rbp+130h]
  __int64 v205; // [rsp+240h] [rbp+138h]
  int *v206; // [rsp+248h] [rbp+140h]
  __int64 v207; // [rsp+250h] [rbp+148h]
  __int64 *v208; // [rsp+258h] [rbp+150h]
  __int64 v209; // [rsp+260h] [rbp+158h]
  int *v210; // [rsp+268h] [rbp+160h]
  __int64 v211; // [rsp+270h] [rbp+168h]
  __int64 *v212; // [rsp+278h] [rbp+170h]
  __int64 v213; // [rsp+280h] [rbp+178h]
  int *v214; // [rsp+288h] [rbp+180h]
  __int64 v215; // [rsp+290h] [rbp+188h]
  int *v216; // [rsp+298h] [rbp+190h]
  __int64 v217; // [rsp+2A0h] [rbp+198h]
  _QWORD v218[2]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _QWORD v219[2]; // [rsp+2B8h] [rbp+1B0h] BYREF
  int *v220; // [rsp+2C8h] [rbp+1C0h]
  __int64 v221; // [rsp+2D0h] [rbp+1C8h]
  int *v222; // [rsp+2D8h] [rbp+1D0h]
  __int64 v223; // [rsp+2E0h] [rbp+1D8h]
  struct _EVENT_DATA_DESCRIPTOR v224[2]; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int64 *v225; // [rsp+308h] [rbp+200h]
  __int64 v226; // [rsp+310h] [rbp+208h]

  v3 = 0;
  v181 = 0LL;
  v182 = 0LL;
  v183 = 0LL;
  Buffer = 0;
  memset(v187, 0, 44);
  memset(v188, 0, 60);
  PfLockSharedAcquire((struct _KTHREAD *)&PopPolicyDeviceLock);
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopCB);
  DischargeStartStatus = PopGetDischargeStartStatus();
  v5 = qword_140F116D8;
  v6 = (__int64 *)qword_140F11450;
  v177 = qword_140F116D8;
  v178 = DischargeStartStatus;
  while ( v6 != &qword_140F11450 )
  {
    IoCancelIrp((PIRP)*(v6 - 1));
    v6 = (__int64 *)*v6;
  }
  v7 = 1;
  if ( v5 && (unsigned int)(*(_DWORD *)(v5 + 128) - 1) <= 1 )
  {
    IoCancelIrp(*(PIRP *)(v5 + 56));
  }
  for ( i = (__int64 *)qword_140F11450; i != &qword_140F11450; i = (__int64 *)*i )
  {
    KeWaitForSingleObject(i + 2, Executive, 0, 0, 0LL);
  }
  if ( v5 && (unsigned int)(*(_DWORD *)(v5 + 128) - 1) <= 1 )
  {
    KeWaitForSingleObject((PVOID)(v5 + 104), Executive, 0, 0, 0LL);
  }
  LOBYTE(v0) = 0;
  LOBYTE(v7) = 0;
  v166 = v0;
  LOBYTE(v9) = 0;
  v175 = v7;
  while ( 1 )
  {
    LOBYTE(v2) = 0;
    LODWORD(v179) = 0;
    LOBYTE(v1) = 0;
    LODWORD(v180) = v2;
    v170 = v1;
    v10 = _InterlockedExchange(&PopBatteryWorkRequests, 0x80000000);
    v9 = (unsigned __int8)v9;
    v169 = v10;
    v165 = (v10 & 2) != 0;
    if ( (v10 & 8) != 0 )
    {
      v9 = 1;
    }
    v174 = v9;
    if ( (v10 & 0x10) != 0 )
    {
      PopAcquirePolicyLock();
      PopResetCBTriggers(0x80u);
      PopReleasePolicyLock();
    }
    v173 = v10 & 0x40;
    LOBYTE(v171) = v173 != 0;
    v176 = v173 != 0;
    if ( (v10 & 0x80u) != 0 && v5 && (unsigned int)(*(_DWORD *)(v5 + 128) - 1) <= 1 )
    {
      LOBYTE(v2) = (*(_BYTE *)(v5 + 140) & 1) != 0;
      LODWORD(v180) = (unsigned __int8)v2;
    }
    if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline()
      && (v10 & 0x200) != 0
      && v5
      && (unsigned int)(*(_DWORD *)(v5 + 128) - 1) <= 1 )
    {
      v3 = (*(_BYTE *)(v5 + 140) & 1) != 0;
      LODWORD(v179) = v3;
    }
    if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline() )
    {
      LOBYTE(v1) = (v10 & 0x100) != 0;
      v170 = (unsigned __int8)v1;
    }
    v11 = qword_140F11450;
    if ( (__int64 *)qword_140F11450 == &qword_140F11450 )
    {
      v165 = (v10 & 2) != 0;
    }
    else
    {
      do
      {
        v12 = *(__int64 **)v11;
        if ( *(_DWORD *)(v11 + 40) == 2 )
        {
          if ( v12[1] != v11 || (v13 = *(__int64 ***)(v11 + 8), *v13 != (__int64 *)v11) )
          {
            __fastfail(3u);
          }
          *v13 = v12;
          v14 = v11 - 64;
          v12[1] = (__int64)v13;
          *(_QWORD *)v11 = 0LL;
          ++dword_140F114B4;
          --dword_140F11434;
          byte_140F11438 = 1;
          if ( (int)PopBatteryReadTag(v11 - 64) < 0 )
          {
            PopBatteryWaitTag(v14);
          }
          v165 = 1;
        }
        v11 = (__int64)v12;
      }
      while ( v12 != &qword_140F11450 );
    }
    v15 = qword_140F11440;
    for ( Buffer_1 = 0; (__int64 *)v15 != &qword_140F11440; v15 = *(_QWORD *)v15 )
    {
      if ( *(_DWORD *)(v15 + 104) == 1 )
      {
        KeWaitForSingleObject((PVOID)(v15 + 80), Executive, 0, 0, 0LL);
        if ( PopBatteryInitialize(v15) < 0 )
        {
          PopBatteryWaitTag(v15);
        }
        else
        {
          v165 = 1;
        }
      }
    }
    v16 = qword_140F11450;
    if ( (__int64 *)qword_140F11450 != &qword_140F11450 )
    {
      v17 = v175;
      do
      {
        v18 = *(_DWORD *)(v16 + 112);
        v19 = *(_DWORD *)(v16 + 100);
        v20 = *(_DWORD *)(v16 + 104);
        v172 = v18;
        if ( PopBatteryQueryStatus(v16 - 64, 1) >= 0 )
        {
          if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline()
            && HIBYTE(word_140F116C0)
            && (_BYTE)v1 )
          {
            _m_prefetchw(&PopBatteryChargeLimitState);
            v21 = PopBatteryChargeLimitState;
            do
            {
              v23 = _InterlockedCompareExchange64(&PopBatteryChargeLimitState, v21, v21);
              v22 = v21 == v23;
              v21 = v23;
            }
            while ( !v22 );
            v24 = HIDWORD(v23);
            if ( v23 != *(_QWORD *)(v16 + 220) && PopBatterySetChargeLimitControl(v16 - 64, v23, SHIDWORD(v23)) >= 0 )
            {
              *(_DWORD *)(v16 + 220) = v21;
              *(_DWORD *)(v16 + 224) = v24;
            }
            v18 = v172;
            LOBYTE(v1) = v170;
          }
          PopAccountBatteryEnergyChange(v16 - 64);
          v25 = *(_DWORD *)(v16 + 100);
          v17 = (unsigned __int8)v17;
          if ( v19 != v25 )
          {
            v17 = 1;
          }
          v26 = v19 & 7;
          if ( (_BYTE)v26 == (v25 & 7) )
          {
            if ( v20 != *(_DWORD *)(v16 + 104) || v18 != *(_DWORD *)(v16 + 112) )
            {
              LOBYTE(v174) = 1;
            }
          }
          else
          {
            LOBYTE(v26) = 1;
            v166 = v26;
          }
          EstimatedTime = -1;
          if ( (v25 & 2) != 0 )
          {
            EstimatedTime = PopBatteryQueryEstimatedTime(v16 - 64, 0);
          }
          *(_DWORD *)(v16 + 144) = EstimatedTime;
          v28 = 0;
          if ( EstimatedTime != -1 )
          {
            v28 = EstimatedTime;
          }
          v29 = *(_DWORD *)(v16 + 112);
          LODWORD(v164) = v28;
          LODWORD(v163) = v29;
          LODWORD(CheckStamp) = *(_DWORD *)(v16 + 108);
          LODWORD(MatchingChangeStamp) = *(_DWORD *)(v16 + 104);
          LODWORD(Timeout) = *(_DWORD *)(v16 + 100);
          DbgPrintEx(
            0x92u,
            3u,
            "\n"
            "Battery Status [%p]\n"
            "|-- PowerState = 0x%08x\n"
            "|-- Capacity   = %u\n"
            "|-- Voltage    = %u\n"
            "|-- Rate       = %d\n"
            "|-- Est Time   = %u\n",
            v16 - 64,
            Timeout,
            MatchingChangeStamp,
            CheckStamp,
            v163,
            v164);
        }
        else
        {
          *(_DWORD *)(v16 + 40) = 2;
          PopBatteryQueueWork(1u);
        }
        v16 = *(_QWORD *)v16;
      }
      while ( (__int64 *)v16 != &qword_140F11450 );
      LOBYTE(v2) = v180;
      LOBYTE(v10) = v169;
      v3 = v179;
      v175 = v17;
      v5 = v177;
    }
    if ( !v5 || (unsigned int)(*(_DWORD *)(v5 + 128) - 1) > 1 )
    {
      goto LABEL_84;
    }
    if ( (_BYTE)v2 )
    {
      if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
      {
        _m_prefetchw(&PopPowerAdapterRecOverrideValue);
        v37 = PopPowerAdapterRecOverrideValue;
        do
        {
          v38 = _InterlockedCompareExchange8(&PopPowerAdapterRecOverrideValue, v37, v37);
          v22 = v37 == v38;
          v37 = v38;
        }
        while ( !v22 );
        if ( (v38 & 3) == (*(_BYTE *)(v5 + 217) & 3) )
        {
          goto LABEL_84;
        }
        v34 = PopPowerAdapterSetStatus(v5);
        if ( v34 >= 0 )
        {
          v39 = *(_BYTE *)(v5 + 217);
          *(_DWORD *)(v5 + 128) = 1;
          *(_BYTE *)(v5 + 217) = v39 ^ (v37 ^ v39) & 1 ^ (v37 ^ v39 ^ (v37 ^ v39) & 1) & 2;
          goto LABEL_84;
        }
      }
      else
      {
        _m_prefetchw(&PopPowerAdapterRecOverride);
        v30 = PopPowerAdapterRecOverride;
        do
        {
          v31 = _InterlockedCompareExchange8(&PopPowerAdapterRecOverride, v30, v30);
          v22 = v30 == v31;
          v30 = v31;
        }
        while ( !v22 );
        if ( v31 == *(_BYTE *)(v5 + 216) )
        {
          goto LABEL_84;
        }
        v32 = *(_DWORD *)(v5 + 180);
        if ( v30 )
        {
          v33 = v32 | 4;
        }
        else
        {
          v33 = v32 & 0xFFFFFFFB;
        }
        *(_DWORD *)(v5 + 180) = v33;
        v34 = PopPowerAdapterSetStatus(v5);
        if ( v34 >= 0 )
        {
          *(_BYTE *)(v5 + 216) = v30;
          *(_DWORD *)(v5 + 128) = 1;
          goto LABEL_84;
        }
      }
      PopPowerAdapterTraceFailure((_DWORD *)v5, 3, v34);
LABEL_84:
      v35 = v166;
      goto LABEL_85;
    }
    v40 = *(_DWORD *)(v5 + 176);
    v41 = *(_DWORD *)(v5 + 180);
    v42 = *(_OWORD *)(v5 + 184);
    v43 = *(_OWORD *)(v5 + 200);
    Status = PopPowerAdapterQueryStatus(v5, 1);
    if ( Status < 0 )
    {
      PopPowerAdapterTraceFailure((_DWORD *)v5, 4, Status);
      goto LABEL_84;
    }
    v45 = *(_BYTE *)(v5 + 180) & 1;
    v35 = (unsigned __int8)v166;
    *(_DWORD *)(v5 + 128) = 1;
    if ( (v41 & 1) != v45 )
    {
      v35 = 1;
    }
    v166 = v35;
    if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
    {
      v46 = *(_BYTE *)(v5 + 217);
      if ( (v46 & 4) == 0 )
      {
        *(_BYTE *)(v5 + 217) = ((*(_DWORD *)(v5 + 180) & 4) != 0) | v46 & 0xFC | ((*(_DWORD *)(v5 + 180) & 8) != 0
                                                                                ? 6
                                                                                : 4);
        _InterlockedOr8(&PopPowerAdapterRecOverrideValue, 4u);
        if ( (*(_BYTE *)(v5 + 217) & 1) != 0 )
        {
          _InterlockedOr8(&PopPowerAdapterRecOverrideValue, 1u);
        }
        if ( (*(_BYTE *)(v5 + 217) & 2) != 0 )
        {
          _InterlockedOr8(&PopPowerAdapterRecOverrideValue, 2u);
        }
      }
    }
    if ( (*(_DWORD *)(v5 + 140) & 1) != 0 )
    {
      v47 = *(struct _EVENT_DATA_DESCRIPTOR *)(v5 + 176);
      v184[0] = v40;
      v48 = *(struct _EVENT_DATA_DESCRIPTOR *)(v5 + 192);
      v184[1] = v41;
      v224[0] = v47;
      v225 = *(__int64 **)(v5 + 208);
      v224[1] = v48;
      v185 = v42;
      v186 = v43;
      PopPowerAdapterPublishRecState((__int64)v184, (LARGE_INTEGER *)v224);
      if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (v41 & 4) != 0 && (*(_DWORD *)(v5 + 180) & 4) == 0 )
        {
          *(_BYTE *)(v5 + 217) &= ~1u;
          _InterlockedAnd8(&PopPowerAdapterRecOverrideValue, 0xFEu);
        }
      }
    }
LABEL_85:
    if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v3 )
      {
        if ( v5 )
        {
          if ( (unsigned int)(*(_DWORD *)(v5 + 128) - 1) <= 1 )
          {
            v36 = PopPowerAdapterSetGridForecast(v5);
            if ( v36 < 0 )
            {
              PopPowerAdapterTraceFailure((_DWORD *)v5, 5, v36);
            }
          }
        }
      }
    }
    if ( v165 )
    {
      PopBatteryUpdateCompositeInformation();
      LOBYTE(v35) = 1;
      PopMaxChargeRate = 0LL;
      v166 = v35;
    }
    if ( (v10 & 4) != 0 || (_BYTE)v35 )
    {
      if ( PopEstimateSpoilerMask )
      {
        PopEstimateSpoiledUntilTime = -1LL;
        KeCancelTimer(&stru_140F0E020);
      }
      else
      {
        PopEstimateSpoiledUntilTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 300000000LL;
        KiSetTimerEx((unsigned __int64)&stru_140F0E020, -300000000LL, 0, 0, (__int64)&PopPostSpoilingRefresh);
      }
    }
    v49 = 0;
    v50 = -1LL;
    *(_QWORD *)&v187[0] = 0xFFFFFFFF00000000uLL;
    v51 = 0;
    *(_QWORD *)&v187[1] = 0xFFFFFFFF00000000uLL;
    v52 = 0x80000000;
    v170 = 0x80000000;
    v53 = -1;
    *(_QWORD *)((char *)&v187[2] + 4) = 0LL;
    v54 = -1;
    v55 = -1;
    *((_QWORD *)&v187[0] + 1) = 0x80000000FFFFFFFFuLL;
    v56 = -1;
    v57 = -1;
    v58 = -1;
    *((_QWORD *)&v187[1] + 1) = -1LL;
    v1 = -1;
    LODWORD(v187[2]) = -1;
    v172 = 0;
    v181 = -1LL;
    v182 = -1LL;
    v169 = -1;
    if ( dword_140F11434 )
    {
      v60 = qword_140F11450;
      if ( (__int64 *)qword_140F11450 != &qword_140F11450 )
      {
        v61 = v172;
        while ( 1 )
        {
          v62 = *(_DWORD *)(v60 + 100);
          v63 = v62 & 0xE7 | 8;
          if ( (*(_BYTE *)(v60 + 100) & 0xA) != 0xA )
          {
            v63 = *(_DWORD *)(v60 + 100) & 0xE7;
          }
          v64 = 0;
          if ( (v49 & 0x10) == 0 && (v62 & 0x11) == 0x11 )
          {
            v64 = 16;
          }
          v65 = v62 & 0x10;
          if ( (v62 & 1) != 0 )
          {
            v66 = v65 != 0 ? 2 : 8;
          }
          else
          {
            v66 = v65 != 0 ? 1 : 4;
          }
          v61 |= v66;
          LODWORD(v187[0]) = v63 | v49 ^ v64;
          if ( *(_DWORD *)(v60 + 104) != -1 )
          {
            if ( v54 == -1 )
            {
              v54 = 0;
            }
            DWORD1(v187[0]) = v54;
            DWORD1(v187[0]) = *(_DWORD *)(v60 + 104) + v54;
          }
          if ( *(_DWORD *)(v60 + 108) != -1 )
          {
            if ( v53 == -1 )
            {
              v53 = 0;
            }
            DWORD2(v187[0]) = v53;
            if ( *(_DWORD *)(v60 + 108) > v53 )
            {
              v53 = *(_DWORD *)(v60 + 108);
            }
            DWORD2(v187[0]) = v53;
          }
          if ( *(_DWORD *)(v60 + 112) != 0x80000000 )
          {
            if ( v52 == 0x80000000 )
            {
              v52 = 0;
            }
            HIDWORD(v187[0]) = v52;
            HIDWORD(v187[0]) = *(_DWORD *)(v60 + 112) + v52;
          }
          v67 = *(_DWORD *)(v60 + 108);
          if ( v67 != -1 )
          {
            v68 = *(_DWORD *)(v60 + 112);
            if ( v68 != 0x80000000 )
            {
              v69 = 0;
              if ( v170 != 0x80000000 )
              {
                v69 = v170;
              }
              if ( v67 )
              {
                v70 = (int)(1000 * v68 + (v67 >> 1)) / (int)v67;
              }
              else
              {
                v70 = 0;
              }
              v170 = v69 + v70;
            }
          }
          if ( *(_DWORD *)(v60 + 120) != -1 )
          {
            if ( v55 == -1 )
            {
              v55 = 0;
            }
            DWORD1(v187[1]) = v55;
            DWORD1(v187[1]) = *(_DWORD *)(v60 + 120) + v55;
          }
          if ( *(_DWORD *)(v60 + 128) != -1 )
          {
            if ( v57 == -1 )
            {
              v57 = 0;
            }
            HIDWORD(v187[1]) = v57;
            HIDWORD(v187[1]) = *(_DWORD *)(v60 + 128) + v57;
          }
          if ( *(_DWORD *)(v60 + 124) != -1 )
          {
            if ( v56 == -1 )
            {
              v56 = *(_DWORD *)(v60 + 124);
            }
            DWORD2(v187[1]) = v56;
          }
          if ( *(_DWORD *)(v60 + 132) != -1 )
          {
            if ( v58 == -1 )
            {
              v58 = *(_DWORD *)(v60 + 132);
            }
            LODWORD(v187[2]) = v58;
          }
          if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( HIBYTE(word_140F116C0) )
            {
              DWORD1(v187[2]) |= *(_DWORD *)(v60 + 136);
              DWORD2(v187[2]) = *(_DWORD *)(v60 + 140);
              if ( (qword_140F11484 & 0x10) != 0 && (*(_DWORD *)(v60 + 136) & 0x10) == 0 )
              {
                *(_DWORD *)(v60 + 220) &= ~8u;
              }
            }
          }
          v60 = *(_QWORD *)v60;
          v49 = v187[0];
          if ( (__int64 *)v60 == &qword_140F11450 )
          {
            break;
          }
          v58 = v187[2];
          v57 = HIDWORD(v187[1]);
          v56 = DWORD2(v187[1]);
          v55 = DWORD1(v187[1]);
          v52 = HIDWORD(v187[0]);
          v53 = DWORD2(v187[0]);
          v54 = DWORD1(v187[0]);
        }
        v1 = v169;
        v172 = v61;
        v5 = v177;
        v51 = v172;
      }
      if ( (v49 & 2) != 0 )
      {
        v49 &= ~4u;
        LODWORD(v187[0]) = v49;
      }
      if ( (v49 & 1) != 0 || PopDisableBatteryDischargeEstimator )
      {
        if ( (v49 & 4) != 0 )
        {
          v181 = PopEstimateChargeTime();
LABEL_195:
          LOBYTE(v49) = v187[0];
        }
      }
      else
      {
        v71 = qword_140F11450;
        v72 = 0;
        if ( (__int64 *)qword_140F11450 != &qword_140F11450 )
        {
          do
          {
            v73 = *(_DWORD *)(v71 + 144);
            if ( v73 - 1 <= 0xFFFFFFFD )
            {
              v72 -= 3600 * *(_DWORD *)(v71 + 104) / v73;
            }
            v71 = *(_QWORD *)v71;
          }
          while ( (__int64 *)v71 != &qword_140F11450 );
          if ( v72 )
          {
            v74 = (__int64 *)qword_140F11450;
            do
            {
              v75 = PopBatteryQueryEstimatedTime((__int64)(v74 - 8), v72);
              if ( v75 != -1 )
              {
                v76 = 0;
                if ( v1 != -1 )
                {
                  v76 = v1;
                }
                v1 = v75 + v76;
              }
              v74 = (__int64 *)*v74;
            }
            while ( v74 != &qword_140F11450 );
            goto LABEL_195;
          }
        }
      }
    }
    else
    {
      LOBYTE(v49) = 1;
      LODWORD(v187[0]) = 1;
      if ( v178 == 3 )
      {
        LOBYTE(v50) = 1;
        UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v50, 0xFFFFFFFFLL, 1LL, 0xFFFFFFFFLL);
        LOBYTE(v49) = v187[0];
        if ( UnbiasedInterruptTime >= 0x11E1A300 )
        {
          v178 = 1;
        }
      }
    }
    v77 = v49 & 1;
    v3 = 0;
    if ( v178 == 2 && !v77 || v178 == 3 && v77 )
    {
      v178 = 1;
    }
    v78 = v49 & 0x10;
    if ( (qword_140F11460 & 0x10) != v78 )
    {
      Buffer = v78 != 0;
      v169 = v78 != 0;
      updated = ZwUpdateWnfStateData(&WNF_PO_BATTERY_CHARGE_LIMITING_MODE, &Buffer, 1u, 0LL, 0LL, 0, 0);
      PopSetPowerSettingValueAcDc(&GUID_BATTERY_CHARGE_LIMITING_MODE, 4u, &v169);
      if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
      {
        v190 = &v165;
        v81 = "DC + BCL";
        LODWORD(v179) = v80;
        v192 = (__int64 *)&v169;
        v165 = Buffer;
        v194 = (int *)&v179;
        v191 = 1LL;
        v169 = updated;
        if ( (v51 & 1) == 0 )
        {
          v81 = "-";
        }
        v193 = 4LL;
        v195 = 4LL;
        tlgCreate1Sz_char((__int64)v196, v81);
        v83 = "AC + BCL";
        if ( (v51 & 2) == 0 )
        {
          v83 = v82;
        }
        tlgCreate1Sz_char((__int64)v197, v83);
        v86 = "DC + !BCL";
        if ( (v51 & v85) == 0 )
        {
          v86 = v84;
        }
        tlgCreate1Sz_char((__int64)v198, v86);
        v88 = "AC + !BCL";
        if ( (v51 & 8) == 0 )
        {
          v88 = v87;
        }
        tlgCreate1Sz_char((__int64)v199, v88);
        v180 = 0x1000000LL;
        v200[0] = &v180;
        v200[1] = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)&byte_14004EBFF,
          0LL,
          0LL,
          0xAu,
          v189);
      }
    }
    if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( qword_140F11484 != *(_QWORD *)((char *)&v187[2] + 4) )
      {
        PopBatteryPublishChargeLimitStatus(SDWORD1(v187[2]), SDWORD2(v187[2]));
        if ( (qword_140F11484 & 0x10) != 0 && (BYTE4(v187[2]) & 0x10) == 0 )
        {
          _InterlockedAnd64(&PopBatteryChargeLimitState, 0xFFFFFFFFFFFFFFF7uLL);
        }
      }
    }
    v2 = 1;
    if ( (v187[0] & 0x20) != 0 )
    {
      v89 = ((v187[0] & 0x40) != 0) + 1;
    }
    else
    {
      v89 = 0;
    }
    if ( (_DWORD)qword_140F1161C == v89 )
    {
      v91 = v176;
    }
    else
    {
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopWeakChargerLock);
      LODWORD(qword_140F1161C) = v89;
      PopWeakChargerNotificationBatteryMiniport = v89;
      PopReleaseRwLock((signed __int64 *)&PopWeakChargerLock);
      v90 = v173 != 0;
      v173 = -v173;
      LOBYTE(v171) = 1;
      v91 = v90 + 2;
    }
    v92 = PopBatteryApplyCompositeState((int *)v187, v1, v170);
    v93 = v171;
    if ( v92 )
    {
      v93 = 1;
    }
    v94 = v91 | 4;
    if ( !v92 )
    {
      v94 = v91;
    }
    if ( v93 )
    {
      PopEvaluateWeakChargerState(v77, v94);
    }
    _InterlockedAnd(&PopBatteryWorkRequests, 0xFFFFFFDF);
    qword_140F11628 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    _InterlockedOr(v159, 0);
    if ( qword_140F11630 )
    {
      ExfUnblockPushLock((__int64)&qword_140F11630, 0LL);
    }
    if ( _InterlockedCompareExchange(&PopBatteryWorkRequests, 0, 0x80000000) == 0x80000000 )
    {
      break;
    }
    LOBYTE(v9) = v174;
  }
  for ( j = (__int64 *)qword_140F11450; j != &qword_140F11450; j = (__int64 *)*j )
  {
    PopBatteryQueryStatus((__int64)(j - 8), 0);
  }
  if ( v5 && (unsigned int)(*(_DWORD *)(v5 + 128) - 1) <= 1 )
  {
    PopPowerAdapterQueryStatus(v5, 0);
  }
  if ( !PopUserBatteryChargingEstimator )
  {
    ZwUpdateWnfStateData(&WNF_PO_CHARGE_ESTIMATE, &v181, 8u, 0LL, 0LL, 0, 0);
  }
  if ( PopDisableBatteryDischargeEstimator )
  {
    v97 = Buffer_1;
  }
  else
  {
    v96 = PopBatteryEstimatesSpoiled();
    v97 = v96;
    if ( v1 != -1 && !v96 )
    {
      v182 = v1;
    }
    ZwUpdateWnfStateData(&WNF_PO_DISCHARGE_ESTIMATE, &v182, 8u, 0LL, 0LL, 0, 0);
  }
  if ( (unsigned int)dword_140E075F8 > 5 )
  {
    v176 = PopUserBatteryChargingEstimator;
    v173 = v1;
    v191 = 4LL;
    v190 = (bool *)&v176;
    v177 = v181;
    v193 = 8LL;
    v192 = &v177;
    v169 = PopDisableBatteryDischargeEstimator;
    v194 = &v169;
    v196[0] = &v173;
    v179 = v182;
    v197[0] = &v179;
    v198[0] = &Buffer_1;
    v195 = 4LL;
    v196[1] = 4LL;
    v197[1] = 8LL;
    Buffer_1 = v97;
    v198[1] = 1LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)&byte_14004EB4F, 0LL, 0LL, 8u, v189);
  }
  v98 = v166;
  if ( (unsigned __int8)v166 | (unsigned __int8)(v175 | v174) )
  {
    v188[0] = xmmword_140F11490;
    LODWORD(v188[1]) = dword_140F114A0;
    *(_QWORD *)((char *)&v188[2] + 4) = qword_140F11460;
    HIDWORD(v188[2]) = dword_140F11468;
    LODWORD(v188[3]) = dword_140F1146C;
    *(_QWORD *)((char *)&v188[3] + 4) = __PAIR64__(dword_140F11430, dword_140F11434);
    *(_OWORD *)((char *)&v188[1] + 4) = xmmword_140F114A4;
    v99 = ZwUpdateWnfStateData(&WNF_PO_COMPOSITE_BATTERY, v188, 0x3Cu, 0LL, 0LL, 0, 0);
    if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
      {
        v128 = "AC Power";
        v190 = (bool *)&v177;
        LODWORD(v177) = dword_140F11434;
        v191 = 4LL;
        if ( (qword_140F11460 & 1) == 0 )
        {
          v128 = "DC Power";
        }
        tlgCreate1Sz_char((__int64)&v192, v128);
        v130 = "Battery Discharging";
        if ( (v129 & 2) == 0 )
        {
          v130 = "-";
        }
        tlgCreate1Sz_char((__int64)&v194, v130);
        v133 = "Battery Charging";
        if ( (v132 & 4) == 0 )
        {
          v133 = v131;
        }
        tlgCreate1Sz_char((__int64)v196, v133);
        v136 = "Battery Critical";
        if ( (v135 & 8) == 0 )
        {
          v136 = v134;
        }
        tlgCreate1Sz_char((__int64)v197, v136);
        v139 = "Battery charge limiting mode";
        if ( (v138 & 0x10) == 0 )
        {
          v139 = v137;
        }
        tlgCreate1Sz_char((__int64)v198, v139);
        v142 = "Battery charging state power supply present";
        if ( (v141 & 0x20) == 0 )
        {
          v142 = v140;
        }
        tlgCreate1Sz_char((__int64)v199, v142);
        v145 = "Battery charging state adequate";
        if ( (v144 & 0x40) == 0 )
        {
          v145 = v143;
        }
        tlgCreate1Sz_char((__int64)v200, v145);
        v147 = "Battery trip point supported";
        if ( v148 >= 0 )
        {
          v147 = v146;
        }
        tlgCreate1Sz_char((__int64)v201, v147);
        v150 = "Platform BCL Enabled";
        if ( (word_140F116C0 & 1) == 0 )
        {
          v150 = v149;
        }
        tlgCreate1Sz_char((__int64)v202, v150);
        v152 = "Platform BCL V2 Enabled";
        if ( (word_140F116C0 & 0x100) == 0 )
        {
          v152 = v151;
        }
        tlgCreate1Sz_char((__int64)v203, v152);
        if ( dword_140F114A0 )
        {
          v154 = (((unsigned int)dword_140F114A0 >> 1) + 100 * HIDWORD(qword_140F11460)) / dword_140F114A0;
        }
        else
        {
          v154 = 0;
        }
        v176 = v154;
        v204 = &v176;
        v205 = 4LL;
        if ( dword_140F114A0 )
        {
          v155 = 100000 * (unsigned __int64)HIDWORD(qword_140F11460) / (unsigned int)dword_140F114A0;
        }
        else
        {
          LODWORD(v155) = 0;
        }
        v156 = "Relative Capacity Unit";
        v169 = v155;
        v207 = 4LL;
        v206 = &v169;
        v173 = HIDWORD(qword_140F11460);
        v208 = (__int64 *)&v173;
        v210 = (int *)&v179;
        LODWORD(v180) = dword_140F11468;
        v212 = &v180;
        v175 = dword_140F1146C;
        v214 = &v175;
        v174 = dword_140F11430;
        v216 = &v174;
        v218[0] = &v172;
        if ( (xmmword_140F11490 & 0x40000000) == 0 )
        {
          v156 = "mWh Unit";
        }
        v209 = 4LL;
        LODWORD(v179) = dword_140F114A0;
        v211 = 4LL;
        v213 = 4LL;
        v215 = 4LL;
        v217 = 4LL;
        v172 = v153;
        v218[1] = 4LL;
        tlgCreate1Sz_char((__int64)v219, v156);
        v220 = &v170;
        v127 = byte_14004FD2D;
        v170 = HIDWORD(xmmword_140F11490);
        v222 = &v166;
        MatchingChangeStamp = v189;
        LODWORD(Timeout) = 24;
        v166 = v99;
        v223 = 4LL;
LABEL_315:
        v221 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)v127,
          0LL,
          0LL,
          (ULONG)Timeout,
          MatchingChangeStamp);
      }
    }
    else if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      v100 = "AC Power";
      v190 = (bool *)&v176;
      v176 = dword_140F11434;
      v191 = 4LL;
      if ( (qword_140F11460 & 1) == 0 )
      {
        v100 = "DC Power";
      }
      tlgCreate1Sz_char((__int64)&v192, v100);
      v102 = "Battery Discharging";
      if ( (v101 & 2) == 0 )
      {
        v102 = "-";
      }
      tlgCreate1Sz_char((__int64)&v194, v102);
      v105 = "Battery Charging";
      if ( (v104 & 4) == 0 )
      {
        v105 = v103;
      }
      tlgCreate1Sz_char((__int64)v196, v105);
      v108 = "Battery Critical";
      if ( (v107 & 8) == 0 )
      {
        v108 = v106;
      }
      tlgCreate1Sz_char((__int64)v197, v108);
      v111 = "Battery charge limiting mode";
      if ( (v110 & 0x10) == 0 )
      {
        v111 = v109;
      }
      tlgCreate1Sz_char((__int64)v198, v111);
      v114 = "Battery charging state power supply present";
      if ( (v113 & 0x20) == 0 )
      {
        v114 = v112;
      }
      tlgCreate1Sz_char((__int64)v199, v114);
      v117 = "Battery charging state adequate";
      if ( (v116 & 0x40) == 0 )
      {
        v117 = v115;
      }
      tlgCreate1Sz_char((__int64)v200, v117);
      v119 = "Battery trip point supported";
      if ( v120 >= 0 )
      {
        v119 = v118;
      }
      tlgCreate1Sz_char((__int64)v201, v119);
      v122 = "Platform BCL Enabled";
      if ( (word_140F116C0 & 1) == 0 )
      {
        v122 = v121;
      }
      tlgCreate1Sz_char((__int64)v202, v122);
      if ( dword_140F114A0 )
      {
        v124 = (((unsigned int)dword_140F114A0 >> 1) + 100 * HIDWORD(qword_140F11460)) / dword_140F114A0;
      }
      else
      {
        v124 = 0;
      }
      v169 = v124;
      v203[0] = &v169;
      v203[1] = 4LL;
      if ( dword_140F114A0 )
      {
        v125 = 100000 * (unsigned __int64)HIDWORD(qword_140F11460) / (unsigned int)dword_140F114A0;
      }
      else
      {
        LODWORD(v125) = 0;
      }
      v126 = "Relative Capacity Unit";
      v173 = v125;
      v205 = 4LL;
      v204 = &v173;
      LODWORD(v179) = HIDWORD(qword_140F11460);
      v206 = (int *)&v179;
      v208 = &v180;
      v175 = dword_140F11468;
      v210 = &v175;
      v174 = dword_140F1146C;
      v212 = (__int64 *)&v174;
      v172 = dword_140F11430;
      v214 = &v172;
      v216 = &v170;
      if ( (xmmword_140F11490 & 0x40000000) == 0 )
      {
        v126 = "mWh Unit";
      }
      v207 = 4LL;
      LODWORD(v180) = dword_140F114A0;
      v209 = 4LL;
      v211 = 4LL;
      v213 = 4LL;
      v215 = 4LL;
      v170 = v123;
      v217 = 4LL;
      tlgCreate1Sz_char((__int64)v218, v126);
      v219[0] = &v166;
      v127 = byte_14004FB10;
      v166 = HIDWORD(xmmword_140F11490);
      v220 = (int *)&v177;
      MatchingChangeStamp = v189;
      LODWORD(Timeout) = 23;
      v219[1] = 4LL;
      LODWORD(v177) = v99;
      goto LABEL_315;
    }
    if ( v178 == 1 )
    {
      v177 = 0LL;
      if ( !v77 )
      {
        v177 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      ZwUpdateWnfStateData(&WNF_PO_DISCHARGE_START_FILETIME, &v177, 8u, 0LL, 0LL, 0, 0);
    }
    if ( v98 )
    {
      v183 = 0xFFFFFFFF00000000uLL;
      v157 = ZwUpdateWnfStateData(&WNF_PO_POWER_STATE_CHANGE, &v183, 8u, 0LL, 0LL, 0, 0);
      if ( (unsigned int)dword_140E075F8 > 5 )
      {
        LODWORD(v177) = v157;
        v226 = 4LL;
        v225 = &v177;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)byte_140050021,
          0LL,
          0LL,
          3u,
          v224);
      }
    }
  }
  PopReleaseRwLock((signed __int64 *)&PopCB);
  return PopReleaseRwLock((signed __int64 *)&PopPolicyDeviceLock);
}
