/*
 * XREFs of TcpDequeueTcbSend
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Bbr2SetCongestionState
 *     ChangeHystartState
 *     LedbatRttSample
 *     McTemplateK0phqq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqpxxxqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     McTemplateK0pzqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NlppIsReachabilityInformationCurrent
 *     OlmQueryBindingHandleByTcb
 *     RLedbatInitialize
 *     TcpBwUpdateCwndEstimate
 *     TcpBwUpdateEre
 *     TcpComputeRtoTcbSend
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpExitBHModeDuetoAckRcved
 *     TcpGetPartitionFromKey
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpSendTrackerAck
 *     TcpTcbChangeCongestionState
 *     TcpTcbChangeFastopenState
 *     TcpTcbDelay
 *     TcpTerminateSpuriousRtoDetection
 *     TcpUpdateBacklogTcbSend
 *     TcpUpdateTemplateAndCacheTemplateOptions
 *     WPP_SF_q
 *     WPP_SF_qD
 *     WPP_SF_qDD
 */

void __fastcall TcpDequeueTcbSend(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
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
  __int64 v18; // rbx
  unsigned int LockArray_high; // ecx
  __int64 v20; // rsi
  char *v21; // r14
  __int64 v22; // rbx
  __int64 v23; // rbx
  int v24; // r8d
  unsigned __int8 v25; // r14
  unsigned int v26; // eax
  __int16 v27; // ax
  char *v28; // rsi
  __int64 v29; // rbx
  __int64 v30; // rbx
  int v31; // eax
  __int64 v32; // rdx
  unsigned int v33; // r15d
  unsigned int v34; // ebx
  char v35; // si
  unsigned int v36; // r9d
  unsigned int v37; // eax
  int v38; // eax
  int v39; // r8d
  int v40; // ecx
  __int16 v41; // ax
  __int16 v42; // ax
  __int64 v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // r8
  unsigned int v46; // edx
  char v47; // dl
  unsigned __int8 v48; // cl
  __int64 v49; // rax
  bool v50; // zf
  __int64 BindingHandleByTcb; // rax
  __int64 v52; // rdx
  __int64 v53; // rbx
  void (__fastcall *v54)(__int64, GUID *, __int64, _QWORD); // rsi
  unsigned int v55; // r12d
  __int16 v56; // r13
  __int64 v57; // rbx
  _QWORD *v58; // rax
  _DWORD *v59; // r14
  int *v60; // r15
  _KPROCESS *v61; // rcx
  int v62; // eax
  __int64 v63; // r8
  __int64 v64; // rcx
  GUID *p_LockHandle; // rdx
  int v66; // eax
  unsigned int v67; // r13d
  int v68; // eax
  int v69; // eax
  int v70; // ecx
  int v71; // ebx
  unsigned __int64 v72; // r14
  int v73; // eax
  int v74; // ecx
  int v75; // ecx
  int v76; // eax
  int v77; // eax
  unsigned int v78; // r9d
  unsigned __int64 v79; // rcx
  unsigned int v80; // edx
  unsigned __int64 v81; // rdx
  unsigned __int64 v82; // kr00_8
  unsigned __int64 v83; // r15
  unsigned int v84; // eax
  unsigned int v85; // ecx
  unsigned __int16 v86; // cx
  unsigned int v87; // eax
  void (__fastcall *v88)(__int64, GUID *, __int64, _QWORD); // rsi
  unsigned int v89; // r12d
  __int16 v90; // r13
  __int64 v91; // rbx
  _QWORD *v92; // rax
  _DWORD *v93; // r14
  int *v94; // r15
  _KPROCESS *v95; // rcx
  int v96; // eax
  __int64 v97; // r8
  __int64 v98; // rcx
  GUID *v99; // rdx
  __int64 v100; // rcx
  int v101; // r9d
  char v102; // r10
  unsigned int v103; // r8d
  unsigned int v104; // r8d
  unsigned int v105; // ecx
  __int64 v106; // rcx
  unsigned int v107; // eax
  __int64 v108; // rcx
  unsigned int v109; // eax
  unsigned int v110; // ecx
  unsigned __int32 v111; // ecx
  unsigned int v112; // eax
  int v113; // eax
  int v114; // r8d
  int v115; // ecx
  __int16 v116; // ax
  unsigned int v117; // edx
  int v118; // eax
  unsigned int v119; // ecx
  int v120; // ecx
  int v121; // eax
  __int16 v122; // r12
  char *PartitionFromKey; // r15
  PKSPIN_LOCK v124; // rsi
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v126; // r8
  unsigned __int64 v127; // rax
  LARGE_INTEGER v128; // rax
  LARGE_INTEGER v129; // r8
  unsigned __int64 v130; // rax
  int v131; // eax
  int v132; // eax
  int v133; // eax
  int v134; // eax
  __int64 v135; // r14
  PVOID Pool2; // rax
  __int64 v137; // r8
  char v138; // cl
  unsigned int v139; // edx
  int v140; // ecx
  __int64 v141; // rcx
  __int16 v142; // r12
  PKSPIN_LOCK v143; // rsi
  unsigned int v144; // edx
  __int64 v145; // [rsp+20h] [rbp-E0h]
  __int64 v146; // [rsp+20h] [rbp-E0h]
  __int64 v147; // [rsp+28h] [rbp-D8h]
  __int64 v148; // [rsp+28h] [rbp-D8h]
  __int64 v149; // [rsp+30h] [rbp-D0h]
  __int64 v150; // [rsp+30h] [rbp-D0h]
  __int64 v151; // [rsp+30h] [rbp-D0h]
  __int64 v152; // [rsp+38h] [rbp-C8h]
  __int64 v153; // [rsp+38h] [rbp-C8h]
  __int64 v154; // [rsp+38h] [rbp-C8h]
  __int64 v155; // [rsp+40h] [rbp-C0h]
  __int64 v156; // [rsp+40h] [rbp-C0h]
  __int64 v157; // [rsp+40h] [rbp-C0h]
  __int64 v158; // [rsp+48h] [rbp-B8h]
  __int64 v159; // [rsp+48h] [rbp-B8h]
  __int64 v160; // [rsp+48h] [rbp-B8h]
  __int64 v161; // [rsp+50h] [rbp-B0h]
  __int64 v162; // [rsp+58h] [rbp-A8h]
  __int64 v163; // [rsp+60h] [rbp-A0h]
  __int64 v164; // [rsp+68h] [rbp-98h]
  __int64 v165; // [rsp+70h] [rbp-90h]
  char v166; // [rsp+80h] [rbp-80h]
  __int16 v167; // [rsp+80h] [rbp-80h]
  __int16 v168; // [rsp+80h] [rbp-80h]
  unsigned int v169; // [rsp+84h] [rbp-7Ch]
  unsigned int v170; // [rsp+84h] [rbp-7Ch]
  unsigned int v172; // [rsp+90h] [rbp-70h]
  LARGE_INTEGER v173; // [rsp+98h] [rbp-68h] BYREF
  GUID LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle_16; // [rsp+B0h] [rbp-50h] BYREF
  GUID v176; // [rsp+C8h] [rbp-38h] BYREF
  GUID PerformanceFrequency; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v178; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v179; // [rsp+F8h] [rbp-8h]
  _OWORD v180[2]; // [rsp+108h] [rbp+8h] BYREF
  GUID v181; // [rsp+128h] [rbp+28h] BYREF

  v8 = 0;
  v9 = a8;
  v11 = *(_WORD *)(a1 + 128);
  v12 = a2;
  *(_QWORD *)&v176.Data1 = a5;
  *(_QWORD *)&LockHandle.Data1 = a4;
  *(_QWORD *)&v181.Data1 = a3;
  if ( (v11 & 0x2000) == 0 )
  {
    v11 |= 0x2000u;
    *(_WORD *)(a1 + 128) = v11;
  }
  v13 = *(int *)(a1 + 112);
  v14 = v12 - *(_DWORD *)(a1 + 136) - ((TcpThFlags[v13] & 2) != 0);
  if ( (unsigned __int16)((v11 & 0x1F) - 12) <= 1u && (int)v13 >= 4 )
  {
    --v14;
  }
  v15 = (*(_DWORD *)(a1 + 124) & 4) != 0 && v12 == *(_DWORD *)(a1 + 144);
  v16 = v14 - v15;
  v17 = *(_QWORD *)(a1 + 24);
  v18 = a6;
  *(_QWORD *)&PerformanceFrequency.Data1 = a6;
  *(_QWORD *)(192LL * a6 + *(_QWORD *)(v17 + 128) + 88) -= v16;
  if ( (*(_BYTE *)(a1 + 776) & 0x40) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v20 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v21 = (char *)TimerTable;
      v22 = 240LL * LockArray_high;
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *(_QWORD *)((char *)TimerTable + v22 + 24) )
      {
        v173.QuadPart = 0LL;
        v128 = KeQueryPerformanceCounter(&v173);
        v129 = v173;
        *(_QWORD *)&v21[v22 + 24] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v130 = (1000000LL * v128.LowPart + ((1000000 * HIDWORD(v128.QuadPart) % (unsigned __int64)v129.QuadPart) << 32))
             / v129.QuadPart
             + ((1000000 * HIDWORD(v128.QuadPart) / (unsigned __int64)v129.QuadPart) << 32);
        if ( (__int64)(*(_QWORD *)&v21[v22 + 16] - v130) > 0 )
        {
          v130 = *(_QWORD *)&v21[v22 + 16];
        }
        *(_QWORD *)&v21[v22 + 16] = v130;
      }
      v23 = *(_QWORD *)&v21[v22 + 16];
    }
    else
    {
      LODWORD(v23) = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 6u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v16);
    }
    if ( (int)v23 - *(_DWORD *)(v20 + 24) - *(_DWORD *)(v20 + 20) < 0 )
    {
      goto LABEL_24;
    }
    if ( v20 == *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1);
      v166 = 1;
    }
    else
    {
      v166 = 0;
    }
    v24 = *(_DWORD *)(v20 + 20) + *(_DWORD *)(v20 + 24);
    v25 = 0;
    while ( (int)v23 - v24 >= 0 )
    {
      if ( v25 >= 0x10u )
      {
        goto LABEL_18;
      }
      v47 = *(_BYTE *)(v20 + 16);
      v48 = v47 + 1;
      if ( v47 == 15 )
      {
        v48 = 0;
      }
      v49 = *(_QWORD *)(v20 + 32);
      *(_BYTE *)(v20 + 16) = v48;
      *(_DWORD *)(v49 + 4LL * v48) = 0;
      *(_DWORD *)(v20 + 20) = v24;
      v24 += *(_DWORD *)(v20 + 24);
      ++v25;
    }
    if ( v25 < 0x10u )
    {
      goto LABEL_21;
    }
