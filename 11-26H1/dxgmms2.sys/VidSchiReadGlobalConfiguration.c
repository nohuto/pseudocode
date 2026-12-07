/*
 * XREFs of VidSchiReadGlobalConfiguration
 * Callers:
 *     VidSchInitializeAdapter
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiReadNodeConfiguration
 */

struct DXGGLOBAL *__fastcall VidSchiReadGlobalConfiguration(__int64 a1)
{
  __int64 v1; // r8
  int v3; // edi
  int v4; // edx
  int v5; // r9d
  bool v6; // sf
  bool v7; // of
  __int64 v8; // r8
  int NodeConfiguration; // r11d
  unsigned int i; // edx
  unsigned int v11; // r9d
  __int64 v12; // rcx
  _DWORD *v13; // rax
  int *v14; // r8
  int *v15; // rax
  unsigned int v16; // r8d
  int *v17; // r9
  int *v18; // r9
  int v19; // r10d
  int v20; // ecx
  int v21; // ecx
  bool v22; // zf
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // ecx
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int v29; // eax
  __int64 *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rax
  bool v33; // cc
  __int64 v34; // rax
  __int64 j; // rdx
  int v36; // eax
  int v37; // eax
  __int64 v38; // rax
  int v39; // eax
  int v40; // edx
  unsigned int v41; // edx
  int v42; // ecx
  unsigned int v43; // eax
  unsigned int v44; // edx
  __int64 v45; // rcx
  struct DXGGLOBAL *result; // rax
  unsigned int v47; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v48; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v49; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v50; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v51; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v52; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v53; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v54; // [rsp+6Ch] [rbp-94h] BYREF
  int v55; // [rsp+70h] [rbp-90h] BYREF
  int v56; // [rsp+74h] [rbp-8Ch] BYREF
  int v57; // [rsp+78h] [rbp-88h] BYREF
  int v58; // [rsp+7Ch] [rbp-84h] BYREF
  int v59; // [rsp+80h] [rbp-80h] BYREF
  int v60; // [rsp+84h] [rbp-7Ch] BYREF
  int v61; // [rsp+88h] [rbp-78h] BYREF
  int v62; // [rsp+8Ch] [rbp-74h] BYREF
  int v63; // [rsp+90h] [rbp-70h] BYREF
  int v64; // [rsp+94h] [rbp-6Ch] BYREF
  int v65; // [rsp+98h] [rbp-68h] BYREF
  int v66; // [rsp+9Ch] [rbp-64h] BYREF
  int v67; // [rsp+A0h] [rbp-60h] BYREF
  int v68; // [rsp+A4h] [rbp-5Ch] BYREF
  int v69; // [rsp+A8h] [rbp-58h] BYREF
  int v70; // [rsp+ACh] [rbp-54h] BYREF
  unsigned int v71; // [rsp+B0h] [rbp-50h] BYREF
  int v72; // [rsp+B4h] [rbp-4Ch] BYREF
  int v73; // [rsp+B8h] [rbp-48h] BYREF
  int v74; // [rsp+BCh] [rbp-44h] BYREF
  int v75; // [rsp+C0h] [rbp-40h] BYREF
  int v76; // [rsp+C4h] [rbp-3Ch] BYREF
  int v77; // [rsp+C8h] [rbp-38h] BYREF
  int v78; // [rsp+CCh] [rbp-34h] BYREF
  int v79; // [rsp+D0h] [rbp-30h] BYREF
  int v80; // [rsp+D4h] [rbp-2Ch] BYREF
  BOOL v81; // [rsp+D8h] [rbp-28h] BYREF
  int v82; // [rsp+DCh] [rbp-24h] BYREF
  int v83; // [rsp+E0h] [rbp-20h] BYREF
  int v84; // [rsp+E4h] [rbp-1Ch] BYREF
  int v85; // [rsp+E8h] [rbp-18h] BYREF
  int v86; // [rsp+ECh] [rbp-14h] BYREF
  int v87; // [rsp+F0h] [rbp-10h] BYREF
  int v88; // [rsp+F4h] [rbp-Ch] BYREF
  int v89; // [rsp+F8h] [rbp-8h] BYREF
  int v90; // [rsp+FCh] [rbp-4h] BYREF
  int v91; // [rsp+100h] [rbp+0h] BYREF
  int v92; // [rsp+104h] [rbp+4h] BYREF
  int v93; // [rsp+108h] [rbp+8h] BYREF
  int v94; // [rsp+10Ch] [rbp+Ch] BYREF
  int v95; // [rsp+110h] [rbp+10h] BYREF
  int v96; // [rsp+114h] [rbp+14h] BYREF
  int v97; // [rsp+118h] [rbp+18h] BYREF
  int v98; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v99; // [rsp+120h] [rbp+20h] BYREF
  int v100; // [rsp+124h] [rbp+24h] BYREF
  int v101; // [rsp+128h] [rbp+28h] BYREF
  int v102; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v103; // [rsp+130h] [rbp+30h] BYREF
  int v104; // [rsp+134h] [rbp+34h] BYREF
  int v105; // [rsp+138h] [rbp+38h] BYREF
  int v106; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v107; // [rsp+140h] [rbp+40h] BYREF
  int v108; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v109; // [rsp+148h] [rbp+48h] BYREF
  int v110; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v111; // [rsp+150h] [rbp+50h] BYREF
  BOOL v112; // [rsp+154h] [rbp+54h] BYREF
  int v113; // [rsp+158h] [rbp+58h] BYREF
  int v114; // [rsp+15Ch] [rbp+5Ch] BYREF
  int v115; // [rsp+160h] [rbp+60h] BYREF
  int v116; // [rsp+164h] [rbp+64h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[36]; // [rsp+170h] [rbp+70h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v86 = 0;
  v87 = 25000;
  v88 = 50000;
  v93 = 3;
  v91 = 1;
  v92 = 2;
  v3 = 16;
  v95 = 1;
  v4 = 100;
  v98 = 2;
  v94 = 0;
  v96 = 0;
  v100 = 0;
  v97 = 20;
  v56 = 7;
  v5 = *(_DWORD *)(*(_QWORD *)(v1 + 3120) + 4LL) & 1;
  v101 = 900;
  v99 = v5;
  v102 = 1000;
  v103 = 8;
  v104 = 0;
  v66 = 10;
  v105 = 1;
  v106 = 0;
  v110 = 0;
  v111 = 0;
  v107 = 16;
  v108 = 8000;
  v57 = 100;
  if ( *(_BYTE *)(a1 + 7078) )
  {
    v4 = 10;
    v57 = 10;
  }
  v109 = *(_DWORD *)(a1 + 252);
  v74 = 64;
  v7 = __OFSUB__(*(_DWORD *)(v1 + 3116), 2000);
  v6 = *(_DWORD *)(v1 + 3116) - 2000 < 0;
  v113 = 2;
  v114 = 1;
  v112 = v6 == v7;
  v81 = v112;
  v115 = 24;
  v116 = 17;
  v89 = 30000;
  v90 = 60000;
  v59 = 0;
  v51 = 25000;
  v52 = 50000;
  v61 = 1;
  v58 = 2;
  v53 = 3;
  v60 = 0;
  v76 = 1;
  v77 = 0;
  v78 = 0;
  v54 = 20;
  v79 = 2;
  v55 = 7;
  v75 = v5;
  v68 = 900;
  v69 = 1000;
  v72 = 8;
  v67 = 0;
  v65 = 10;
  v62 = 1;
  v63 = 0;
  v64 = 0;
  v70 = 16;
  v71 = 8000;
  v73 = v4;
  v47 = 64;
  v80 = 0;
  v82 = 2;
  v83 = 1;
  v84 = 24;
  v85 = 17;
  v49 = 30000;
  v50 = 60000;
  v48 = v109;
  if ( *(int *)(v1 + 3116) >= 1300 && *(_BYTE *)(v1 + 3053) )
  {
    v56 = 1;
    v55 = 1;
  }
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[1].QueryRoutine = 0LL;
  QueryTable[0].Flags = 288;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[0].DefaultLength = 4;
  QueryTable[0].Name = L"AutoSyncToCPUPriority";
  QueryTable[0].EntryContext = &v59;
  QueryTable[0].DefaultData = &v86;
  QueryTable[1].Name = L"QuantumUnit";
  QueryTable[1].EntryContext = &v51;
  QueryTable[1].DefaultData = &v87;
  QueryTable[2].Name = L"PreemptionQuantumUnit";
  QueryTable[2].EntryContext = &v52;
  QueryTable[2].DefaultData = &v88;
  QueryTable[3].Name = L"NpuContextSwitchQuantum";
  QueryTable[3].EntryContext = &v49;
  QueryTable[3].DefaultData = &v89;
  QueryTable[4].Name = L"NpuPreemptionQuantum";
  QueryTable[4].EntryContext = &v50;
  QueryTable[4].DefaultData = &v90;
  QueryTable[5].Name = L"EnablePreemption";
  QueryTable[5].EntryContext = &v61;
  QueryTable[5].DefaultData = &v91;
  QueryTable[6].Name = L"HwQueuedRenderPacketGroupLimit";
  QueryTable[6].EntryContext = &v58;
  QueryTable[6].DefaultData = &v92;
  QueryTable[7].Name = L"QueuedPresentLimit";
  QueryTable[1].Flags = 288;
  QueryTable[1].DefaultType = 67108868;
  QueryTable[1].DefaultLength = 4;
  QueryTable[2].QueryRoutine = 0LL;
  QueryTable[2].Flags = 288;
  QueryTable[2].DefaultType = 67108868;
  QueryTable[2].DefaultLength = 4;
  QueryTable[3].QueryRoutine = 0LL;
  QueryTable[3].Flags = 288;
  QueryTable[3].DefaultType = 67108868;
  QueryTable[3].DefaultLength = 4;
  QueryTable[4].QueryRoutine = 0LL;
  QueryTable[4].Flags = 288;
  QueryTable[4].DefaultType = 67108868;
  QueryTable[4].DefaultLength = 4;
  QueryTable[5].QueryRoutine = 0LL;
  QueryTable[5].Flags = 288;
  QueryTable[5].DefaultType = 67108868;
  QueryTable[5].DefaultLength = 4;
  QueryTable[6].QueryRoutine = 0LL;
  QueryTable[6].Flags = 288;
  QueryTable[6].DefaultType = 67108868;
  QueryTable[6].DefaultLength = 4;
  QueryTable[7].QueryRoutine = 0LL;
  QueryTable[7].Flags = 288;
  QueryTable[7].EntryContext = &v53;
  QueryTable[7].DefaultData = &v93;
  QueryTable[8].Name = L"CarryOverUsedQuantum";
  QueryTable[8].EntryContext = &v60;
  QueryTable[8].DefaultData = &v94;
  QueryTable[9].Name = L"AdjustWorkerThreadPriority";
  QueryTable[9].EntryContext = &v76;
  QueryTable[9].DefaultData = &v95;
  QueryTable[10].Name = L"CountFlipTowardHwLimit";
  QueryTable[10].EntryContext = &v77;
  QueryTable[10].DefaultData = &v96;
  QueryTable[11].Name = L"NumberOfDmaPacketPool";
  QueryTable[11].EntryContext = &v54;
  QueryTable[11].DefaultData = &v97;
  QueryTable[12].Name = L"ProfileLevel";
  QueryTable[12].EntryContext = &v79;
  QueryTable[12].DefaultData = &v98;
  QueryTable[13].Name = L"VSyncIdleTimeout";
  QueryTable[13].EntryContext = &v55;
  QueryTable[13].DefaultData = &v56;
  QueryTable[14].Name = L"EnableDirectSubmission";
  QueryTable[14].EntryContext = &v75;
  QueryTable[14].DefaultData = &v99;
  QueryTable[15].Name = L"CountPresentTowardHwLimit";
  QueryTable[15].EntryContext = &v78;
  QueryTable[7].DefaultType = 67108868;
  QueryTable[7].DefaultLength = 4;
  QueryTable[8].QueryRoutine = 0LL;
  QueryTable[8].Flags = 288;
  QueryTable[8].DefaultType = 67108868;
  QueryTable[8].DefaultLength = 4;
  QueryTable[9].QueryRoutine = 0LL;
  QueryTable[9].Flags = 288;
  QueryTable[9].DefaultType = 67108868;
  QueryTable[9].DefaultLength = 4;
  QueryTable[10].QueryRoutine = 0LL;
  QueryTable[10].Flags = 288;
  QueryTable[10].DefaultType = 67108868;
  QueryTable[10].DefaultLength = 4;
  QueryTable[11].QueryRoutine = 0LL;
  QueryTable[11].Flags = 288;
  QueryTable[11].DefaultType = 67108868;
  QueryTable[11].DefaultLength = 4;
  QueryTable[12].QueryRoutine = 0LL;
  QueryTable[12].Flags = 288;
  QueryTable[12].DefaultType = 67108868;
  QueryTable[12].DefaultLength = 4;
  QueryTable[13].QueryRoutine = 0LL;
  QueryTable[13].Flags = 288;
  QueryTable[13].DefaultType = 67108868;
  QueryTable[13].DefaultLength = 4;
  QueryTable[14].QueryRoutine = 0LL;
  QueryTable[14].Flags = 288;
  QueryTable[14].DefaultType = 67108868;
  QueryTable[14].DefaultLength = 4;
  QueryTable[15].QueryRoutine = 0LL;
  QueryTable[15].Flags = 288;
  QueryTable[15].DefaultType = 67108868;
  QueryTable[15].DefaultData = &v100;
  QueryTable[16].Name = L"MaximumAllowedPreemptionDelay";
  QueryTable[16].EntryContext = &v68;
  QueryTable[16].DefaultData = &v101;
  QueryTable[17].Name = L"ContextSchedulingPenaltyDelay";
  QueryTable[17].EntryContext = &v69;
  QueryTable[17].DefaultData = &v102;
  QueryTable[18].Name = L"BackgroundProcessMaximumAllowedPreemptionDelay";
  QueryTable[18].EntryContext = &v72;
  QueryTable[18].DefaultData = &v103;
  QueryTable[19].Name = L"ForceEnableFlipFenceModel";
  QueryTable[19].EntryContext = &v67;
  QueryTable[19].DefaultData = &v104;
  QueryTable[20].Name = L"YieldPercentage";
  QueryTable[20].EntryContext = &v65;
  QueryTable[20].DefaultData = &v66;
  QueryTable[21].Name = L"ForegroundPriorityBoost";
  QueryTable[21].EntryContext = &v62;
  QueryTable[21].DefaultData = &v105;
  QueryTable[22].Name = L"ForceFlipTrueImmediateMode";
  QueryTable[22].EntryContext = &v63;
  QueryTable[22].DefaultData = &v106;
  QueryTable[23].Name = L"MaxYieldInterval";
  QueryTable[23].EntryContext = &v70;
  QueryTable[15].DefaultLength = 4;
  QueryTable[16].QueryRoutine = 0LL;
  QueryTable[16].Flags = 288;
  QueryTable[16].DefaultType = 67108868;
  QueryTable[16].DefaultLength = 4;
  QueryTable[17].QueryRoutine = 0LL;
  QueryTable[17].Flags = 288;
  QueryTable[17].DefaultType = 67108868;
  QueryTable[17].DefaultLength = 4;
  QueryTable[18].QueryRoutine = 0LL;
  QueryTable[18].Flags = 288;
  QueryTable[18].DefaultType = 67108868;
  QueryTable[18].DefaultLength = 4;
  QueryTable[19].QueryRoutine = 0LL;
  QueryTable[19].Flags = 288;
  QueryTable[19].DefaultType = 67108868;
  QueryTable[19].DefaultLength = 4;
  QueryTable[20].QueryRoutine = 0LL;
  QueryTable[20].Flags = 288;
  QueryTable[20].DefaultType = 67108868;
  QueryTable[20].DefaultLength = 4;
  QueryTable[21].QueryRoutine = 0LL;
  QueryTable[21].Flags = 288;
  QueryTable[21].DefaultType = 67108868;
  QueryTable[21].DefaultLength = 4;
  QueryTable[22].QueryRoutine = 0LL;
  QueryTable[22].Flags = 288;
  QueryTable[22].DefaultType = 67108868;
  QueryTable[22].DefaultLength = 4;
  QueryTable[23].QueryRoutine = 0LL;
  QueryTable[23].Flags = 288;
  QueryTable[23].DefaultType = 67108868;
  QueryTable[23].DefaultLength = 4;
  QueryTable[23].DefaultData = &v107;
  QueryTable[24].Name = L"MinYieldInterval";
  QueryTable[24].EntryContext = &v71;
  QueryTable[24].DefaultData = &v108;
  QueryTable[25].Name = L"MaxFocusGpuQuantumWithoutPresent";
  QueryTable[25].EntryContext = &v73;
  QueryTable[25].DefaultData = &v57;
  QueryTable[26].Name = L"HistoryLogSize";
  QueryTable[26].EntryContext = &v47;
  QueryTable[26].DefaultData = &v74;
  QueryTable[27].Name = L"HwQueuePacketCap";
  QueryTable[27].EntryContext = &v48;
  QueryTable[27].DefaultData = &v109;
  QueryTable[28].Name = L"FlipDoNotFlipMode";
  QueryTable[28].EntryContext = &v64;
  QueryTable[28].DefaultData = &v110;
  QueryTable[29].Name = L"PfnCpuOverride";
  QueryTable[29].EntryContext = &v80;
  QueryTable[29].DefaultData = &v111;
  QueryTable[30].Name = L"PerSourceCustomDuration";
  QueryTable[30].EntryContext = &v81;
  QueryTable[30].DefaultData = &v112;
  QueryTable[31].Name = L"HwSchThreadOffloadMode";
  QueryTable[31].EntryContext = &v82;
  QueryTable[24].QueryRoutine = 0LL;
  QueryTable[24].Flags = 288;
  QueryTable[24].DefaultType = 67108868;
  QueryTable[24].DefaultLength = 4;
  QueryTable[25].QueryRoutine = 0LL;
  QueryTable[25].Flags = 288;
  QueryTable[25].DefaultType = 67108868;
  QueryTable[25].DefaultLength = 4;
  QueryTable[26].QueryRoutine = 0LL;
  QueryTable[26].Flags = 288;
  QueryTable[26].DefaultType = 67108868;
  QueryTable[26].DefaultLength = 4;
  QueryTable[27].QueryRoutine = 0LL;
  QueryTable[27].Flags = 288;
  QueryTable[27].DefaultType = 67108868;
  QueryTable[27].DefaultLength = 4;
  QueryTable[28].QueryRoutine = 0LL;
  QueryTable[28].Flags = 288;
  QueryTable[28].DefaultType = 67108868;
  QueryTable[28].DefaultLength = 4;
  QueryTable[29].QueryRoutine = 0LL;
  QueryTable[29].Flags = 288;
  QueryTable[29].DefaultType = 67108868;
  QueryTable[29].DefaultLength = 4;
  QueryTable[30].QueryRoutine = 0LL;
  QueryTable[30].Flags = 288;
  QueryTable[30].DefaultType = 67108868;
  QueryTable[30].DefaultLength = 4;
  QueryTable[31].QueryRoutine = 0LL;
  QueryTable[31].Flags = 288;
  QueryTable[31].DefaultType = 67108868;
  QueryTable[31].DefaultData = &v113;
  QueryTable[32].Flags = 288;
  QueryTable[32].Name = L"DebugLargeSmoothenedDuration";
  QueryTable[32].DefaultType = 67108868;
  QueryTable[32].EntryContext = &v83;
  QueryTable[32].DefaultData = &v114;
  QueryTable[33].Name = L"AudioDgAutoBoostPriority";
  QueryTable[33].EntryContext = &v84;
  QueryTable[33].DefaultData = &v115;
  QueryTable[34].Name = L"FrameServerAutoBoostPriority";
  QueryTable[34].EntryContext = &v85;
  QueryTable[33].Flags = 288;
  QueryTable[33].DefaultType = 67108868;
  QueryTable[34].Flags = 288;
  QueryTable[34].DefaultType = 67108868;
  QueryTable[34].DefaultData = &v116;
  QueryTable[31].DefaultLength = 4;
  QueryTable[32].QueryRoutine = 0LL;
  QueryTable[32].DefaultLength = 4;
  QueryTable[33].QueryRoutine = 0LL;
  QueryTable[33].DefaultLength = 4;
  QueryTable[34].QueryRoutine = 0LL;
  QueryTable[34].DefaultLength = 4;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Scheduler", QueryTable, 0LL, 0LL);
  NodeConfiguration = VidSchiReadNodeConfiguration(a1, *(_QWORD *)(a1 + 2848), v8);
  for ( i = 0; i < *(_DWORD *)(a1 + 88); *v15 = v19 )
  {
    v11 = *(_DWORD *)(a1 + 2888);
    v12 = i;
    if ( NodeConfiguration < 0 )
    {
      goto LABEL_11;
    }
    v13 = *(_DWORD **)(a1 + 2848);
    if ( i < v11 )
    {
      v13 += i;
    }
    if ( !*v13 )
    {
LABEL_11:
      v14 = *(int **)(a1 + 2848);
      if ( i < v11 )
      {
        v12 = i;
        v14 += i;
      }
      *v14 = v58;
    }
    v15 = *(int **)(a1 + 2848);
    v16 = *(_DWORD *)(a1 + 2888);
    v17 = &v15[v12];
    if ( i >= v16 )
    {
      v17 = *(int **)(a1 + 2848);
    }
    if ( (unsigned int)*v17 <= 1 )
    {
      v19 = 1;
    }
    else
    {
      v18 = &v15[v12];
      if ( i >= v16 )
      {
        v18 = *(int **)(a1 + 2848);
      }
      v19 = *v18;
    }
    if ( i < v16 )
    {
      v15 += v12;
    }
    ++i;
  }
  v20 = v63;
  *(_DWORD *)(a1 + 2824) = (v62 != 0 ? 0x200 : 0) | (v61 != 0) | (v60 != 0 ? 8 : 0) | (v59 != 0 ? 4 : 0) | *(_DWORD *)(a1 + 2824) & 0xFFFFFDF2;
  if ( !v20 || (unsigned int)(v20 - 1) <= 1 )
  {
    *(_DWORD *)(a1 + 2836) = v20;
  }
  if ( !v64 || (unsigned int)(v64 - 1) <= 1 )
  {
    *(_DWORD *)(a1 + 2840) = v64;
  }
  v21 = v65;
  if ( (unsigned int)(v65 - 1) > 0x53 )
  {
    v21 = v66;
  }
  v22 = v67 == 0;
  *(_DWORD *)(a1 + 232) = v21;
  *(_DWORD *)(a1 + 236) = v21 + 15;
  v23 = (unsigned int)(10000 * v68);
  *(_BYTE *)(a1 + 65) = !v22;
  *(_QWORD *)(a1 + 3112) = v71;
  *(_QWORD *)(a1 + 3032) = 1000LL;
  *(_QWORD *)(a1 + 3008) = v23;
  v24 = (unsigned int)(10000 * v69);
  *(_QWORD *)(a1 + 3040) = 2500LL;
  *(_QWORD *)(a1 + 3048) = 5000LL;
  *(_QWORD *)(a1 + 3056) = 10000LL;
  *(_QWORD *)(a1 + 3064) = 25000LL;
  *(_QWORD *)(a1 + 3016) = v24;
  v25 = (unsigned int)(10000 * v70);
  *(_QWORD *)(a1 + 3072) = 50000LL;
  *(_QWORD *)(a1 + 3080) = 100000LL;
  *(_QWORD *)(a1 + 3088) = 250000LL;
  *(_QWORD *)(a1 + 3096) = 500000LL;
  *(_QWORD *)(a1 + 3104) = v25;
  *(_QWORD *)(a1 + 3024) = (unsigned int)(10000 * v72);
  *(_QWORD *)(a1 + 3120) = (unsigned int)(10000 * v73);
  v26 = v47;
  if ( v47 < 0x10 )
  {
    v26 = 16;
LABEL_38:
    v47 = v26;
    goto LABEL_39;
  }
  if ( v47 > 0x10000 )
  {
    v26 = 0x10000;
    v47 = 0x10000;
    goto LABEL_39;
  }
  if ( ((v47 - 1) & v47) != 0 )
  {
    WdLogSingleEntry1(1LL, v47);
    WdLogGlobalForLineNumber = 15502;
    DxgkLogInternalTriageEvent(
      v27,
      0x40000LL,
      v28,
      (__int64)L"History log size value 0x%x is not a power of 2",
      v47,
      0LL,
      0LL,
      0LL);
    v26 = v74;
    goto LABEL_38;
  }
LABEL_39:
  v29 = v48;
  *(_DWORD *)(a1 + 248) = v26;
  if ( v29 <= 0xE )
  {
    if ( v29 )
    {
      goto LABEL_44;
    }
    v29 = 1;
  }
  else
  {
    v29 = 14;
  }
  v48 = v29;
LABEL_44:
  *(_DWORD *)(a1 + 252) = v29;
  *(_DWORD *)(a1 + 2824) = *(_DWORD *)(a1 + 2824) & 0xFFFFFEFF | (TdrIsEnabled() << 8);
  v30 = (__int64 *)(a1 + 2960);
  if ( *(_BYTE *)(a1 + 7078) )
  {
    v31 = 6LL;
    do
    {
      v32 = 1LL;
      if ( v49 > 1 )
      {
        v32 = v49;
      }
      v33 = v50 <= 1;
      *(v30 - 6) = v32;
      v34 = 1LL;
      if ( !v33 )
      {
        v34 = v50;
      }
      *v30++ = v34;
      --v31;
    }
    while ( v31 );
  }
  else
  {
    for ( j = 0LL; j < 24; j += 4LL )
    {
      v36 = 1;
      if ( v51 > 1 )
      {
        v36 = v51;
      }
      v33 = v52 <= 1;
      *(v30 - 6) = (unsigned int)(*(_DWORD *)((char *)&gulQuantumMultiplierTableByPriorityClass + j) * v36);
      v37 = 1;
      if ( !v33 )
      {
        v37 = v52;
      }
      v38 = (unsigned int)(*(_DWORD *)((char *)&gulPreemptionQuantumMultiplierTableByPriorityClass + j) * v37);
      *v30++ = v38;
    }
  }
  v39 = 1;
  v40 = *(_DWORD *)(a1 + 2824);
  if ( v53 > 1 )
  {
    v39 = v53;
  }
  *(_DWORD *)(a1 + 2844) = v39;
  v41 = (v77 != 0 ? 0x40 : 0) | (v76 != 0 ? 0x20 : 0) | (v75 != 0 ? 2 : 0) | v40 & 0xFFFFFF9D;
  v42 = -(v78 != 0);
  *(_DWORD *)(a1 + 6720) = v79;
  v43 = v55;
  *(_DWORD *)(a1 + 2692) = v55;
  v44 = v42 & 0x80 | v41 & 0xFFFFFF7F;
  v45 = *(_QWORD *)(a1 + 16);
  v33 = v54 <= 0x10;
  *(_DWORD *)(a1 + 2824) = v44;
  if ( !v33 )
  {
    v3 = v54;
  }
  *(_DWORD *)(a1 + 2900) = v3;
  if ( *(int *)(v45 + 3116) < 1300 )
  {
    if ( v43 >= 4 )
    {
      if ( v43 > 0xFFFFFFFD )
      {
        *(_DWORD *)(a1 + 2692) = -3;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 2692) = 4;
    }
  }
  switch ( v80 )
  {
    case 0:
      if ( (**(_DWORD **)(v45 + 3120) & 0x1000) == 0 )
      {
        break;
      }
LABEL_74:
      *(_DWORD *)(a1 + 256) = 1;
      break;
    case 1:
      goto LABEL_74;
    case 2:
      *(_DWORD *)(a1 + 256) = 2;
      break;
    case 3:
      *(_DWORD *)(a1 + 256) = 0;
      break;
  }
  v22 = v83 == 0;
  *(_BYTE *)(a1 + 7073) = v81;
  *(_DWORD *)(a1 + 312) = v82;
  *(_BYTE *)(a1 + 7081) = !v22;
  *(_DWORD *)(a1 + 216) = v84;
  *(_DWORD *)(a1 + 220) = v85;
  result = DXGGLOBAL::GetGlobal();
  *(_BYTE *)(a1 + 7083) = *((_BYTE *)result + 305976);
  return result;
}
