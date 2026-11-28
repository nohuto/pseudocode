/*
 * XREFs of TcpDequeueTcbSend @ 0x1400310F0
 * Callers:
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x14002D3B0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpBwUpdateEre @ 0x1400300B0 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1400309F0 (TcpBwUpdateCwndEstimate.c)
 *     TcpSendTrackerAck @ 0x140032C60 (TcpSendTrackerAck.c)
 *     TcpComputeRtoTcbSend @ 0x1400335E0 (TcpComputeRtoTcbSend.c)
 *     OlmQueryBindingHandleByTcb @ 0x140033878 (OlmQueryBindingHandleByTcb.c)
 *     LedbatRttSample @ 0x1400338D0 (LedbatRttSample.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x140033CEC (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x140043D90 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140047610 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x140048FF8 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     ChangeHystartState @ 0x14004D4E0 (ChangeHystartState.c)
 *     TcpTcbChangeCongestionState @ 0x14004DF38 (TcpTcbChangeCongestionState.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1400B2164 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1400E3A9C (TcpExitBHModeDuetoAckRcved.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1400ED510 (NlppIsReachabilityInformationCurrent.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1400EE160 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     McTemplateK0pzqqq_EtwWriteTransfer @ 0x140114BEC (McTemplateK0pzqqq_EtwWriteTransfer.c)
 *     TcpUpdateBacklogTcbSend @ 0x140116A40 (TcpUpdateBacklogTcbSend.c)
 *     RLedbatInitialize @ 0x140119CAC (RLedbatInitialize.c)
 *     McTemplateK0pqqpxxxqqqqq_EtwWriteTransfer @ 0x14011B470 (McTemplateK0pqqpxxxqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x14012A940 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x140150980 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     McTemplateK0phqq_EtwWriteTransfer @ 0x140151658 (McTemplateK0phqq_EtwWriteTransfer.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 *     WPP_SF_qDD @ 0x140155644 (WPP_SF_qDD.c)
 *     Bbr2SetCongestionState @ 0x1401569BC (Bbr2SetCongestionState.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall TcpDequeueTcbSend(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8)
{
  char v8; // r15
  __int64 v9; // r14
  __int16 v11; // cx
  int v12; // r12d
  __int64 v13; // rdx
  int v14; // r13d
  BOOL v15; // eax
  unsigned int v16; // r13d
  __int64 v17; // rax
  LARGE_INTEGER v18; // rbx
  unsigned int LockArray_high; // ecx
  __int64 v20; // rsi
  char *v21; // r14
  __int64 v22; // r15
  __int64 v23; // rbx
  __int64 v24; // rbx
  int v25; // r8d
  unsigned __int8 v26; // r14
  unsigned int v27; // eax
  __int16 v28; // ax
  char *v29; // rsi
  __int64 v30; // rbx
  __int64 v31; // r14
  __int64 v32; // rbx
  int v33; // eax
  unsigned int v34; // edx
  unsigned int v35; // r15d
  unsigned int v36; // ebx
  char v37; // si
  unsigned int v38; // r9d
  unsigned int v39; // eax
  int v40; // eax
  int v41; // r8d
  int v42; // ecx
  __int16 v43; // ax
  __int16 v44; // ax
  __int64 v45; // rcx
  __int64 v46; // rbx
  __int64 v47; // r8
  unsigned int v48; // edx
  char v49; // dl
  unsigned __int8 v50; // cl
  __int64 v51; // rax
  bool v52; // zf
  __int64 BindingHandleByTcb; // rax
  __int64 v54; // rdx
  __int64 v55; // rbx
  void (__fastcall *v56)(__int64, __int128 *, __int64, _QWORD); // rsi
  unsigned int v57; // r12d
  __int16 v58; // r13
  __int64 v59; // rbx
  _QWORD *v60; // rax
  _DWORD *v61; // r14
  int *v62; // r15
  struct _KPROCESS *v63; // rcx
  int v64; // eax
  __int64 v65; // r8
  __int64 v66; // rcx
  __int128 *p_LockHandle; // rdx
  int v68; // eax
  unsigned int v69; // r13d
  int v70; // eax
  int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // r8
  __int64 v74; // rcx
  int v75; // ebx
  unsigned __int64 v76; // r14
  int v77; // eax
  int v78; // ecx
  int v79; // ecx
  int v80; // eax
  int v81; // eax
  unsigned int v82; // r9d
  unsigned __int64 v83; // rcx
  unsigned int v84; // edx
  unsigned __int64 v85; // rdx
  unsigned __int64 v86; // kr00_8
  unsigned __int64 v87; // r15
  unsigned int v88; // eax
  unsigned int v89; // ecx
  unsigned __int16 v90; // cx
  unsigned int v91; // eax
  void (__fastcall *v92)(__int64, __int128 *, __int64, _QWORD); // rsi
  unsigned int v93; // r12d
  __int16 v94; // r13
  __int64 v95; // rbx
  _QWORD *v96; // rax
  _DWORD *v97; // r14
  int *v98; // r15
  struct _KPROCESS *v99; // rcx
  int v100; // eax
  __int64 v101; // r8
  __int64 v102; // rcx
  __int128 *v103; // rdx
  __int64 v104; // rcx
  int v105; // r9d
  char v106; // r10
  unsigned int v107; // r8d
  unsigned int v108; // r8d
  unsigned int v109; // ecx
  __int64 v110; // rcx
  unsigned int v111; // eax
  __int64 v112; // rcx
  unsigned int v113; // eax
  unsigned int v114; // ecx
  unsigned int v115; // eax
  int v116; // eax
  int v117; // r8d
  int v118; // ecx
  __int16 v119; // ax
  int v120; // edx
  unsigned int v121; // edx
  int v122; // eax
  unsigned int v123; // ecx
  int v124; // ecx
  int v125; // eax
  __int16 v126; // r12
  char *PartitionFromKey; // r15
  PKSPIN_LOCK v128; // rsi
  LARGE_INTEGER v129; // rax
  LARGE_INTEGER v130; // r8
  unsigned __int64 v131; // rax
  LARGE_INTEGER v132; // rax
  LARGE_INTEGER v133; // r8
  unsigned __int64 v134; // rax
  int v135; // eax
  int v136; // eax
  int v137; // eax
  int v138; // eax
  __int64 v139; // r14
  __int64 Pool2; // rax
  __int64 v141; // r8
  char v142; // cl
  unsigned int v143; // edx
  char v144; // al
  int v145; // ecx
  __int64 v146; // rcx
  __int16 v147; // r12
  PKSPIN_LOCK v148; // rsi
  unsigned int v149; // edx
  int v150; // [rsp+20h] [rbp-E0h]
  char v151; // [rsp+20h] [rbp-E0h]
  int v152; // [rsp+20h] [rbp-E0h]
  int v153; // [rsp+20h] [rbp-E0h]
  char v154; // [rsp+28h] [rbp-D8h]
  int v155; // [rsp+28h] [rbp-D8h]
  int v156; // [rsp+28h] [rbp-D8h]
  int v157; // [rsp+30h] [rbp-D0h]
  int v158; // [rsp+30h] [rbp-D0h]
  __int64 v159; // [rsp+30h] [rbp-D0h]
  __int64 v160; // [rsp+30h] [rbp-D0h]
  __int64 v161; // [rsp+38h] [rbp-C8h]
  __int64 v162; // [rsp+38h] [rbp-C8h]
  __int64 v163; // [rsp+40h] [rbp-C0h]
  __int64 v164; // [rsp+40h] [rbp-C0h]
  __int64 v165; // [rsp+48h] [rbp-B8h]
  __int64 v166; // [rsp+48h] [rbp-B8h]
  char v167; // [rsp+50h] [rbp-B0h]
  char v168; // [rsp+50h] [rbp-B0h]
  char v169; // [rsp+58h] [rbp-A8h]
  char v170; // [rsp+58h] [rbp-A8h]
  int v171; // [rsp+60h] [rbp-A0h]
  int v172; // [rsp+60h] [rbp-A0h]
  int v173; // [rsp+68h] [rbp-98h]
  int v174; // [rsp+68h] [rbp-98h]
  int v175; // [rsp+70h] [rbp-90h]
  int v176; // [rsp+70h] [rbp-90h]
  char v177; // [rsp+80h] [rbp-80h]
  __int16 v178; // [rsp+80h] [rbp-80h]
  __int16 v179; // [rsp+80h] [rbp-80h]
  unsigned int v180; // [rsp+84h] [rbp-7Ch]
  unsigned int v181; // [rsp+84h] [rbp-7Ch]
  unsigned int v183; // [rsp+90h] [rbp-70h]
  LARGE_INTEGER v184; // [rsp+98h] [rbp-68h] BYREF
  __int128 LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle_16; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v187; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v188; // [rsp+D0h] [rbp-30h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v190; // [rsp+E0h] [rbp-20h]
  __int128 v191; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v192; // [rsp+F8h] [rbp-8h]
  _OWORD v193[2]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v194; // [rsp+128h] [rbp+28h] BYREF
  __int64 v195; // [rsp+130h] [rbp+30h]

  v8 = 0;
  v9 = a8;
  v11 = *(_WORD *)(a1 + 128);
  v12 = a2;
  v187 = a5;
  *(_QWORD *)&LockHandle = a4;
  v194 = a3;
  if ( (v11 & 0x2000) == 0 )
  {
    v11 |= 0x2000u;
    *(_WORD *)(a1 + 128) = v11;
  }
  v13 = *(int *)(a1 + 112);
  v14 = v12 - *(_DWORD *)(a1 + 136) - ((TcpThFlags[v13] & 2) != 0);
  if ( (unsigned __int16)((v11 & 0x1F) - 12) <= 1u && (int)v13 >= 4 )
    --v14;
  v15 = (*(_DWORD *)(a1 + 124) & 4) != 0 && v12 == *(_DWORD *)(a1 + 144);
  v16 = v14 - v15;
  v17 = *(_QWORD *)(a1 + 24);
  v18.QuadPart = a6;
  PerformanceFrequency.QuadPart = a6;
  *(_QWORD *)(192LL * a6 + *(_QWORD *)(v17 + 128) + 88) -= v16;
  if ( (*(_BYTE *)(a1 + 776) & 0x40) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v20 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v21 = (char *)TimerTable;
      v22 = MEMORY[0xFFFFF78000000008];
      v23 = 240LL * LockArray_high;
      if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)((char *)TimerTable + v23 + 24) )
      {
        v184.QuadPart = 0LL;
        v132 = KeQueryPerformanceCounter(&v184);
        v133 = v184;
        *(_QWORD *)&v21[v23 + 24] = v22;
        v134 = (1000000LL * v132.LowPart + ((1000000 * HIDWORD(v132.QuadPart) % (unsigned __int64)v133.QuadPart) << 32))
             / v133.QuadPart
             + ((1000000 * HIDWORD(v132.QuadPart) / (unsigned __int64)v133.QuadPart) << 32);
        if ( (__int64)(*(_QWORD *)&v21[v23 + 16] - v134) > 0 )
          v134 = *(_QWORD *)&v21[v23 + 16];
        *(_QWORD *)&v21[v23 + 16] = v134;
      }
      v24 = *(_QWORD *)&v21[v23 + 16];
    }
    else
    {
      LODWORD(v24) = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v16);
    }
    if ( (int)v24 - *(_DWORD *)(v20 + 24) - *(_DWORD *)(v20 + 20) < 0 )
      goto LABEL_24;
    if ( v20 == *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1);
      v177 = 1;
    }
    else
    {
      v177 = 0;
    }
    v25 = *(_DWORD *)(v20 + 20) + *(_DWORD *)(v20 + 24);
    v26 = 0;
    while ( (int)v24 - v25 >= 0 )
    {
      if ( v26 >= 0x10u )
        goto LABEL_18;
      v49 = *(_BYTE *)(v20 + 16);
      v50 = v49 + 1;
      if ( v49 == 15 )
        v50 = 0;
      v51 = *(_QWORD *)(v20 + 32);
      *(_BYTE *)(v20 + 16) = v50;
      *(_DWORD *)(v51 + 4LL * v50) = 0;
      *(_DWORD *)(v20 + 20) = v25;
      v25 += *(_DWORD *)(v20 + 24);
      ++v26;
    }
    if ( v26 < 0x10u )
      goto LABEL_21;
LABEL_18:
    *(_DWORD *)(v20 + 20) = v24;
    v27 = 1000;
    if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
      v27 = *(_DWORD *)(a1 + 712) >> 3;
    *(_DWORD *)(v20 + 24) = v27 / 0xF;
LABEL_21:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1,
        v26,
        16);
    }
    TcpBwUpdateEre(a1, (unsigned int *)v20, v26 >= 0x10u);
    v28 = *(_WORD *)(a1 + 776);
    if ( v177 )
    {
      if ( (v28 & 0x80u) == 0 )
        goto LABEL_24;
    }
    else if ( (v28 & 0x40) == 0 )
    {
LABEL_24:
      v18 = PerformanceFrequency;
      v8 = 0;
      v9 = a8;
      if ( (*(_BYTE *)(a1 + 776) & 0x40) != 0 )
        *(_DWORD *)(*(_QWORD *)(v20 + 32) + 4LL * *(unsigned __int8 *)(v20 + 16)) += v16;
      goto LABEL_26;
    }
    v82 = *(_DWORD *)(v20 + 24);
    v83 = 1000LL;
    v84 = *(_DWORD *)(a1 + 712) >> 3;
    if ( v84 > 0x3E8 )
      v83 = v84;
    v86 = v83;
    v85 = (v83 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v87 = v83 / 0xF;
    v88 = v82 - v83 / 0xF;
    v89 = v83 / 0xF - v82;
    if ( (unsigned int)(v86 / 0xF) <= v82 )
      v89 = v88;
    if ( v82 >> 2 <= v89 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          21LL,
          &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          a1,
          v82,
          v85 >> 3);
      }
      *(_DWORD *)(v20 + 24) = v87;
      if ( v26 < 0x10u )
      {
        memset(*(void **)(v20 + 32), 0, 0x40uLL);
        *(_DWORD *)(v20 + 20) = v24;
      }
    }
    goto LABEL_24;
  }
LABEL_26:
  if ( v12 - *(_DWORD *)(a1 + 944) >= 0 )
  {
    v81 = *(_DWORD *)(a1 + 124) & 0xC0000;
    if ( v81 == 0x80000 )
    {
      TcpTcbChangeCongestionState(a1, 0LL);
      if ( (*(_BYTE *)(a1 + 792) & 7) == 6 )
        Bbr2SetCongestionState(a1, 0LL);
      v8 = 1;
    }
    else if ( v81 == 0x40000 )
    {
      v8 = 1;
    }
  }
  if ( v12 - *(_DWORD *)(a1 + 820) - 1 > 0 )
    *(_DWORD *)(a1 + 820) = v12 - 1;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v29 = (char *)TimerTable;
    v30 = 240 * v18.QuadPart;
    v31 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)((char *)TimerTable + v30 + 24) )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v129 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v130 = PerformanceFrequency;
      *(_QWORD *)&v29[v30 + 24] = v31;
      v131 = (1000000LL * v129.LowPart + ((1000000 * HIDWORD(v129.QuadPart) % (unsigned __int64)v130.QuadPart) << 32))
           / v130.QuadPart
           + ((1000000 * HIDWORD(v129.QuadPart) / (unsigned __int64)v130.QuadPart) << 32);
      if ( (__int64)(*(_QWORD *)&v29[v30 + 16] - v131) > 0 )
        v131 = *(_QWORD *)&v29[v30 + 16];
      *(_QWORD *)&v29[v30 + 16] = v131;
    }
    v32 = *(_QWORD *)&v29[v30 + 16];
    v9 = a8;
  }
  else
  {
    LODWORD(v32) = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v33 = TcpSendTrackerAck(
          (int)a1 + 968,
          v12,
          v32,
          *(_DWORD *)(a1 + 720),
          v8,
          (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x80000,
          v9);
  if ( (*(_BYTE *)(a1 + 793) & 4) != 0 && v194 )
  {
    v114 = *(_DWORD *)(v194 + 6);
    v35 = a7;
    if ( v114 )
    {
      v34 = a7 - _byteswap_ulong(v114);
      if ( (int)v34 > 0 )
      {
        v36 = 1000 * v34;
        v37 = 1;
        v38 = 1000 * v34;
        if ( 1000 * v34 > 0x1C9C380 )
          v38 = 30000000;
        v115 = *(_DWORD *)(v9 + 28);
        if ( v115 == -1 || v38 < v115 )
          *(_DWORD *)(v9 + 28) = v38;
        v116 = *(_DWORD *)(a1 + 808);
        if ( (v116 & 1) != 0 )
        {
          v34 = *(_DWORD *)(a1 + 716);
          v117 = v38 - (*(_DWORD *)(a1 + 712) >> 3);
          *(_DWORD *)(a1 + 712) += v117;
          v118 = -v117;
          if ( v117 > 0 )
            v118 = v117;
          *(_DWORD *)(a1 + 716) = v34 + v118 - (v34 >> 2);
          if ( *(_DWORD *)(a1 + 720) > v38 )
            *(_DWORD *)(a1 + 720) = v38;
          if ( *(_DWORD *)(a1 + 724) >= v38 )
          {
LABEL_204:
            v119 = *(_WORD *)(a1 + 776);
            if ( v119 && (v119 & 2) != 0 )
            {
              ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 100LL);
              v34 = v38 / 0x3E8;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 88LL) = v38 / 0x3E8;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL)
                                                                                         + 88LL);
            }
            if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || (byte_140236822 & 0x40) == 0 )
              goto LABEL_48;
            goto LABEL_129;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 720) = v38;
          *(_DWORD *)(a1 + 808) = v116 | 1;
          *(_DWORD *)(a1 + 712) = 8 * v38;
          *(_DWORD *)(a1 + 716) = 2 * v38;
        }
        *(_DWORD *)(a1 + 724) = v38;
        goto LABEL_204;
      }
    }
  }
  else
  {
    v35 = a7;
  }
  if ( v33 )
  {
    v36 = v32 - v33;
    v37 = 1;
    v38 = v36;
    if ( v36 > 0x1C9C380 )
      v38 = 30000000;
    v39 = *(_DWORD *)(v9 + 28);
    if ( v39 == -1 || v38 < v39 )
      *(_DWORD *)(v9 + 28) = v38;
    v40 = *(_DWORD *)(a1 + 808);
    if ( (v40 & 1) != 0 )
    {
      v34 = *(_DWORD *)(a1 + 716);
      v41 = v38 - (*(_DWORD *)(a1 + 712) >> 3);
      *(_DWORD *)(a1 + 712) += v41;
      v42 = -v41;
      if ( v41 > 0 )
        v42 = v41;
      *(_DWORD *)(a1 + 716) = v34 + v42 - (v34 >> 2);
      if ( *(_DWORD *)(a1 + 720) > v38 )
        *(_DWORD *)(a1 + 720) = v38;
      if ( *(_DWORD *)(a1 + 724) >= v38 )
      {
LABEL_46:
        v43 = *(_WORD *)(a1 + 776);
        if ( v43 && (v43 & 2) != 0 )
        {
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 100LL);
          v34 = v38 / 0x3E8;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 88LL) = v38 / 0x3E8;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928)
                                                                                                 + 16LL)
                                                                                     + 88LL);
        }
        if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || (byte_140236822 & 0x40) == 0 )
          goto LABEL_48;
LABEL_129:
        v157 = *(_DWORD *)(a1 + 712) >> 3;
        v154 = *(_DWORD *)(a1 + 716) >> 2;
        v190 = 0LL;
        PerformanceFrequency.QuadPart = a1;
        McTemplateK0pqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RTT_SAMPLE,
          (unsigned int)&PerformanceFrequency,
          a1,
          v38,
          v154,
          v157);
        goto LABEL_48;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 720) = v38;
      *(_DWORD *)(a1 + 808) = v40 | 1;
      *(_DWORD *)(a1 + 712) = 8 * v38;
      *(_DWORD *)(a1 + 716) = 2 * v38;
    }
    *(_DWORD *)(a1 + 724) = v38;
    goto LABEL_46;
  }
  v36 = 0;
  v37 = 0;
LABEL_48:
  if ( *(int *)(a1 + 112) < 4 )
  {
    TcpUpdateTemplateAndCacheTemplateOptions(a1);
    LOBYTE(v34) = (*(_BYTE *)(a1 + 798) & 0x10) != 0;
    if ( (((*(_BYTE *)(a1 + 793) & 4) != 0) & (unsigned __int8)v34) != 0 )
    {
      v139 = v194;
      if ( v194 )
      {
        Pool2 = ExAllocatePool2(64LL, 128LL, 1112306260LL);
        *(_QWORD *)(a1 + 376) = Pool2;
        if ( Pool2 )
        {
          *(_BYTE *)(a1 + 798) |= 0x20u;
          if ( *(char *)(a1 + 792) >= 0 )
          {
            v142 = *(_BYTE *)(a1 + 801);
            v143 = 0xFFFF << v142;
            if ( (unsigned int)(0xFFFF << v142) > 0xFFFF00 )
              v143 = 16776960;
            if ( v143 <= 1 << v142 )
              v143 = 1 << v142;
            *(_DWORD *)(a1 + 120) |= 0x400u;
            *(_DWORD *)(a1 + 760) = v143;
          }
          RLedbatInitialize(
            Pool2,
            _byteswap_ulong(*(_DWORD *)(v139 + 2)),
            *(_DWORD *)(a1 + 528),
            *(unsigned __int16 *)(a1 + 174),
            a1);
        }
        else if ( byte_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v141,
            L"RLedbat struct (TCP)");
        }
      }
    }
  }
  if ( v37 && (*(_WORD *)(a1 + 804) & 0x200) != 0 )
  {
    switch ( *(_BYTE *)(a1 + 792) & 7 )
    {
      case 1:
      case 2:
        goto LABEL_147;
      case 4:
        LedbatRttSample(a1 + 208, v36);
        break;
      case 5:
LABEL_147:
        if ( *(_WORD *)(a1 + 244) != 2 )
        {
          v90 = *(_WORD *)(a1 + 246);
          if ( v90 >= (unsigned __int16)CubicHystartNSampling )
          {
            if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 248) >> 3 )
              v121 = *(_DWORD *)(a1 + 248) >> 3;
            else
              v121 = (unsigned __int16)CubicHystartMinEta;
            if ( (unsigned __int16)CubicHystartMaxEta < v121 )
            {
              v34 = (unsigned __int16)CubicHystartMaxEta;
            }
            else if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 248) >> 3 )
            {
              v34 = *(_DWORD *)(a1 + 248) >> 3;
            }
            else
            {
              v34 = (unsigned __int16)CubicHystartMinEta;
            }
            if ( *(_WORD *)(a1 + 244) )
            {
              if ( *(_DWORD *)(a1 + 252) < *(_DWORD *)(a1 + 264) )
                ChangeHystartState(a1 + 208, 0LL, *(unsigned int *)(a1 + 196), *(unsigned int *)(a1 + 200));
            }
            else
            {
              v122 = *(_DWORD *)(a1 + 248);
              if ( v122 != -1 )
              {
                v123 = *(_DWORD *)(a1 + 252);
                if ( v123 != -1 && v123 >= v34 + v122 )
                {
                  v124 = *(_DWORD *)(a1 + 200);
                  v125 = *(_DWORD *)(a1 + 196);
                  *(_DWORD *)(a1 + 1148) = v125;
                  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_140236822 < 0 )
                  {
                    v195 = 0LL;
                    v194 = a1;
                    McTemplateK0phqq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v34,
                      (unsigned int)&v194,
                      a1,
                      1,
                      v125,
                      v124);
                  }
                  *(_WORD *)(a1 + 244) = 1;
                  *(_DWORD *)(a1 + 256) = (unsigned __int16)ConservativeSlowStartGrowthDivisor;
                  *(_DWORD *)(a1 + 260) = (unsigned __int16)ConservativeSlowStartRounds;
                  *(_DWORD *)(a1 + 264) = *(_DWORD *)(a1 + 252);
                }
              }
            }
          }
          else
          {
            v91 = *(_DWORD *)(a1 + 252);
            if ( v91 >= v36 )
              v91 = v36;
            *(_WORD *)(a1 + 246) = v90 + 1;
            *(_DWORD *)(a1 + 252) = v91;
          }
        }
        break;
    }
  }
  if ( *(_DWORD *)(a1 + 1064) && (*(_DWORD *)(a1 + 124) & 0x3FC00u) < 0xC00 )
    *(_DWORD *)(a1 + 1144) += v16;
  v44 = *(_WORD *)(a1 + 776);
  if ( v44 )
  {
    if ( (v44 & 1) != 0 )
      *(_QWORD *)(**(_QWORD **)(a1 + 928) + 40LL) += v16;
    if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 140LL) = *(_DWORD *)(a1 + 1064);
      if ( v37 )
      {
        v104 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
        if ( *(_BYTE *)(v104 + 44) )
        {
          *(_BYTE *)(v104 + 44) = 0;
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 40LL);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928)
                                                                                                 + 16LL)
                                                                                     + 88LL);
        }
        v105 = *(_DWORD *)(a1 + 112);
        v106 = *(_BYTE *)(a1 + 752);
        if ( v105 < 4 )
        {
          v108 = *(unsigned __int16 *)(a1 + 780) << v106;
        }
        else
        {
          v107 = *(unsigned __int16 *)(a1 + 778);
          v34 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          if ( v107 <= v34 )
            v107 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          v108 = v107 << v106;
          if ( v34 + 56 > v108 )
            v108 = v34 + 56;
        }
        v109 = *(_DWORD *)(a1 + 772);
        if ( v109 - 1 > 0xFFFFFFFD || (v34 = *(_DWORD *)(a1 + 748), v109 >= v108 + v34) )
        {
          if ( v105 < 4 && *(_WORD *)(a1 + 780) == 1000 && *(_BYTE *)(a1 + 789) == 4 )
          {
            v145 = *(_DWORD *)(a1 + 748);
            if ( v108 + v145 > 0x5208 )
              v108 = 21000 - v145;
          }
        }
        else
        {
          v108 = v109 - v34;
        }
        v110 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
        if ( v108 > 0xEA60 )
          v108 = 60000;
        v111 = *(_DWORD *)(v110 + 108);
        if ( v111 <= v108 )
          v111 = v108;
        *(_DWORD *)(v110 + 108) = v111;
        v112 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
        v113 = *(_DWORD *)(v112 + 112);
        if ( v113 >= v108 )
          v113 = v108;
        *(_DWORD *)(v112 + 112) = v113;
      }
    }
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236822 & 0x40) != 0 )
  {
    v144 = *(_DWORD *)(a1 + 448) - v16;
    v195 = 0LL;
    v158 = *(_DWORD *)(a1 + 136);
    v194 = a1;
    McTemplateK0pzqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v34,
      (unsigned int)&v194,
      a1,
      v150,
      v16,
      v158,
      v144);
  }
  *(_QWORD *)LockHandle = *(_QWORD *)(a1 + 456);
  v45 = *(_QWORD *)(a1 + 448);
  if ( v16 == v45 )
  {
    v52 = (*(_BYTE *)(a1 + 804) & 0x20) == 0;
    *(_QWORD *)(a1 + 448) = 0LL;
    if ( !v52 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v54) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v54, BindingHandleByTcb);
      *(_WORD *)(a1 + 804) &= ~0x20u;
    }
    v55 = *(_QWORD *)(a1 + 456);
    if ( v55 )
    {
      do
      {
        *(_QWORD *)(a1 + 456) = *(_QWORD *)v55;
        *(_DWORD *)(v55 + 56) = 0;
        *(_QWORD *)(v55 + 24) = 0LL;
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          LockHandle = 0LL;
          if ( (byte_140236825 & 0x40) != 0 )
          {
            v176 = *(_DWORD *)(a1 + 1136);
            v174 = *(_DWORD *)(a1 + 1132);
            v172 = *(_DWORD *)(a1 + 1124);
            v170 = *(_DWORD *)(a1 + 712) >> 3;
            v168 = *(_DWORD *)(a1 + 196);
            v166 = *(_QWORD *)(a1 + 432);
            v164 = *(_QWORD *)(a1 + 416);
            v162 = *(_QWORD *)(a1 + 400);
            v160 = *(_QWORD *)(v55 + 96);
            v156 = *(_DWORD *)(v55 + 92);
            v153 = *(_DWORD *)(v55 + 64);
            *(_QWORD *)&LockHandle = a1;
            McTemplateK0pqqpxxxqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              1562,
              (unsigned int)&LockHandle,
              a1,
              v153,
              v156,
              v160,
              v162,
              v164,
              v166,
              v168,
              v170,
              v172,
              v174,
              v176);
          }
        }
        v56 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_140236468;
        if ( qword_140236468 )
        {
          memset(v193, 0, 28);
          LockHandle = 0LL;
          memset(&LockHandle_16, 0, 20);
          v191 = 0LL;
          v192 = 0LL;
          v57 = *(_DWORD *)(v55 + 88);
          v58 = *(_WORD *)(a1 + 118);
          v59 = *(_QWORD *)(v55 + 64);
          v178 = *(_WORD *)(a1 + 116);
          v60 = *(_QWORD **)(a1 + 32);
          v61 = (_DWORD *)v60[2];
          v62 = **(int ***)(*v60 + 16LL);
          v63 = *(struct _KPROCESS **)(a1 + 848);
          if ( *(_WORD *)(a1 + 818) == 2 )
          {
            if ( v63 )
              LODWORD(LockHandle) = (unsigned int)PsGetProcessId(v63);
            v64 = *v62;
            v65 = 36LL;
            v35 = a7;
            v66 = 1546LL;
            HIDWORD(LockHandle) = v64;
            DWORD2(LockHandle) = *v61;
            WORD1(LockHandle_16.LockQueue.Next) = v178;
            DWORD1(LockHandle) = v59;
            HIDWORD(LockHandle_16.LockQueue.Next) = v57 / 0xA;
            LOWORD(LockHandle_16.LockQueue.Next) = v58;
            LODWORD(LockHandle_16.LockQueue.Lock) = a7 / 0xA;
            p_LockHandle = &LockHandle;
            *(volatile PKSPIN_LOCK *)((char *)&LockHandle_16.LockQueue.Lock + 4) = 0LL;
          }
          else
          {
            v135 = 2074;
            if ( dword_140236190 == 6 )
              v135 = 1562;
            v181 = v135;
            if ( v63 )
              LODWORD(v191) = (unsigned int)PsGetProcessId(v63);
            v65 = 60LL;
            v66 = v181;
            DWORD2(v192) = *v62;
            DWORD2(v191) = *v61;
            HIDWORD(v192) = v62[1];
            HIDWORD(v191) = v61[1];
            LODWORD(v193[0]) = v62[2];
            LODWORD(v192) = v61[2];
            v136 = v62[3];
            v35 = a7;
            DWORD1(v193[0]) = v136;
            DWORD1(v192) = v61[3];
            WORD5(v193[0]) = v178;
            DWORD1(v191) = v59;
            HIDWORD(v193[0]) = v57 / 0xA;
            WORD4(v193[0]) = v58;
            LODWORD(v193[1]) = a7 / 0xA;
            p_LockHandle = &v191;
            *(_QWORD *)((char *)&v193[1] + 4) = 0LL;
          }
          v56(v66, p_LockHandle, v65, 0LL);
        }
        v55 = *(_QWORD *)(a1 + 456);
      }
      while ( v55 );
      v12 = a2;
    }
    *(_QWORD *)(a1 + 464) = 0LL;
  }
  else
  {
    v46 = *(_QWORD *)(a1 + 456);
    *(_QWORD *)(a1 + 448) = v45 - v16;
    if ( (unsigned __int64)v16 >= *(_QWORD *)(v46 + 24) )
    {
      do
      {
        *(_QWORD *)(a1 + 456) = *(_QWORD *)v46;
        v16 -= *(_DWORD *)(v46 + 24);
        *(_QWORD *)(v46 + 24) = 0LL;
        *(_DWORD *)(v46 + 56) = 0;
        v180 = v16;
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          LockHandle = 0LL;
          if ( (byte_140236825 & 0x40) != 0 )
          {
            v175 = *(_DWORD *)(a1 + 1136);
            v173 = *(_DWORD *)(a1 + 1132);
            v171 = *(_DWORD *)(a1 + 1124);
            v169 = *(_DWORD *)(a1 + 712) >> 3;
            v167 = *(_DWORD *)(a1 + 196);
            v165 = *(_QWORD *)(a1 + 432);
            v163 = *(_QWORD *)(a1 + 416);
            v161 = *(_QWORD *)(a1 + 400);
            v159 = *(_QWORD *)(v46 + 96);
            v155 = *(_DWORD *)(v46 + 92);
            v152 = *(_DWORD *)(v46 + 64);
            *(_QWORD *)&LockHandle = a1;
            McTemplateK0pqqpxxxqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              1562,
              (unsigned int)&LockHandle,
              a1,
              v152,
              v155,
              v159,
              v161,
              v163,
              v165,
              v167,
              v169,
              v171,
              v173,
              v175);
          }
        }
        v92 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_140236468;
        if ( qword_140236468 )
        {
          memset(v193, 0, 28);
          LockHandle = 0LL;
          memset(&LockHandle_16, 0, 20);
          v191 = 0LL;
          v192 = 0LL;
          v93 = *(_DWORD *)(v46 + 88);
          v94 = *(_WORD *)(a1 + 118);
          v95 = *(_QWORD *)(v46 + 64);
          v179 = *(_WORD *)(a1 + 116);
          v96 = *(_QWORD **)(a1 + 32);
          v97 = (_DWORD *)v96[2];
          v98 = **(int ***)(*v96 + 16LL);
          v99 = *(struct _KPROCESS **)(a1 + 848);
          if ( *(_WORD *)(a1 + 818) == 2 )
          {
            if ( v99 )
              LODWORD(LockHandle) = (unsigned int)PsGetProcessId(v99);
            v100 = *v98;
            v101 = 36LL;
            v35 = a7;
            v102 = 1546LL;
            HIDWORD(LockHandle) = v100;
            DWORD2(LockHandle) = *v97;
            WORD1(LockHandle_16.LockQueue.Next) = v179;
            DWORD1(LockHandle) = v95;
            HIDWORD(LockHandle_16.LockQueue.Next) = v93 / 0xA;
            LOWORD(LockHandle_16.LockQueue.Next) = v94;
            LODWORD(LockHandle_16.LockQueue.Lock) = a7 / 0xA;
            v103 = &LockHandle;
            *(volatile PKSPIN_LOCK *)((char *)&LockHandle_16.LockQueue.Lock + 4) = 0LL;
          }
          else
          {
            v137 = 2074;
            if ( dword_140236190 == 6 )
              v137 = 1562;
            v183 = v137;
            if ( v99 )
              LODWORD(v191) = (unsigned int)PsGetProcessId(v99);
            v101 = 60LL;
            v102 = v183;
            DWORD2(v192) = *v98;
            DWORD2(v191) = *v97;
            HIDWORD(v192) = v98[1];
            HIDWORD(v191) = v97[1];
            LODWORD(v193[0]) = v98[2];
            LODWORD(v192) = v97[2];
            v138 = v98[3];
            v35 = a7;
            DWORD1(v193[0]) = v138;
            DWORD1(v192) = v97[3];
            WORD5(v193[0]) = v179;
            DWORD1(v191) = v95;
            HIDWORD(v193[0]) = v93 / 0xA;
            WORD4(v193[0]) = v94;
            LODWORD(v193[1]) = a7 / 0xA;
            v103 = &v191;
            *(_QWORD *)((char *)&v193[1] + 4) = 0LL;
          }
          v92(v102, v103, v101, 0LL);
          v16 = v180;
        }
        v46 = *(_QWORD *)(a1 + 456);
      }
      while ( (unsigned __int64)v16 >= *(_QWORD *)(v46 + 24) );
      v12 = a2;
    }
    if ( v16 )
    {
      *(_QWORD *)(v46 + 24) -= v16;
      v47 = *(_QWORD *)(a1 + 456);
      v48 = *(_DWORD *)(*(_QWORD *)(v47 + 8) + 40LL) - *(_DWORD *)(v47 + 16);
      if ( v16 >= v48 )
      {
        do
        {
          v16 -= v48;
          *(_QWORD *)(v47 + 8) = **(_QWORD **)(v47 + 8);
          v47 = *(_QWORD *)(a1 + 456);
          v48 = *(_DWORD *)(*(_QWORD *)(v47 + 8) + 40LL);
        }
        while ( v16 >= v48 );
        *(_DWORD *)(v47 + 16) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 456) + 16LL) += v16;
      }
      else
      {
        *(_DWORD *)(v47 + 16) += v16;
      }
    }
  }
  *v187 = *(_QWORD *)(a1 + 456);
  v68 = *(_DWORD *)(a1 + 140) - v12;
  *(_DWORD *)(a1 + 136) = v12;
  if ( *(_QWORD *)(a1 + 448) )
  {
    if ( v68 < 0 )
    {
      v146 = *(_QWORD *)(a1 + 456);
      *(_DWORD *)(a1 + 140) = v12;
      *(_QWORD *)(a1 + 472) = v146;
      if ( v146 )
      {
        *(_QWORD *)(a1 + 480) = *(_QWORD *)(v146 + 24);
        *(_QWORD *)(a1 + 488) = *(_QWORD *)(v146 + 8);
        *(_DWORD *)(a1 + 496) = *(_DWORD *)(v146 + 16);
      }
    }
    if ( *(_DWORD *)(a1 + 148) - v12 <= 0 )
      *(_DWORD *)(a1 + 120) &= ~0x800u;
LABEL_93:
    v69 = a6;
    goto LABEL_94;
  }
  if ( v68 < 0 )
    *(_DWORD *)(a1 + 140) = v12;
  *(_DWORD *)(a1 + 120) &= ~0x800u;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_DWORD *)(a1 + 464) = v35;
  if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 )
    goto LABEL_93;
  v69 = a6;
  if ( byte_140236822 < 0 )
  {
    v151 = *(_DWORD *)(a1 + 196);
    v188 = 0LL;
    v187 = (_QWORD *)a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SEND_IDLE_BEGIN,
      (unsigned int)&v187,
      a1,
      v151,
      0,
      a6,
      v35,
      v35,
      0);
  }
LABEL_94:
  if ( (unsigned __int16)((*(_WORD *)(a1 + 128) & 0x1F) - 12) <= 1u )
    TcpTcbChangeFastopenState(a1, 11LL);
  if ( !*(_WORD *)(a1 + 812) )
  {
    if ( (*(_DWORD *)(a1 + 124) & 0x200) != 0 && *(_BYTE *)(a1 + 181) > 1u )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids, a1);
      }
      v149 = *(_DWORD *)(a1 + 124);
      *(_BYTE *)(a1 + 181) = 0;
      if ( (v149 & 0x180) != 0 )
        TcpTerminateSpuriousRtoDetection(a1, (v149 >> 7) & 3);
    }
    if ( (*(_DWORD *)(a1 + 124) & 0x200) == 0 || *(_BYTE *)(a1 + 181) == 1 )
    {
      if ( (*(_DWORD *)(a1 + 808) & 0x10000) != 0
        || (*(_DWORD *)(a1 + 120) & 0x2000000) == 0
        || (v120 = *(_DWORD *)(a1 + 188), *(_DWORD *)(a1 + 136) - v120 <= 0) )
      {
        if ( (*(_DWORD *)(a1 + 124) & 0x200) != 0 && *(_BYTE *)(a1 + 181) == 1 )
          TcpExitBHModeDuetoAckRcved(a1);
      }
      else
      {
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_140236822 < 0 )
        {
          v188 = 0LL;
          v187 = (_QWORD *)a1;
          McTemplateK0pqqzq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
            (unsigned int)&v187,
            a1,
            v120);
        }
        *(_DWORD *)(a1 + 808) |= 0x10000u;
        TcpTcbDelay(a1, v69);
      }
    }
    if ( *(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 156) > 0 )
    {
      v79 = *(_DWORD *)(a1 + 160) + *(_DWORD *)(a1 + 136);
      v80 = *(_DWORD *)(a1 + 144);
      *(_DWORD *)(a1 + 156) = v79;
      if ( v79 - v80 < 0 )
        *(_DWORD *)(a1 + 156) = v80;
      if ( !(unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 920)) )
      {
        *(_DWORD *)(a1 + 120) |= 0x10000u;
        TcpTcbDelay(a1, v69);
      }
      if ( (*(_DWORD *)(a1 + 808) & 0x200) != 0 )
        TcpUpdateBacklogTcbSend(a1, v69);
    }
  }
  v70 = *(_DWORD *)(a1 + 144);
  *(_BYTE *)(a1 + 752) = 0;
  *(_DWORD *)(a1 + 748) = 0;
  if ( *(_DWORD *)(a1 + 136) == v70 )
  {
    *(_DWORD *)(a1 + 1180) = 0;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236822 & 8) != 0 )
    {
      v188 = 0LL;
      v187 = (_QWORD *)a1;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_STOP_TIMER,
        (unsigned int)&v187,
        a1,
        0,
        0);
    }
  }
  else
  {
    v71 = TcpComputeRtoTcbSend(a1);
    v74 = *(unsigned int *)(a1 + 120);
    v75 = v71;
    v76 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 748) = v71;
    LockHandle_16.LockQueue.Next = 0LL;
    LockHandle = 0LL;
    if ( (v74 & 4) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v74, v72, v73);
    v77 = v75 + v35;
    if ( v75 + v35 != *(_DWORD *)(a1 + 1180) )
    {
      if ( !v77 )
        v77 = 1;
      *(_DWORD *)(a1 + 1180) = v77;
      v78 = *(_DWORD *)(a1 + 1176);
      if ( !v78 || v77 - v78 < 0 )
      {
        v126 = PartitionCount;
        PartitionFromKey = TcpGetPartitionFromKey(v76);
        v128 = *(PKSPIN_LOCK *)PartitionFromKey;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, (PKLOCK_QUEUE_HANDLE)&LockHandle);
        while ( *((_DWORD *)v128 + 2) )
          ;
        if ( v126 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle);
            v147 = PartitionCount;
            PartitionFromKey = TcpGetPartitionFromKey(v76);
            v148 = *(PKSPIN_LOCK *)PartitionFromKey;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, (PKLOCK_QUEUE_HANDLE)&LockHandle);
            while ( *((_DWORD *)v148 + 2) )
              ;
          }
          while ( v147 != PartitionCount );
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
          RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), a7);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)PartitionFromKey + 8), a1 + 1160) )
          TcpPartitionUpdateNextExpirationTick((__int64)PartitionFromKey, *(_DWORD *)(a1 + 1176));
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle);
      }
    }
    if ( (byte_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      v188 = 0LL;
      v187 = (_QWORD *)a1;
      McTemplateK0pqqqxx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        240 * v69,
        (unsigned int)&v187,
        a1,
        0,
        v75,
        v69,
        *((_QWORD *)TimerTable + 30 * v69 + 3),
        *((_QWORD *)TimerTable + 30 * v69 + 2));
    }
  }
}