LABEL_18:
    *(_DWORD *)(v20 + 20) = v23;
    v26 = 1000;
    if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
    {
      v26 = *(_DWORD *)(a1 + 712) >> 3;
    }
    *(_DWORD *)(v20 + 24) = v26 / 0xF;
LABEL_21:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      LODWORD(v145) = v25;
      WPP_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        0x14u,
        (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1,
        v145,
        16);
    }
    TcpBwUpdateEre(a1, (unsigned int *)v20, v25 >= 0x10u);
    v27 = *(_WORD *)(a1 + 776);
    if ( v166 )
    {
      if ( (v27 & 0x80u) == 0 )
      {
        goto LABEL_24;
      }
    }
    else if ( (v27 & 0x40) == 0 )
    {
LABEL_24:
      v18 = *(_QWORD *)&PerformanceFrequency.Data1;
      v8 = 0;
      v9 = a8;
      if ( (*(_BYTE *)(a1 + 776) & 0x40) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v20 + 32) + 4LL * *(unsigned __int8 *)(v20 + 16)) += v16;
      }
      goto LABEL_26;
    }
    v78 = *(_DWORD *)(v20 + 24);
    v79 = 1000LL;
    v80 = *(_DWORD *)(a1 + 712) >> 3;
    if ( v80 > 0x3E8 )
    {
      v79 = v80;
    }
    v82 = v79;
    v81 = (v79 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v83 = v79 / 0xF;
    v84 = v78 - v79 / 0xF;
    v85 = v79 / 0xF - v78;
    if ( (unsigned int)(v82 / 0xF) <= v78 )
    {
      v85 = v84;
    }
    if ( v78 >> 2 <= v85 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(v147) = v81 >> 3;
        LODWORD(v145) = *(_DWORD *)(v20 + 24);
        WPP_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          0x15u,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          a1,
          v145,
          v147);
      }
      *(_DWORD *)(v20 + 24) = v83;
      if ( v25 < 0x10u )
      {
        memset(*(void **)(v20 + 32), 0, 0x40uLL);
        *(_DWORD *)(v20 + 20) = v23;
      }
    }
    goto LABEL_24;
  }
LABEL_26:
  if ( v12 - *(_DWORD *)(a1 + 944) >= 0 )
  {
    v77 = *(_DWORD *)(a1 + 124) & 0xC0000;
    if ( v77 == 0x80000 )
    {
      TcpTcbChangeCongestionState(a1, 0);
      if ( (*(_BYTE *)(a1 + 792) & 7) == 6 )
      {
        Bbr2SetCongestionState((_DWORD *)a1, 0LL);
      }
      v8 = 1;
    }
    else if ( v77 == 0x40000 )
    {
      v8 = 1;
    }
  }
  if ( v12 - *(_DWORD *)(a1 + 820) - 1 > 0 )
  {
    *(_DWORD *)(a1 + 820) = v12 - 1;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v28 = (char *)TimerTable;
    v29 = 240 * v18;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *(_QWORD *)((char *)TimerTable + v29 + 24) )
    {
      *(_QWORD *)&PerformanceFrequency.Data1 = 0LL;
      PerformanceCounter = KeQueryPerformanceCounter((PLARGE_INTEGER)&PerformanceFrequency);
      v126 = *(_QWORD *)&PerformanceFrequency.Data1;
      *(_QWORD *)&v28[v29 + 24] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v127 = (1000000LL * PerformanceCounter.LowPart + ((1000000 * HIDWORD(PerformanceCounter.QuadPart) % v126) << 32))
           / v126
           + ((1000000 * HIDWORD(PerformanceCounter.QuadPart) / v126) << 32);
      if ( (__int64)(*(_QWORD *)&v28[v29 + 16] - v127) > 0 )
      {
        v127 = *(_QWORD *)&v28[v29 + 16];
      }
      *(_QWORD *)&v28[v29 + 16] = v127;
    }
    v30 = *(_QWORD *)&v28[v29 + 16];
    v9 = a8;
  }
  else
  {
    LODWORD(v30) = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v31 = TcpSendTrackerAck(
          (int *)(a1 + 968),
          v12,
          v30,
          *(_DWORD *)(a1 + 720),
          v8,
          (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x80000,
          v9);
  if ( (*(_BYTE *)(a1 + 793) & 4) != 0 && *(_QWORD *)&v181.Data1 )
  {
    v110 = *(_DWORD *)(*(_QWORD *)&v181.Data1 + 6LL);
    v33 = a7;
    if ( v110 )
    {
      v111 = _byteswap_ulong(v110);
      v32 = a7 - v111;
      if ( (int)(a7 - v111) > 0 )
      {
        v34 = 1000 * v32;
        v35 = 1;
        v36 = 1000 * v32;
        if ( (unsigned int)(1000 * v32) > 0x1C9C380 )
        {
          v36 = 30000000;
        }
        v112 = *(_DWORD *)(v9 + 28);
        if ( v112 == -1 || v36 < v112 )
        {
          *(_DWORD *)(v9 + 28) = v36;
        }
        v113 = *(_DWORD *)(a1 + 808);
        if ( (v113 & 1) != 0 )
        {
          v32 = *(unsigned int *)(a1 + 716);
          v114 = v36 - (*(_DWORD *)(a1 + 712) >> 3);
          *(_DWORD *)(a1 + 712) += v114;
          v115 = -v114;
          if ( v114 > 0 )
          {
            v115 = v114;
          }
          *(_DWORD *)(a1 + 716) = v32 + v115 - ((unsigned int)v32 >> 2);
          if ( *(_DWORD *)(a1 + 720) > v36 )
          {
            *(_DWORD *)(a1 + 720) = v36;
          }
          if ( *(_DWORD *)(a1 + 724) >= v36 )
          {
LABEL_204:
            v116 = *(_WORD *)(a1 + 776);
            if ( v116 && (v116 & 2) != 0 )
            {
              ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 100LL);
              v32 = v36 / 0x3E8;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 88LL) = v32;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL)
                                                                                         + 88LL);
            }
            if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || (unk_140236822 & 0x40) == 0 )
            {
              goto LABEL_48;
            }
            goto LABEL_129;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 720) = v36;
          *(_DWORD *)(a1 + 808) = v113 | 1;
          *(_DWORD *)(a1 + 712) = 8 * v36;
          *(_DWORD *)(a1 + 716) = 2 * v36;
        }
        *(_DWORD *)(a1 + 724) = v36;
        goto LABEL_204;
      }
    }
  }
  else
  {
    v33 = a7;
  }
  if ( v31 )
  {
    v34 = v30 - v31;
    v35 = 1;
    v36 = v34;
    if ( v34 > 0x1C9C380 )
    {
      v36 = 30000000;
    }
    v37 = *(_DWORD *)(v9 + 28);
    if ( v37 == -1 || v36 < v37 )
    {
      *(_DWORD *)(v9 + 28) = v36;
    }
    v38 = *(_DWORD *)(a1 + 808);
    if ( (v38 & 1) != 0 )
    {
      v32 = *(unsigned int *)(a1 + 716);
      v39 = v36 - (*(_DWORD *)(a1 + 712) >> 3);
      *(_DWORD *)(a1 + 712) += v39;
      v40 = -v39;
      if ( v39 > 0 )
      {
        v40 = v39;
      }
      *(_DWORD *)(a1 + 716) = v32 + v40 - ((unsigned int)v32 >> 2);
      if ( *(_DWORD *)(a1 + 720) > v36 )
      {
        *(_DWORD *)(a1 + 720) = v36;
      }
      if ( *(_DWORD *)(a1 + 724) >= v36 )
      {
LABEL_46:
        v41 = *(_WORD *)(a1 + 776);
        if ( v41 && (v41 & 2) != 0 )
        {
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 100LL);
          v32 = v36 / 0x3E8;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 88LL) = v32;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928)
                                                                                                 + 16LL)
                                                                                     + 88LL);
        }
        if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || (unk_140236822 & 0x40) == 0 )
        {
          goto LABEL_48;
        }
LABEL_129:
        LODWORD(v149) = *(_DWORD *)(a1 + 712) >> 3;
        LODWORD(v148) = *(_DWORD *)(a1 + 716) >> 2;
        LODWORD(v146) = v36;
        *(_QWORD *)PerformanceFrequency.Data4 = 0LL;
        *(_QWORD *)&PerformanceFrequency.Data1 = a1;
        McTemplateK0pqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DATA_TRANSFER_RTT_SAMPLE,
          &PerformanceFrequency,
          a1,
          v146,
          v148,
          v149);
        goto LABEL_48;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 720) = v36;
      *(_DWORD *)(a1 + 808) = v38 | 1;
      *(_DWORD *)(a1 + 712) = 8 * v36;
      *(_DWORD *)(a1 + 716) = 2 * v36;
    }
    *(_DWORD *)(a1 + 724) = v36;
    goto LABEL_46;
  }
  v34 = 0;
  v35 = 0;
LABEL_48:
  if ( *(int *)(a1 + 112) < 4 )
  {
    TcpUpdateTemplateAndCacheTemplateOptions(a1);
    LOBYTE(v32) = (*(_BYTE *)(a1 + 798) & 0x10) != 0;
    if ( (((*(_BYTE *)(a1 + 793) & 4) != 0) & (unsigned __int8)v32) != 0 )
    {
      v135 = *(_QWORD *)&v181.Data1;
      if ( *(_QWORD *)&v181.Data1 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'BLrT');
        *(_QWORD *)(a1 + 376) = Pool2;
        if ( Pool2 )
        {
          *(_BYTE *)(a1 + 798) |= 0x20u;
          if ( *(char *)(a1 + 792) >= 0 )
          {
            v138 = *(_BYTE *)(a1 + 801);
            v139 = 0xFFFF << v138;
            if ( (unsigned int)(0xFFFF << v138) > 0xFFFF00 )
            {
              v139 = 16776960;
            }
            if ( v139 <= 1 << v138 )
            {
              v139 = 1 << v138;
            }
            *(_DWORD *)(a1 + 120) |= 0x400u;
            *(_DWORD *)(a1 + 760) = v139;
          }
          RLedbatInitialize(
            (__int64)Pool2,
            _byteswap_ulong(*(_DWORD *)(v135 + 2)),
            *(_DWORD *)(a1 + 528),
            *(unsigned __int16 *)(a1 + 174),
            a1);
        }
        else if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v137,
            L"RLedbat struct (TCP)");
        }
      }
    }
  }
  if ( v35 && (*(_WORD *)(a1 + 804) & 0x200) != 0 )
  {
    switch ( *(_BYTE *)(a1 + 792) & 7 )
    {
      case 1:
      case 2:
        goto LABEL_147;
      case 4:
        LedbatRttSample((__int16 *)(a1 + 208), v34);
        break;
      case 5:
LABEL_147:
        if ( *(_WORD *)(a1 + 244) != 2 )
        {
          v86 = *(_WORD *)(a1 + 246);
          if ( v86 >= (unsigned __int16)CubicHystartNSampling )
          {
            if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 248) >> 3 )
            {
              v117 = *(_DWORD *)(a1 + 248) >> 3;
            }
            else
            {
              v117 = (unsigned __int16)CubicHystartMinEta;
            }
            if ( (unsigned __int16)CubicHystartMaxEta < v117 )
            {
              v32 = (unsigned __int16)CubicHystartMaxEta;
            }
            else if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 248) >> 3 )
            {
              v32 = *(_DWORD *)(a1 + 248) >> 3;
            }
            else
            {
              v32 = (unsigned __int16)CubicHystartMinEta;
            }
            if ( *(_WORD *)(a1 + 244) )
            {
              if ( *(_DWORD *)(a1 + 252) < *(_DWORD *)(a1 + 264) )
              {
                ChangeHystartState(a1 + 208, 0LL, *(_DWORD *)(a1 + 196), *(unsigned int *)(a1 + 200));
              }
            }
            else
            {
              v118 = *(_DWORD *)(a1 + 248);
              if ( v118 != -1 )
              {
                v119 = *(_DWORD *)(a1 + 252);
                if ( v119 != -1 && v119 >= (int)v32 + v118 )
                {
                  v120 = *(_DWORD *)(a1 + 200);
                  v121 = *(_DWORD *)(a1 + 196);
                  *(_DWORD *)(a1 + 1148) = v121;
                  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && unk_140236822 < 0 )
                  {
                    LODWORD(v149) = v120;
                    LODWORD(v148) = v121;
                    LOWORD(v146) = 1;
                    *(_QWORD *)v181.Data4 = 0LL;
                    *(_QWORD *)&v181.Data1 = a1;
                    McTemplateK0phqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v32,
                      &v181,
                      a1,
                      v146,
                      v148,
                      v149);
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
            v87 = *(_DWORD *)(a1 + 252);
            if ( v87 >= v34 )
            {
              v87 = v34;
            }
            *(_WORD *)(a1 + 246) = v86 + 1;
            *(_DWORD *)(a1 + 252) = v87;
          }
        }
        break;
    }
  }
  if ( *(_DWORD *)(a1 + 1064) && (*(_DWORD *)(a1 + 124) & 0x3FC00u) < 0xC00 )
  {
    *(_DWORD *)(a1 + 1144) += v16;
  }
  v42 = *(_WORD *)(a1 + 776);
  if ( v42 )
  {
    if ( (v42 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(a1 + 928) + 40LL) += v16;
    }
    if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 140LL) = *(_DWORD *)(a1 + 1064);
      if ( v35 )
      {
        v100 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
        if ( *(_BYTE *)(v100 + 44) )
        {
          *(_BYTE *)(v100 + 44) = 0;
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 40LL);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928)
                                                                                                 + 16LL)
                                                                                     + 88LL);
        }
        v101 = *(_DWORD *)(a1 + 112);
        v102 = *(_BYTE *)(a1 + 752);
        if ( v101 < 4 )
        {
          v104 = *(unsigned __int16 *)(a1 + 780) << v102;
        }
        else
        {
          v103 = *(unsigned __int16 *)(a1 + 778);
          v32 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          if ( v103 <= (unsigned int)v32 )
          {
            v103 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          }
          v104 = v103 << v102;
          if ( (int)v32 + 56 > v104 )
          {
            v104 = v32 + 56;
          }
        }
        v105 = *(_DWORD *)(a1 + 772);
        if ( v105 - 1 > 0xFFFFFFFD || (v32 = *(unsigned int *)(a1 + 748), v105 >= v104 + (unsigned int)v32) )
        {
          if ( v101 < 4 && *(_WORD *)(a1 + 780) == 1000 && *(_BYTE *)(a1 + 789) == 4 )
          {
            v140 = *(_DWORD *)(a1 + 748);
            if ( v104 + v140 > 0x5208 )
            {
              v104 = 21000 - v140;
            }
          }
        }
        else
        {
          v104 = v105 - v32;
        }
        v106 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
        if ( v104 > 0xEA60 )
        {
          v104 = 60000;
        }
        v107 = *(_DWORD *)(v106 + 108);
        if ( v107 <= v104 )
        {
          v107 = v104;
        }
        *(_DWORD *)(v106 + 108) = v107;
        v108 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
        v109 = *(_DWORD *)(v108 + 112);
        if ( v109 >= v104 )
        {
          v109 = v104;
        }
        *(_DWORD *)(v108 + 112) = v109;
      }
    }
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236822 & 0x40) != 0 )
  {
    *(_QWORD *)v181.Data4 = 0LL;
    *(_QWORD *)&v181.Data1 = a1;
    McTemplateK0pzqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v32, &v181, a1);
  }
  **(_QWORD **)&LockHandle.Data1 = *(_QWORD *)(a1 + 456);
  v43 = *(_QWORD *)(a1 + 448);
  if ( v16 == v43 )
  {
    v50 = (*(_BYTE *)(a1 + 804) & 0x20) == 0;
    *(_QWORD *)(a1 + 448) = 0LL;
    if ( !v50 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v52) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v52, BindingHandleByTcb);
      *(_WORD *)(a1 + 804) &= ~0x20u;
    }
    v53 = *(_QWORD *)(a1 + 456);
    if ( v53 )
    {
      do
      {
        *(_QWORD *)(a1 + 456) = *(_QWORD *)v53;
        *(_DWORD *)(v53 + 56) = 0;
        *(_QWORD *)(v53 + 24) = 0LL;
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          LockHandle = 0LL;
          if ( (unk_140236825 & 0x40) != 0 )
          {
            LODWORD(v165) = *(_DWORD *)(a1 + 1136);
            LODWORD(v164) = *(_DWORD *)(a1 + 1132);
            LODWORD(v163) = *(_DWORD *)(a1 + 1124);
            LODWORD(v162) = *(_DWORD *)(a1 + 712) >> 3;
            LODWORD(v161) = *(_DWORD *)(a1 + 196);
            v160 = *(_QWORD *)(a1 + 432);
            v157 = *(_QWORD *)(a1 + 416);
            v154 = *(_QWORD *)(a1 + 400);
            v151 = *(_QWORD *)(v53 + 96);
            LODWORD(v148) = *(_DWORD *)(v53 + 92);
            LODWORD(v146) = *(_DWORD *)(v53 + 64);
            *(_QWORD *)&LockHandle.Data1 = a1;
            McTemplateK0pqqpxxxqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              1562LL,
              &LockHandle,
              a1,
              v146,
              v148,
              v151,
              v154,
              v157,
              v160,
              v161,
              v162,
              v163,
              v164,
              v165);
          }
        }
        v54 = (void (__fastcall *)(__int64, GUID *, __int64, _QWORD))qword_140236468;
        if ( qword_140236468 )
        {
          memset(v180, 0, 28);
          LockHandle = 0LL;
          memset(&LockHandle_16, 0, 20);
          v178 = 0LL;
          v179 = 0LL;
          v55 = *(_DWORD *)(v53 + 88);
          v56 = *(_WORD *)(a1 + 118);
          v57 = *(_QWORD *)(v53 + 64);
          v167 = *(_WORD *)(a1 + 116);
          v58 = *(_QWORD **)(a1 + 32);
          v59 = (_DWORD *)v58[2];
          v60 = **(int ***)(*v58 + 16LL);
          v61 = *(_KPROCESS **)(a1 + 848);
          if ( *(_WORD *)(a1 + 818) == 2 )
          {
            if ( v61 )
            {
              LockHandle.Data1 = (unsigned int)PsGetProcessId(v61);
            }
            v62 = *v60;
            v63 = 36LL;
            v33 = a7;
            v64 = 1546LL;
            *(_DWORD *)&LockHandle.Data4[4] = v62;
            *(_DWORD *)LockHandle.Data4 = *v59;
            WORD1(LockHandle_16.LockQueue.Next) = v167;
            *(_DWORD *)&LockHandle.Data2 = v57;
            HIDWORD(LockHandle_16.LockQueue.Next) = v55 / 0xA;
            LOWORD(LockHandle_16.LockQueue.Next) = v56;
            LODWORD(LockHandle_16.LockQueue.Lock) = a7 / 0xA;
            p_LockHandle = &LockHandle;
            *(PKSPIN_LOCK *)((char *)&LockHandle_16.LockQueue.Lock + 4) = 0LL;
          }
          else
          {
            v131 = 2074;
            if ( dword_140236190 == 6 )
            {
              v131 = 1562;
            }
            v170 = v131;
            if ( v61 )
            {
              LODWORD(v178) = (unsigned int)PsGetProcessId(v61);
            }
            v63 = 60LL;
            v64 = v170;
            DWORD2(v179) = *v60;
            DWORD2(v178) = *v59;
            HIDWORD(v179) = v60[1];
            HIDWORD(v178) = v59[1];
            LODWORD(v180[0]) = v60[2];
            LODWORD(v179) = v59[2];
            v132 = v60[3];
            v33 = a7;
            DWORD1(v180[0]) = v132;
            DWORD1(v179) = v59[3];
            WORD5(v180[0]) = v167;
            DWORD1(v178) = v57;
            HIDWORD(v180[0]) = v55 / 0xA;
            WORD4(v180[0]) = v56;
            LODWORD(v180[1]) = a7 / 0xA;
            p_LockHandle = (GUID *)&v178;
            *(_QWORD *)((char *)&v180[1] + 4) = 0LL;
          }
          v54(v64, p_LockHandle, v63, 0LL);
        }
        v53 = *(_QWORD *)(a1 + 456);
      }
      while ( v53 );
      v12 = a2;
    }
    *(_QWORD *)(a1 + 464) = 0LL;
  }
  else
  {
    v44 = *(_QWORD *)(a1 + 456);
    *(_QWORD *)(a1 + 448) = v43 - v16;
    if ( (unsigned __int64)v16 >= *(_QWORD *)(v44 + 24) )
    {
      do
      {
        *(_QWORD *)(a1 + 456) = *(_QWORD *)v44;
        v16 -= *(_DWORD *)(v44 + 24);
        *(_QWORD *)(v44 + 24) = 0LL;
        *(_DWORD *)(v44 + 56) = 0;
        v169 = v16;
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          LockHandle = 0LL;
          if ( (unk_140236825 & 0x40) != 0 )
          {
            LODWORD(v165) = *(_DWORD *)(a1 + 1136);
            LODWORD(v164) = *(_DWORD *)(a1 + 1132);
            LODWORD(v163) = *(_DWORD *)(a1 + 1124);
            LODWORD(v162) = *(_DWORD *)(a1 + 712) >> 3;
            LODWORD(v161) = *(_DWORD *)(a1 + 196);
            v159 = *(_QWORD *)(a1 + 432);
            v156 = *(_QWORD *)(a1 + 416);
            v153 = *(_QWORD *)(a1 + 400);
            v150 = *(_QWORD *)(v44 + 96);
            LODWORD(v148) = *(_DWORD *)(v44 + 92);
            LODWORD(v146) = *(_DWORD *)(v44 + 64);
            *(_QWORD *)&LockHandle.Data1 = a1;
            McTemplateK0pqqpxxxqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              1562LL,
              &LockHandle,
              a1,
              v146,
              v148,
              v150,
              v153,
              v156,
              v159,
              v161,
              v162,
              v163,
              v164,
              v165);
          }
        }
        v88 = (void (__fastcall *)(__int64, GUID *, __int64, _QWORD))qword_140236468;
        if ( qword_140236468 )
        {
          memset(v180, 0, 28);
          LockHandle = 0LL;
          memset(&LockHandle_16, 0, 20);
          v178 = 0LL;
          v179 = 0LL;
          v89 = *(_DWORD *)(v44 + 88);
          v90 = *(_WORD *)(a1 + 118);
          v91 = *(_QWORD *)(v44 + 64);
          v168 = *(_WORD *)(a1 + 116);
          v92 = *(_QWORD **)(a1 + 32);
          v93 = (_DWORD *)v92[2];
          v94 = **(int ***)(*v92 + 16LL);
          v95 = *(_KPROCESS **)(a1 + 848);
          if ( *(_WORD *)(a1 + 818) == 2 )
          {
            if ( v95 )
            {
              LockHandle.Data1 = (unsigned int)PsGetProcessId(v95);
            }
            v96 = *v94;
            v97 = 36LL;
            v33 = a7;
            v98 = 1546LL;
            *(_DWORD *)&LockHandle.Data4[4] = v96;
            *(_DWORD *)LockHandle.Data4 = *v93;
            WORD1(LockHandle_16.LockQueue.Next) = v168;
            *(_DWORD *)&LockHandle.Data2 = v91;
            HIDWORD(LockHandle_16.LockQueue.Next) = v89 / 0xA;
            LOWORD(LockHandle_16.LockQueue.Next) = v90;
            LODWORD(LockHandle_16.LockQueue.Lock) = a7 / 0xA;
            v99 = &LockHandle;
            *(PKSPIN_LOCK *)((char *)&LockHandle_16.LockQueue.Lock + 4) = 0LL;
          }
          else
          {
            v133 = 2074;
            if ( dword_140236190 == 6 )
            {
              v133 = 1562;
            }
            v172 = v133;
            if ( v95 )
            {
              LODWORD(v178) = (unsigned int)PsGetProcessId(v95);
            }
            v97 = 60LL;
            v98 = v172;
            DWORD2(v179) = *v94;
            DWORD2(v178) = *v93;
            HIDWORD(v179) = v94[1];
            HIDWORD(v178) = v93[1];
            LODWORD(v180[0]) = v94[2];
            LODWORD(v179) = v93[2];
            v134 = v94[3];
            v33 = a7;
            DWORD1(v180[0]) = v134;
            DWORD1(v179) = v93[3];
            WORD5(v180[0]) = v168;
            DWORD1(v178) = v91;
            HIDWORD(v180[0]) = v89 / 0xA;
            WORD4(v180[0]) = v90;
            LODWORD(v180[1]) = a7 / 0xA;
            v99 = (GUID *)&v178;
            *(_QWORD *)((char *)&v180[1] + 4) = 0LL;
          }
          v88(v98, v99, v97, 0LL);
          v16 = v169;
        }
        v44 = *(_QWORD *)(a1 + 456);
      }
      while ( (unsigned __int64)v16 >= *(_QWORD *)(v44 + 24) );
      v12 = a2;
    }
    if ( v16 )
    {
      *(_QWORD *)(v44 + 24) -= v16;
      v45 = *(_QWORD *)(a1 + 456);
      v46 = *(_DWORD *)(*(_QWORD *)(v45 + 8) + 40LL) - *(_DWORD *)(v45 + 16);
      if ( v16 >= v46 )
      {
        do
        {
          v16 -= v46;
          *(_QWORD *)(v45 + 8) = **(_QWORD **)(v45 + 8);
          v45 = *(_QWORD *)(a1 + 456);
          v46 = *(_DWORD *)(*(_QWORD *)(v45 + 8) + 40LL);
        }
        while ( v16 >= v46 );
        *(_DWORD *)(v45 + 16) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 456) + 16LL) += v16;
      }
      else
      {
        *(_DWORD *)(v45 + 16) += v16;
      }
    }
  }
  **(_QWORD **)&v176.Data1 = *(_QWORD *)(a1 + 456);
  v66 = *(_DWORD *)(a1 + 140) - v12;
  *(_DWORD *)(a1 + 136) = v12;
  if ( *(_QWORD *)(a1 + 448) )
  {
    if ( v66 < 0 )
    {
      v141 = *(_QWORD *)(a1 + 456);
      *(_DWORD *)(a1 + 140) = v12;
      *(_QWORD *)(a1 + 472) = v141;
      if ( v141 )
      {
        *(_QWORD *)(a1 + 480) = *(_QWORD *)(v141 + 24);
        *(_QWORD *)(a1 + 488) = *(_QWORD *)(v141 + 8);
        *(_DWORD *)(a1 + 496) = *(_DWORD *)(v141 + 16);
      }
    }
    if ( *(_DWORD *)(a1 + 148) - v12 <= 0 )
    {
      *(_DWORD *)(a1 + 120) &= ~0x800u;
    }
LABEL_93:
    v67 = a6;
    goto LABEL_94;
  }
  if ( v66 < 0 )
  {
    *(_DWORD *)(a1 + 140) = v12;
  }
  *(_DWORD *)(a1 + 120) &= ~0x800u;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_DWORD *)(a1 + 464) = v33;
  if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 )
  {
    goto LABEL_93;
  }
  v67 = a6;
  if ( unk_140236822 < 0 )
  {
    LODWORD(v158) = 0;
    LODWORD(v155) = v33;
    LODWORD(v152) = v33;
    LODWORD(v149) = a6;
    LODWORD(v148) = 0;
    LODWORD(v146) = *(_DWORD *)(a1 + 196);
    *(_QWORD *)v176.Data4 = 0LL;
    *(_QWORD *)&v176.Data1 = a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_SEND_IDLE_BEGIN,
      &v176,
      a1,
      v146,
      v148,
      v149,
      v152,
      v155,
      v158);
  }
LABEL_94:
  if ( (unsigned __int16)((*(_WORD *)(a1 + 128) & 0x1F) - 12) <= 1u )
  {
    TcpTcbChangeFastopenState(a1, 11);
  }
  if ( !*(_WORD *)(a1 + 812) )
  {
    if ( (*(_DWORD *)(a1 + 124) & 0x200) != 0 && *(_BYTE *)(a1 + 181) > 1u )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids, a1);
      }
      v144 = *(_DWORD *)(a1 + 124);
      *(_BYTE *)(a1 + 181) = 0;
      if ( (v144 & 0x180) != 0 )
      {
        TcpTerminateSpuriousRtoDetection(a1, (v144 >> 7) & 3);
      }
    }
    if ( (*(_DWORD *)(a1 + 124) & 0x200) == 0 || *(_BYTE *)(a1 + 181) == 1 )
    {
      if ( (*(_DWORD *)(a1 + 808) & 0x10000) != 0
        || (*(_DWORD *)(a1 + 120) & 0x2000000) == 0
        || *(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 188) <= 0 )
      {
        if ( (*(_DWORD *)(a1 + 124) & 0x200) != 0 && *(_BYTE *)(a1 + 181) == 1 )
        {
          TcpExitBHModeDuetoAckRcved(a1);
        }
      }
      else
      {
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && unk_140236822 < 0 )
        {
          HIDWORD(v149) = 0;
          LODWORD(v146) = *(_DWORD *)(a1 + 188);
          *(_QWORD *)v176.Data4 = 0LL;
          *(_QWORD *)&v176.Data1 = a1;
          McTemplateK0pqqzq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BH_DETECT_FULL_SIZE_ACK,
            &v176,
            a1,
            v146);
        }
        *(_DWORD *)(a1 + 808) |= 0x10000u;
        TcpTcbDelay(a1, v67);
      }
    }
    if ( *(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 156) > 0 )
    {
      v75 = *(_DWORD *)(a1 + 160) + *(_DWORD *)(a1 + 136);
      v76 = *(_DWORD *)(a1 + 144);
      *(_DWORD *)(a1 + 156) = v75;
      if ( v75 - v76 < 0 )
      {
        *(_DWORD *)(a1 + 156) = v76;
      }
      if ( !NlppIsReachabilityInformationCurrent(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 920)) )
      {
        *(_DWORD *)(a1 + 120) |= 0x10000u;
        TcpTcbDelay(a1, v67);
      }
      if ( (*(_DWORD *)(a1 + 808) & 0x200) != 0 )
      {
        TcpUpdateBacklogTcbSend(a1, v67);
      }
    }
  }
  v68 = *(_DWORD *)(a1 + 144);
  *(_BYTE *)(a1 + 752) = 0;
  *(_DWORD *)(a1 + 748) = 0;
  if ( *(_DWORD *)(a1 + 136) == v68 )
  {
    *(_DWORD *)(a1 + 1180) = 0;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236822 & 8) != 0 )
    {
      LODWORD(v148) = 0;
      LODWORD(v146) = 0;
      *(_QWORD *)v176.Data4 = 0LL;
      *(_QWORD *)&v176.Data1 = a1;
      McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TCB_STOP_TIMER, &v176, a1, v146, v148);
    }
  }
  else
  {
    v69 = TcpComputeRtoTcbSend(a1);
    v70 = *(_DWORD *)(a1 + 120);
    v71 = v69;
    v72 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 748) = v69;
    LockHandle_16.LockQueue.Next = 0LL;
    LockHandle = 0LL;
    if ( (v70 & 4) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v73 = v71 + v33;
    if ( v71 + v33 != *(_DWORD *)(a1 + 1180) )
    {
      if ( !v73 )
      {
        v73 = 1;
      }
      *(_DWORD *)(a1 + 1180) = v73;
      v74 = *(_DWORD *)(a1 + 1176);
      if ( !v74 || v73 - v74 < 0 )
      {
        v122 = PartitionCount;
        PartitionFromKey = TcpGetPartitionFromKey(v72);
        v124 = *(PKSPIN_LOCK *)PartitionFromKey;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, (PKLOCK_QUEUE_HANDLE)&LockHandle);
        while ( *((_DWORD *)v124 + 2) )
        {
          ;
        }
        if ( v122 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle);
            v142 = PartitionCount;
            PartitionFromKey = TcpGetPartitionFromKey(v72);
            v143 = *(PKSPIN_LOCK *)PartitionFromKey;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, (PKLOCK_QUEUE_HANDLE)&LockHandle);
            while ( *((_DWORD *)v143 + 2) )
            {
              ;
            }
          }
          while ( v142 != PartitionCount );
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
        {
          RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), a7);
        }
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)PartitionFromKey + 8), a1 + 1160) )
        {
          TcpPartitionUpdateNextExpirationTick((__int64)PartitionFromKey, *(_DWORD *)(a1 + 1176));
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle);
      }
    }
    if ( (unk_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      *(_QWORD *)v176.Data4 = 0LL;
      *(_QWORD *)&v176.Data1 = a1;
      LODWORD(v149) = v67;
      LODWORD(v148) = v71;
      LODWORD(v146) = 0;
      McTemplateK0pqqqxx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        240LL * v67,
        &v176,
        a1,
        v146,
        v148,
        v149,
        *((_QWORD *)TimerTable + 30 * v67 + 3),
        *((_QWORD *)TimerTable + 30 * v67 + 2));
    }
  }
}
