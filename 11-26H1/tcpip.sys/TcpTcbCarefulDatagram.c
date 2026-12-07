/*
 * XREFs of TcpTcbCarefulDatagram
 * Callers:
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ChangeHystartState
 *     DctcpUpdateEcnAlpha
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     LedbatEtwEvent
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     McTemplateK0pqqpqquqhqq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NlppIsReachabilityInformationCurrent
 *     OnSsThresh
 *     RLedbatDataReceive
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 *     TcpAllocateUrgentTcbDelivery
 *     TcpAllowFin
 *     TcpApplySynOptionsToTcb
 *     TcpBeginProbeTcbSend
 *     TcpBwNotifyReceive
 *     TcpCanonicalizeUrgentTcbDatagram
 *     TcpCanTcbSend
 *     TcpComputeProbeRtoTcbSend
 *     TcpCreateTimeWaitTcb
 *     TcpDelayOrScheduleAck
 *     TcpDeliverReceive
 *     TcpDequeueTcbSend
 *     TcpDereferenceDequeuedSendRequests
 *     TcpDisconnectTcbComplete
 *     TcpEndProbeTcbSend
 *     TcpExpectedReceiveNext
 *     TcpInspectFin
 *     TcpInspectReceive
 *     TcpLastAckToClosedStateTcb
 *     TcpNetBufferListChainDelay
 *     TcpQueryMicrosecondCount
 *     TcpReceiveSack
 *     TcpResetSend
 *     TcpSelectUrgentTcbDelivery
 *     TcpSetFastopenPathInfoTcb
 *     TcpStartTimerTcbInternal
 *     TcpSwitchTcbInput
 *     TcpSynchronizeTcbDelivery
 *     TcpTcbAcceptDatagram
 *     TcpTcbChangeFastopenState
 *     TcpTcbDelay
 *     TcpTcbEcnProcessCeAndCwr
 *     TcpTcbHeaderSend
 *     TcpTcbIncreaseDupAckCount
 *     TcpTcbIncrementReceiverDetectionRound
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 *     TcpTcbReassemblyCheckConflicts
 *     TcpTcbReassemblyClearDsack
 *     TcpTcbReassemblyDsackPending
 *     TcpTcbReassemblyEmptyList
 *     TcpTcbReassemblyInsertSegment
 *     TcpTcbReassemblyRetrieveSegments
 *     TcpTcbReassemblySetDsack
 *     TcpTcbSend
 *     TcpTerminateSpuriousRtoDetection
 *     TcpTotalInOrderTcbInput
 *     TcpTryToIncreaseBacklogTcbSend
 *     TcpTryToIncreaseSendWindow
 *     TcpTryToStartSynOrRstValidation
 *     TcpUpdateTcbSend
 *     TcpValidateEstabOptions
 *     TcpValidateSynOptions
 *     WPP_SF_qDD
 */

char __fastcall TcpTcbCarefulDatagram(
        __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3,
        __int64 a4,
        unsigned int *a5,
        int *a6,
        int *a7,
        __int64 a8)
{
  int v8; // r11d
  _QWORD *v10; // rdi
  __int64 v11; // r8
  _BOOL8 v12; // rdx
  bool v13; // zf
  __int64 v14; // r10
  __int64 v15; // rcx
  char v16; // r14
  int v17; // esi
  unsigned int v18; // eax
  int v19; // r13d
  unsigned int v20; // r12d
  int v21; // eax
  int v22; // edi
  int v23; // eax
  int v24; // ecx
  ADDRESS_FAMILY v25; // di
  char v26; // r15
  IN_ADDR *v27; // rax
  IN_ADDR *v28; // r14
  int v29; // esi
  int v30; // edi
  IN_ADDR *v31; // rax
  KSPIN_LOCK *v32; // rcx
  __int64 v33; // r8
  char v34; // r11
  __int16 v35; // ax
  __int64 v36; // rdx
  int v37; // ecx
  unsigned int v38; // ecx
  __int64 v39; // rdx
  unsigned int v40; // eax
  unsigned int v41; // ecx
  bool v42; // cc
  _DWORD *v43; // rcx
  int v44; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  int v46; // esi
  int v47; // eax
  unsigned int v48; // eax
  __int64 v49; // rcx
  int v50; // r9d
  int v51; // ecx
  int v52; // r8d
  __int64 v53; // r8
  _QWORD *v54; // rax
  __int64 v55; // rcx
  _DWORD *v56; // rdi
  unsigned int v57; // ecx
  int v58; // r13d
  int v59; // ecx
  __int16 v60; // ax
  int v61; // edx
  int v62; // ecx
  unsigned int v63; // edx
  __int64 v64; // rcx
  unsigned int v65; // eax
  int v66; // ecx
  int v67; // ecx
  __int64 v68; // rcx
  int v69; // ecx
  ADDRESS_FAMILY v70; // di
  char v71; // r15
  IN_ADDR *v72; // rax
  IN_ADDR *v73; // r14
  int v74; // esi
  int v75; // edi
  IN_ADDR *v76; // rax
  int v77; // ecx
  ADDRESS_FAMILY v78; // di
  char v79; // r12
  IN_ADDR *v80; // rax
  int v81; // r14d
  IN_ADDR *v82; // r15
  int v83; // esi
  int v84; // edi
  IN_ADDR *v85; // rax
  int v86; // r8d
  unsigned int v87; // ecx
  __int64 v88; // rdx
  int v89; // ecx
  _QWORD *v90; // rdi
  __int64 v91; // rdx
  unsigned int v92; // eax
  unsigned int v93; // ecx
  _DWORD *v94; // rcx
  int v95; // eax
  int v96; // eax
  unsigned __int8 v97; // cl
  int v98; // r8d
  int v99; // edi
  int v100; // eax
  int v101; // r9d
  int v102; // edx
  int v103; // eax
  unsigned int v104; // r8d
  int v105; // ecx
  int v106; // ecx
  int v107; // ecx
  int v108; // ecx
  int v109; // ecx
  __int64 v110; // r9
  unsigned int v111; // edi
  unsigned int v112; // ecx
  unsigned int v113; // eax
  unsigned int v114; // r8d
  int v115; // eax
  int v116; // eax
  bool v117; // al
  BOOL v118; // edi
  int v119; // edx
  unsigned int v120; // eax
  unsigned int v121; // r8d
  unsigned int v122; // edx
  int v123; // edi
  unsigned int v124; // eax
  unsigned __int16 v125; // r10
  __int64 v126; // r8
  unsigned int v127; // edi
  int v128; // eax
  int v129; // eax
  __int64 v130; // rdx
  __int64 v131; // rcx
  int v132; // eax
  unsigned int v133; // edi
  unsigned __int64 v134; // rax
  unsigned __int8 v135; // dl
  int v136; // eax
  unsigned int LockArray_high; // edi
  int v138; // esi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v140; // rcx
  int v141; // esi
  __int64 v142; // rcx
  void (__fastcall **v143)(__int64, unsigned __int128 *); // rax
  __int64 v144; // rcx
  int v145; // eax
  int v146; // eax
  int v147; // ecx
  char v148; // al
  int v149; // eax
  int v150; // eax
  __int64 v151; // r9
  unsigned int v152; // r8d
  __int64 v153; // rdx
  __int64 v154; // rcx
  KSPIN_LOCK *v155; // rcx
  int v156; // eax
  unsigned int v157; // eax
  char v158; // si
  __int64 v159; // rdi
  KSPIN_LOCK *v160; // rax
  int v161; // r14d
  unsigned int v162; // eax
  int v163; // r8d
  int v164; // r13d
  __int16 v165; // ax
  int *v166; // rcx
  KSPIN_LOCK *v167; // rdx
  int *v168; // rcx
  KSPIN_LOCK *v169; // rdx
  int v171; // edi
  int *v172; // rcx
  KSPIN_LOCK *v173; // rdx
  __int64 v174; // rcx
  bool v175; // al
  __int64 v176; // rcx
  __int64 v177; // [rsp+20h] [rbp-E0h]
  __int64 v178; // [rsp+20h] [rbp-E0h]
  __int64 v179; // [rsp+20h] [rbp-E0h]
  __int64 v180; // [rsp+20h] [rbp-E0h]
  __int64 v181; // [rsp+20h] [rbp-E0h]
  char v182; // [rsp+28h] [rbp-D8h]
  char v183; // [rsp+28h] [rbp-D8h]
  char v184[8]; // [rsp+28h] [rbp-D8h]
  char v185; // [rsp+28h] [rbp-D8h]
  char v186; // [rsp+28h] [rbp-D8h]
  unsigned int v187; // [rsp+28h] [rbp-D8h]
  int v188[2]; // [rsp+30h] [rbp-D0h]
  unsigned int v189; // [rsp+30h] [rbp-D0h]
  __int64 v190; // [rsp+38h] [rbp-C8h]
  int v191; // [rsp+38h] [rbp-C8h]
  __int64 v192; // [rsp+40h] [rbp-C0h]
  int v193; // [rsp+40h] [rbp-C0h]
  __int64 v194; // [rsp+48h] [rbp-B8h]
  char v195; // [rsp+48h] [rbp-B8h]
  __int64 v196; // [rsp+50h] [rbp-B0h]
  BOOL v197; // [rsp+50h] [rbp-B0h]
  __int64 v198; // [rsp+58h] [rbp-A8h]
  __int16 v199; // [rsp+58h] [rbp-A8h]
  __int64 v200; // [rsp+60h] [rbp-A0h]
  int v201; // [rsp+60h] [rbp-A0h]
  __int64 v202; // [rsp+68h] [rbp-98h]
  int v203; // [rsp+68h] [rbp-98h]
  unsigned __int8 v204; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int8 v205; // [rsp+71h] [rbp-8Fh] BYREF
  unsigned __int8 v206; // [rsp+72h] [rbp-8Eh]
  int *v207; // [rsp+78h] [rbp-88h]
  int *v208; // [rsp+80h] [rbp-80h]
  _QWORD *v209; // [rsp+88h] [rbp-78h]
  char v210; // [rsp+90h] [rbp-70h]
  unsigned int v211; // [rsp+94h] [rbp-6Ch]
  unsigned int v212; // [rsp+98h] [rbp-68h]
  KSPIN_LOCK *v213; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v214; // [rsp+A8h] [rbp-58h]
  int *v215; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v216; // [rsp+B8h] [rbp-48h]
  unsigned int v217; // [rsp+BCh] [rbp-44h] BYREF
  signed int v218; // [rsp+C0h] [rbp-40h]
  __int64 v219; // [rsp+C8h] [rbp-38h]
  _QWORD *v220; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v221; // [rsp+D8h] [rbp-28h] BYREF
  int v222; // [rsp+E0h] [rbp-20h]
  __int128 v223; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v224; // [rsp+F8h] [rbp-8h]
  __int64 v225; // [rsp+108h] [rbp+8h]
  unsigned __int128 v226; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int128 v227; // [rsp+120h] [rbp+20h] BYREF
  GUID v228; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int128 v229; // [rsp+140h] [rbp+40h] BYREF

  v8 = 0;
  v10 = a3;
  v219 = a1;
  *a6 = 34;
  *(_QWORD *)&v226 = a4;
  v209 = a3;
  *a7 = -536850433;
  v207 = a6;
  v208 = a7;
  *(_QWORD *)&v228.Data1 = a8;
  v222 = 0;
  v221 = 0LL;
  v220 = 0LL;
  v217 = 0;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) )
  {
    v229 = 0LL;
    if ( (unk_140236823 & 8) != 0 )
    {
      v11 = *a3;
      v203 = *((unsigned __int8 *)v10 + 50);
      v12 = *(unsigned int *)(*(_QWORD *)(v11 + 8) + 320LL) != 0LL;
      v201 = *((_DWORD *)v10 + 14);
      v199 = *((_WORD *)v10 + 26);
      v197 = *(_DWORD *)(*(_QWORD *)(v11 + 8) + 320LL) != 0LL;
      v195 = *((_BYTE *)v10 + 48);
      v193 = *((_DWORD *)v10 + 9);
      v191 = *((_DWORD *)v10 + 8);
      *(_QWORD *)&v229 = a2;
      McTemplateK0pqqpqquqhqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v12,
        (const GUID *)&v229,
        a2,
        *(_DWORD *)(a2 + 112),
        0,
        *(_QWORD *)(v11 + 8),
        v191,
        v193,
        v195,
        v197,
        v199,
        v201,
        v203);
      v8 = 0;
    }
  }
  v13 = *(_DWORD *)(a2 + 112) == 2;
  v14 = *v10;
  v15 = v10[3];
  v16 = *((_BYTE *)v10 + 48);
  v17 = *((_DWORD *)v10 + 9);
  v18 = *((_DWORD *)v10 + 10);
  v19 = *((_DWORD *)v10 + 11);
  v20 = *((_DWORD *)v10 + 8);
  v214 = *v10;
  *(_QWORD *)&v229 = v15;
  v204 = v16;
  LODWORD(v213) = v17;
  v216 = v18;
  if ( v13 )
  {
    v225 = 0LL;
    v205 = v16 & 0x10;
    v223 = 0LL;
    v224 = 0LL;
    if ( (v16 & 0x10) != 0 && (v17 - *(_DWORD *)(a2 + 136) - 1 < 0 || v17 - *(_DWORD *)(a2 + 144) - 1 >= 0) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      if ( (v16 & 4) == 0 )
      {
        LODWORD(v190) = 5;
        TcpResetSend(
          a2,
          v229,
          v219,
          *(_QWORD *)(v214 + 32),
          *(IN6_ADDR **)(v214 + 24),
          *(_DWORD *)(v214 + 20),
          *(_BYTE *)(v214 + 16) & 1,
          v190);
      }
      *v207 = 8;
      *v208 = -536853241;
      return 0;
    }
    if ( (v16 & 4) != 0 )
    {
      if ( (v16 & 0x10) != 0 )
      {
        if ( (unsigned __int16)((*(_WORD *)(a2 + 128) & 0x1F) - 4) <= 1u )
        {
          TcpTcbChangeFastopenState(a2, 18);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 128LL) + 192LL * *a5 + 112);
        }
        if ( ConnectFailFast || (*(_BYTE *)(a2 + 795) & 8) != 0 || *(_BYTE *)(a2 + 752) >= *(_BYTE *)(a2 + 789) )
        {
          *(_DWORD *)(a2 + 120) |= 0x100u;
          TcpAbortTcbDelivery((_DWORD *)a2, -1073741258);
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) )
          {
            v226 = 0LL;
            if ( (unk_140236826 & 4) != 0 )
            {
              v24 = *(_DWORD *)(a2 + 120) & 8;
              if ( v24 )
              {
                v25 = 23;
              }
              else
              {
                v25 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL);
              }
              v26 = v24 != 0;
              v27 = InetFormatSockAddrAtDispatchLevel(
                      *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL),
                      v24 != 0,
                      1,
                      *(const IN_ADDR **)(*(_QWORD *)(a2 + 32) + 16LL),
                      *(SCOPE_ID *)(*(_QWORD *)(a2 + 32) + 8LL),
                      *(_WORD *)(a2 + 118));
              v226 = a2;
              v28 = v27;
              v29 = SOCKADDR_SIZE(v25);
              v30 = SOCKADDR_SIZE(v25);
              v31 = InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a2 + 24),
                      v26,
                      **(_QWORD **)(a2 + 32),
                      *(_WORD *)(a2 + 116));
              LODWORD(v194) = 0;
              LODWORD(v192) = 0;
              v188[0] = v29;
              LODWORD(v177) = v30;
              McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_CONNECT_TCB_FAILED_RCVD_RST,
                (const GUID *)&v226,
                a2,
                v177,
                v31,
                *(_QWORD *)v188,
                v28,
                v192,
                v194);
            }
          }
        }
        else
        {
          v23 = *(_DWORD *)(a2 + 808);
          if ( (v23 & 0x400) != 0 )
          {
            *(_DWORD *)(a2 + 808) = v23 & 0xFFFFE3FF;
          }
          TcpStartTimerTcbInternal(a2, 0, 500, a5[1], *a5, 0);
        }
        v21 = -536853238;
        v22 = 10;
      }
      else
      {
        v21 = -536853240;
        v22 = 8;
      }
      *v207 = v22;
      *v208 = v21;
LABEL_34:
      v32 = (KSPIN_LOCK *)a2;
      goto LABEL_35;
    }
    if ( (v16 & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v207 = 9;
      *v208 = -536853237;
      return 0;
    }
    TcpValidateSynOptions(v15, &v223);
    ++v20;
    v35 = *(_WORD *)(a2 + 128) & 0x1F;
    *(_DWORD *)(a2 + 528) = v20;
    *(_DWORD *)(a2 + 540) = v20;
    if ( v35 == 5 )
    {
      if ( v34 && v17 == *(_DWORD *)(a2 + 136) + 1 )
      {
        if ( !v225 )
        {
          TcpTcbChangeFastopenState(a2, 15);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 128LL) + 192LL * *a5 + 112);
          TcpSetFastopenPathInfoTcb(a2, 0LL, 0, 1);
        }
        TcpUpdateTcbSend(a2, *(_DWORD *)(a2 + 136));
      }
    }
    else if ( v35 == 4 && !v225 )
    {
      TcpTcbChangeFastopenState(a2, 20);
    }
    LOBYTE(v33) = 1;
    TcpApplySynOptionsToTcb(a2, &v223, v33, v16, 0LL, 0, *a5);
    if ( !v205 )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (unk_140236821 & 0x40) != 0 )
      {
        v183 = *(_DWORD *)(a2 + 140);
        v226 = a2;
        McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v36, (const GUID *)&v226, 2, 3, v183, a2);
      }
      *(_DWORD *)(a2 + 112) = 3;
      KeQuerySystemTimePrecise((PLARGE_INTEGER)(a2 + 888));
      v47 = *(_DWORD *)(a2 + 808);
      if ( (v47 & 0x400) != 0 && (v16 & 0xC0) == 0xC0 )
      {
        v48 = v47 & 0xFFFFE3FF | 0xC00;
      }
      else
      {
        v48 = v47 & 0xFFFFFBFF;
      }
      *(_DWORD *)(a2 + 808) = v48;
      TcpUpdateTcbSend(a2, *(_DWORD *)(a2 + 136));
      TcpTcbSend((PKSPIN_LOCK)a2, 2u, *a5, a5[1]);
      *v207 = 12;
      *v208 = -536853235;
      return 0;
    }
    v37 = *(_DWORD *)(a2 + 808);
    if ( (v37 & 0x400) != 0 && (v16 & 0xC0) == 0x40 )
    {
      v38 = v37 & 0xFFFFE3FF | 0x400;
    }
    else
    {
      v38 = v37 & 0xFFFFFBFF;
    }
    *(_DWORD *)(a2 + 808) = v38;
    if ( (*(_BYTE *)(a2 + 128) & 0x1F) == 5 && v17 - *(_DWORD *)(a2 + 136) - 1 > 0 )
    {
      TcpTcbChangeFastopenState(a2, 7);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 128LL) + 192LL * *a5 + 104);
    }
    TcpDequeueTcbSend(
      a2,
      v17,
      *((__int64 *)&v224 + 1),
      (__int64)&v221,
      (__int64)&v220,
      *a5,
      a5[1],
      *(__int64 *)&v228.Data1);
    v39 = v216;
    v40 = v216;
    v41 = *(_DWORD *)(a2 + 164);
    v42 = v216 <= v41;
    *(_DWORD *)(a2 + 160) = v216;
    if ( v42 )
    {
      v40 = v41;
    }
    *(_DWORD *)(a2 + 152) = v20;
    v13 = (*(_BYTE *)(a2 + 776) & 0x10) == 0;
    *(_DWORD *)(a2 + 164) = v40;
    if ( !v13 )
    {
      v43 = *(_DWORD **)(*(_QWORD *)(a2 + 928) + 32LL);
      if ( *v43 > (unsigned int)v39 )
      {
        *v43 = v39;
      }
    }
    if ( (*(_DWORD *)(a2 + 808) & 0x200) != 0 )
    {
      TcpTryToIncreaseBacklogTcbSend(a2, *a5);
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (unk_140236821 & 0x40) != 0 )
    {
      v182 = *(_DWORD *)(a2 + 140);
      v229 = a2;
      McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v39, (const GUID *)&v229, 2, 4, v182, a2);
    }
    *(_DWORD *)(a2 + 112) = 4;
    KeQuerySystemTimePrecise((PLARGE_INTEGER)(a2 + 888));
    TcpTcbAcceptDatagram(a2, a5[1], *a5, v19, v20, 1);
    if ( *(_QWORD *)(a2 + 456) )
    {
      *(_WORD *)(a2 + 804) |= 0x400u;
      v44 = 0x2000;
    }
    else
    {
      v44 = 4096;
    }
    *(_DWORD *)(a2 + 120) |= v44;
    TcpTcbDelay(a2, *a5);
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      *(_BYTE *)(a2 + 802) = NetioPhGetHopLimit(*(_QWORD *)(v214 + 72));
    }
    TcpSynchronizeTcbDelivery(a2, a5, 0LL);
    TcpDereferenceDequeuedSendRequests((_QWORD **)v226, v221, v220);
    if ( (*(_DWORD *)(a2 + 120) & 2) == 0 )
    {
      goto LABEL_34;
    }
    if ( !--v19 )
    {
      goto LABEL_34;
    }
    v16 &= ~2u;
    v204 = v16;
    v46 = *(_DWORD *)(a2 + 528) + TcpExpectedReceiveNext((_QWORD *)a2);
    goto LABEL_406;
  }
  if ( !*((_BYTE *)v10 + 49) )
  {
    TcpValidateEstabOptions(v15, (char **)v10 + 1);
  }
  if ( (*(_BYTE *)(a2 + 793) & 4) != 0 && (v16 & 4) == 0 )
  {
    v49 = v10[1];
    if ( v49 )
    {
      if ( a5[1] - *(_DWORD *)(a2 + 732) <= 0x7B98A000
        && (int)(_byteswap_ulong(*(_DWORD *)(v49 + 2)) - *(_DWORD *)(a2 + 728) - *((_DWORD *)v10 + 14)) < 0 )
      {
        TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
        *v207 = 13;
        *v208 = -536853234;
        return 0;
      }
    }
  }
  if ( (v16 & 0x12) != 0 && *(_DWORD *)(a2 + 112) == 3 )
  {
    v50 = *(_DWORD *)(a2 + 528);
    v51 = v20 - v50;
    v52 = v20 - v50 + 1;
    if ( (v16 & 0x17) == 2 )
    {
      if ( v52 < 0 || v51 - *(_DWORD *)(a2 + 544) > 0 )
      {
        TcpUpdateTcbSend(a2, *(_DWORD *)(a2 + 136));
        TcpTcbSend((PKSPIN_LOCK)a2, 2u, *a5, a5[1]);
        *v207 = 15;
        *v208 = -536853233;
        return 0;
      }
      if ( v20 == v50 - 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_140236570);
        *v207 = 14;
        *v208 = -536853232;
        return 0;
      }
    }
    else
    {
      if ( v52 < 0 || v51 - *(_DWORD *)(a2 + 544) > 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_140236570);
        *v207 = 14;
        *v208 = -536853231;
        return 0;
      }
      if ( (v16 & 0x12) == 0x12
        && (v17 - *(_DWORD *)(a2 + 136) <= 0 || v17 - *(_DWORD *)(a2 + 144) > 0 || (*(_DWORD *)(a2 + 120) & 1) == 0) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_140236570);
        if ( (unk_140236822 & 2) != 0 )
        {
          McTemplateK0qqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_LAND_ATTACK_SEGMENT_DROP,
            v53,
            0,
            0,
            0,
            0,
            xmmword_140236570,
            0);
        }
        *v207 = 14;
        *v208 = -536853230;
        return 0;
      }
    }
  }
  if ( !*(_DWORD *)(a2 + 544) )
  {
    v56 = (_DWORD *)(a2 + 528);
    v66 = *(_DWORD *)(a2 + 528);
    if ( v20 != v66 && v20 != v66 - 1 )
    {
      if ( (v16 & 4) != 0 )
      {
        if ( v20 - 1 == v66 )
        {
          v20 = *(_DWORD *)(a2 + 528);
          goto LABEL_160;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      }
      else
      {
        TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
      }
      *v207 = 18;
      *v208 = -536853227;
      return 0;
    }
LABEL_160:
    if ( v19 )
    {
      v67 = *(_DWORD *)(a2 + 808);
      if ( (v67 & 0x400) != 0 && *((_BYTE *)v209 + 50) )
      {
        *(_DWORD *)(a2 + 808) = v67 | 0x800;
      }
      v16 &= 0xFCu;
      v19 = v8;
      v204 = v16;
      if ( (v16 & 4) == 0 )
      {
        *(_DWORD *)(a2 + 120) |= 0x1000u;
        TcpTcbDelay(a2, *a5);
      }
    }
    goto LABEL_166;
  }
  v54 = *(_QWORD **)(a2 + 656);
  if ( v54 )
  {
    v55 = v54[4] + v54[9] + v54[10] - v54[11];
  }
  else
  {
    LODWORD(v55) = v8;
  }
  v56 = (_DWORD *)(a2 + 528);
  v57 = *(_DWORD *)(a2 + 528)
      + *(_DWORD *)(a2 + 584)
      + *(_DWORD *)(a2 + 624)
      + *(_DWORD *)(a2 + 632)
      - *(_DWORD *)(a2 + 640)
      + v55;
  v211 = v57;
  v212 = v20 - v57;
  if ( (int)(v20 - v57) < 0 )
  {
    if ( (int)(v19 + v20 - v57) > 0 )
    {
      v218 = v57 - v20;
      TcpTcbReassemblySetDsack(a2, v20, v57 - v20);
      if ( (v16 & 2) != 0 )
      {
        --v19;
        v16 &= ~2u;
        v204 = v16;
      }
      v19 += v212;
      if ( v19 )
      {
        NetioAdvanceNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(v214 + 8) + 8LL), v218);
      }
      else
      {
        v16 &= ~1u;
        v204 = v16;
      }
    }
    else
    {
      v58 = v19 - (v16 & 1);
      v59 = v58;
      if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL) == 23 )
      {
        v60 = *(_WORD *)(a2 + 804);
        if ( (v60 & 0x1000) != 0 )
        {
          *(_WORD *)(a2 + 804) = v60 | 0x4000;
          TcpTcbDelay(a2, *a5);
          v59 = v58;
        }
      }
      v205 = v16 & 0x30;
      if ( (v16 & 0x30) == 0 || v17 - *(_DWORD *)(a2 + 136) <= 0 || v17 - *(_DWORD *)(a2 + 144) > 0 )
      {
        if ( (v16 & 4) != 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        }
        else
        {
          if ( v59 )
          {
            TcpTcbReassemblySetDsack(a2, v20, v59);
          }
          TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
        }
        *v207 = 17;
        *v208 = -536853229;
        return 0;
      }
      v19 = 0;
      if ( v59 )
      {
        TcpTcbReassemblySetDsack(a2, v20, v59);
      }
      v16 = v205;
      v204 = v205;
    }
    v14 = v214;
    v20 = v211;
  }
  v61 = *v56 + *(_DWORD *)(a2 + 544);
  v62 = v20 - v61;
  if ( (int)(v20 - v61 + v19) > 0 )
  {
    if ( v62 <= 0 )
    {
      if ( (v16 & 1) != 0 )
      {
        --v19;
        v16 &= ~1u;
        v204 = v16;
      }
      v63 = v62 + v19;
      v19 = -v62;
      v64 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL);
      v65 = *(_DWORD *)(v64 + 24);
      if ( v63 > v65 )
      {
        v16 &= ~2u;
        v63 = *(_DWORD *)(v64 + 24);
        v204 = v16;
      }
      *(_DWORD *)(v64 + 24) = v65 - v63;
      *(_DWORD *)(v64 + 88) += v63;
    }
    else if ( v20 != v61 + 1 || v19 )
    {
      if ( (v16 & 4) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      }
      else
      {
        TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
      }
      *v207 = 16;
      *v208 = -536853228;
      return 0;
    }
  }
LABEL_166:
  if ( (*(_BYTE *)(a2 + 793) & 4) != 0 )
  {
    v68 = v209[1];
    if ( v68 )
    {
      if ( (int)(v20 - *(_DWORD *)(a2 + 744)) <= 0 )
      {
        *(_DWORD *)(a2 + 728) = _byteswap_ulong(*(_DWORD *)(v68 + 2));
        *(_DWORD *)(a2 + 732) = a5[1];
      }
    }
  }
  if ( (v16 & 4) != 0 )
  {
    if ( v20 == *v56 )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) )
      {
        v226 = 0LL;
        if ( (unk_140236826 & 4) != 0 )
        {
          v69 = *(_DWORD *)(a2 + 120) & 8;
          if ( v69 )
          {
            v70 = 23;
          }
          else
          {
            v70 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL);
          }
          v71 = v69 != 0;
          v72 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL),
                  v69 != 0,
                  1,
                  *(const IN_ADDR **)(*(_QWORD *)(a2 + 32) + 16LL),
                  *(SCOPE_ID *)(*(_QWORD *)(a2 + 32) + 8LL),
                  *(_WORD *)(a2 + 118));
          v226 = a2;
          v73 = v72;
          v74 = SOCKADDR_SIZE(v70);
          v75 = SOCKADDR_SIZE(v70);
          v76 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a2 + 24),
                  v71,
                  **(_QWORD **)(a2 + 32),
                  *(_WORD *)(a2 + 116));
          LODWORD(v194) = 0;
          LODWORD(v192) = 0;
          v188[0] = v74;
          LODWORD(v178) = v75;
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECTION_TERMINATED_RCVD_RST,
            (const GUID *)&v226,
            a2,
            v178,
            v76,
            *(_QWORD *)v188,
            v73,
            v192,
            v194);
        }
      }
      *(_DWORD *)(a2 + 120) |= 0x100u;
      TcpAbortTcbDelivery((_DWORD *)a2, -1073741299);
    }
    else if ( (*(_DWORD *)(a2 + 124) & 1) == 0 && (*(_DWORD *)(a2 + 808) & 0x40) == 0 )
    {
      TcpTryToStartSynOrRstValidation(a2, *a5, a5[1]);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v207 = 10;
    *v208 = -536853226;
    return 0;
  }
  if ( (v16 & 2) != 0 )
  {
    if ( v20 == *v56 )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) )
      {
        v226 = 0LL;
        if ( (unk_140236826 & 4) != 0 )
        {
          v77 = *(_DWORD *)(a2 + 120) & 8;
          if ( v77 )
          {
            v78 = 23;
          }
          else
          {
            v78 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL);
          }
          v79 = v77 != 0;
          v80 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL),
                  v77 != 0,
                  1,
                  *(const IN_ADDR **)(*(_QWORD *)(a2 + 32) + 16LL),
                  *(SCOPE_ID *)(*(_QWORD *)(a2 + 32) + 8LL),
                  *(_WORD *)(a2 + 118));
          v81 = *(_DWORD *)(a2 + 112);
          v82 = v80;
          v226 = a2;
          v83 = SOCKADDR_SIZE(v78);
          v84 = SOCKADDR_SIZE(v78);
          v85 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a2 + 24),
                  v79,
                  **(_QWORD **)(a2 + 32),
                  *(_WORD *)(a2 + 116));
          LODWORD(v194) = 0;
          LODWORD(v192) = v81;
          v188[0] = v83;
          LODWORD(v179) = v84;
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECTION_TERMINATED_RCVD_SYN,
            (const GUID *)&v226,
            a2,
            v179,
            v85,
            *(_QWORD *)v188,
            v82,
            v192,
            v194);
        }
      }
      *(_DWORD *)(a2 + 120) |= 0x100u;
      TcpAbortTcbDelivery((_DWORD *)a2, -1073741299);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      LODWORD(v190) = 7;
      TcpResetSend(
        a2,
        v229,
        v219,
        *(_QWORD *)(v214 + 32),
        *(IN6_ADDR **)(v214 + 24),
        *(_DWORD *)(v214 + 20),
        *(_BYTE *)(v214 + 16) & 1,
        v190);
    }
    else
    {
      if ( (*(_DWORD *)(a2 + 124) & 1) == 0 )
      {
        TcpTryToStartSynOrRstValidation(a2, *a5, a5[1]);
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    }
    *v207 = 11;
    *v208 = -536853225;
    return 0;
  }
  if ( (v16 & 0x10) == 0 )
  {
    goto LABEL_489;
  }
  v86 = *(_DWORD *)(a2 + 144);
  if ( v17 != v86 )
  {
    if ( !*(_QWORD *)(a2 + 448) && (TcpThFlags[*(int *)(a2 + 112)] & 3) == 0 )
    {
      v87 = 1000;
      if ( 2 * (*(_DWORD *)(a2 + 712) / 0x1F40u) > 0x3E8 )
      {
        v87 = 2 * (*(_DWORD *)(a2 + 712) / 0x1F40u);
      }
      if ( a5[1] - *(_DWORD *)(a2 + 464) >= v87 )
      {
        goto LABEL_489;
      }
    }
    if ( v17 - v86 > 0 || v17 + 2 * *(_DWORD *)(a2 + 164) - *(_DWORD *)(a2 + 136) < 0 )
    {
LABEL_489:
      TcpTcbReassemblyClearDsack(a2);
      if ( *(_DWORD *)(a2 + 112) == 3 && (v16 & 0x10) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        LODWORD(v190) = 8;
        TcpResetSend(
          a2,
          v229,
          v219,
          *(_QWORD *)(v214 + 32),
          *(IN6_ADDR **)(v214 + 24),
          *(_DWORD *)(v214 + 20),
          *(_BYTE *)(v214 + 16) & 1,
          v190);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      }
      *v207 = 8;
      *v208 = -536853224;
      return 0;
    }
  }
  *(_DWORD *)(a2 + 808) &= ~0x1000000u;
  TcpTcbAcceptDatagram(a2, a5[1], *a5, v19, v20, 1);
  if ( *(char *)(a2 + 776) < 0 )
  {
    TcpBwNotifyReceive(a2, v19);
  }
  v89 = *(_DWORD *)(a2 + 112);
  if ( v89 == 3 )
  {
    if ( v17 - *(_DWORD *)(a2 + 136) <= 0 || v17 - *(_DWORD *)(a2 + 144) > 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      LODWORD(v190) = 8;
      TcpResetSend(
        a2,
        v229,
        v219,
        *(_QWORD *)(v214 + 32),
        *(IN6_ADDR **)(v214 + 24),
        *(_DWORD *)(v214 + 20),
        *(_BYTE *)(v214 + 16) & 1,
        v190);
      *v207 = 8;
      *v208 = -536853222;
      return 0;
    }
    v90 = v209;
    TcpDequeueTcbSend(a2, v17, v209[1], (__int64)&v221, (__int64)&v220, *a5, a5[1], *(__int64 *)&v228.Data1);
    v91 = v216;
    v92 = v216;
    v93 = *(_DWORD *)(a2 + 164);
    v42 = v216 <= v93;
    *(_DWORD *)(a2 + 160) = v216;
    if ( v42 )
    {
      v92 = v93;
    }
    *(_DWORD *)(a2 + 152) = v20;
    v13 = (*(_BYTE *)(a2 + 776) & 0x10) == 0;
    *(_DWORD *)(a2 + 164) = v92;
    if ( !v13 )
    {
      v94 = *(_DWORD **)(*(_QWORD *)(a2 + 928) + 32LL);
      if ( *v94 > (unsigned int)v91 )
      {
        *v94 = v91;
      }
    }
    if ( *(_QWORD *)(a2 + 448) )
    {
      *(_DWORD *)(a2 + 120) |= 0x2000u;
      TcpTcbDelay(a2, *a5);
    }
    if ( (*(_DWORD *)(a2 + 808) & 0x200) != 0 )
    {
      TcpTryToIncreaseBacklogTcbSend(a2, *a5);
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (unk_140236821 & 0x40) != 0 )
    {
      v185 = *(_DWORD *)(a2 + 140);
      *(_QWORD *)v228.Data4 = 0LL;
      *(_QWORD *)&v228.Data1 = a2;
      McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v91, &v228, 3, 4, v185, a2);
    }
    *(_DWORD *)(a2 + 112) = 4;
    KeQuerySystemTimePrecise((PLARGE_INTEGER)(a2 + 888));
    v95 = *(_DWORD *)(a2 + 808);
    if ( (v95 & 0x400) != 0 )
    {
      *(_DWORD *)(a2 + 808) = v95 & 0xFFFFE7FF;
    }
    if ( (*(_DWORD *)(a2 + 124) & 1) != 0 )
    {
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        v96 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v96 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v96 )
      {
        *(_BYTE *)(a2 + 802) = NetioPhGetHopLimit(*(_QWORD *)(v214 + 72));
      }
      TcpSynchronizeTcbDelivery(a2, a5, 0LL);
    }
    TcpDereferenceDequeuedSendRequests((_QWORD **)v226, v221, v220);
    if ( (*(_DWORD *)(a2 + 120) & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v207 = 19;
      *v208 = -536853223;
      return 0;
    }
    goto LABEL_248;
  }
  if ( v89 == 6 && v17 - *(_DWORD *)(a2 + 136) <= 0 )
  {
    if ( (*(_WORD *)(a2 + 128) & 0x800) == 0 )
    {
      TcpStartTimerTcbInternal(a2, 0, 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 24) + 180LL), a5[1], *a5, 0);
    }
LABEL_247:
    v90 = v209;
    goto LABEL_248;
  }
  v100 = *(_DWORD *)(a2 + 136);
  v101 = v17 - v100;
  v205 = 0;
  v218 = v17 - v100;
  v212 = v100;
  if ( v17 - v100 >= 0 )
  {
    v102 = *(_DWORD *)(a2 + 144);
    if ( v17 - v102 > 0 )
    {
      if ( v89 == 6 && (*(_WORD *)(a2 + 128) & 0x800) == 0 )
      {
        TcpStartTimerTcbInternal(a2, 0, 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 24) + 180LL), a5[1], *a5, 0);
      }
      TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
      *v207 = 8;
      *v208 = -536853220;
      return 0;
    }
    v103 = *(_DWORD *)(a2 + 160);
    v206 = 0;
    LODWORD(v215) = v103;
    v210 = v101 > 0;
    if ( (*(_DWORD *)(a2 + 808) & 0x400) == 0 || (v16 & 0x40) == 0 || v17 - *(_DWORD *)(a2 + 820) <= 0 )
    {
LABEL_294:
      if ( v218 > 0 )
      {
        TcpDequeueTcbSend(a2, v17, v209[1], (__int64)&v221, (__int64)&v220, *a5, a5[1], *(__int64 *)&v228.Data1);
        TcpDereferenceDequeuedSendRequests((_QWORD **)v226, v221, v220);
      }
      if ( (*(_BYTE *)(a2 + 793) & 1) != 0 && v209[2] )
      {
        v206 = TcpReceiveSack(a2, v17, (__int64)(v209 + 1), a5, &v217, *(__int64 *)&v228.Data1, &v205);
      }
      v117 = TcpTryToIncreaseSendWindow(a2, v216, v20, v210);
      v118 = v117;
      if ( (*(_DWORD *)(a2 + 808) & 0x200) != 0 && v117 )
      {
        TcpTryToIncreaseBacklogTcbSend(a2, *a5);
      }
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && unk_140236822 < 0 )
      {
        LODWORD(v202) = (*(_DWORD *)(a2 + 124) >> 7) & 3;
        LODWORD(v200) = (*(_DWORD *)(a2 + 124) >> 18) & 3;
        LODWORD(v198) = *(_DWORD *)(a2 + 112);
        LODWORD(v196) = v206;
        LODWORD(v194) = v118;
        LODWORD(v192) = *(_DWORD *)(a2 + 160);
        LODWORD(v190) = *(_DWORD *)(a2 + 944);
        v188[0] = *(_DWORD *)(a2 + 144);
        *(_DWORD *)v184 = v212;
        LODWORD(v180) = v17;
        v227 = a2;
        McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CAREFUL_ACK,
          (const GUID *)&v227,
          a2,
          v180,
          *(_QWORD *)v184,
          *(_QWORD *)v188,
          v190,
          v192,
          v194,
          v196,
          v198,
          v200,
          v202);
      }
      if ( v218 > 0 )
      {
        if ( v206 )
        {
          TcpTcbIncreaseDupAckCount(a2);
        }
        if ( !TcpTcbProcessCarefulCumulativeAck((PKSPIN_LOCK)a2, v17, v212, v19, v217, *(_DWORD **)&v228.Data1) )
        {
          return 0;
        }
        goto LABEL_342;
      }
      if ( (*(_BYTE *)(a2 + 793) & 1) != 0 )
      {
        if ( v216 && *(_DWORD *)(a2 + 136) - *(_DWORD *)(a2 + 144) < 0 )
        {
          if ( v206 )
          {
            TcpTcbIncreaseDupAckCount(a2);
          }
          TcpTcbProcessNonCumulativeAck((_DWORD *)a2, v206, v217, a5, *(_DWORD **)&v228.Data1, v205);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
          if ( (*(_DWORD *)(a2 + 124) & 2) != 0 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            return 0;
          }
          goto LABEL_342;
        }
      }
      else if ( !v19 && v216 && v216 == (_DWORD)v215 && *(_DWORD *)(a2 + 136) - *(_DWORD *)(a2 + 144) < 0 )
      {
        TcpTcbIncreaseDupAckCount(a2);
        TcpTcbProcessNonCumulativeAck((_DWORD *)a2, v206, v217, a5, *(_DWORD **)&v228.Data1, v205);
        return 0;
      }
      v88 = *(unsigned int *)(a2 + 124);
      if ( (v88 & 0x180) != 0 )
      {
        if ( (v88 & 0xC0000) != 0x40000 )
        {
          LODWORD(v88) = v88 & 0xFFFC03FF;
          *(_DWORD *)(a2 + 124) = v88;
        }
        TcpTerminateSpuriousRtoDetection(a2, ((unsigned int)v88 >> 7) & 3);
      }
LABEL_342:
      if ( v118 && TcpCanTcbSend(a2) )
      {
        v128 = *(_DWORD *)(a2 + 124) & 0x20;
        if ( *(_DWORD *)(a2 + 160) )
        {
          if ( v128 )
          {
            TcpEndProbeTcbSend(a2);
          }
          *(_DWORD *)(a2 + 120) |= 0x2000u;
          TcpTcbDelay(a2, *a5);
        }
        else if ( v128 )
        {
          v135 = *(_BYTE *)(a2 + 753);
          *(_BYTE *)(a2 + 753) = v135 + 1;
          if ( v135 == 0xFF )
          {
            *(_BYTE *)(a2 + 753) = -1;
          }
          else
          {
            ++v135;
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            *(_DWORD *)v184 = *(_DWORD *)(a2 + 136);
            LODWORD(v180) = v135;
            WPP_SF_qDD(
              WPP_GLOBAL_Control->Logger,
              0xFu,
              (__int64)&WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids,
              a2,
              v180,
              *(_QWORD *)v184);
          }
          *(_BYTE *)(a2 + 752) = 0;
          *(_DWORD *)(a2 + 748) = 0;
          v136 = TcpComputeProbeRtoTcbSend(a2);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v138 = v136;
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
          TcpStartTimerTcbInternal(a2, 0, v138, MicrosecondCount / 0x3E8, LockArray_high, 0);
          v17 = (int)v213;
        }
        else
        {
          TcpBeginProbeTcbSend(a2);
        }
      }
      v90 = v209;
      goto LABEL_348;
    }
    if ( (*(_WORD *)(a2 + 804) & 0x200) == 0 )
    {
LABEL_289:
      ++*(_DWORD *)(a2 + 1156);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (unk_140236823 & 1) != 0 )
      {
        v227 = a2;
        LODWORD(v196) = 0;
        LODWORD(v194) = 0;
        LODWORD(v192) = v17;
        LODWORD(v190) = *(_DWORD *)(a2 + 176);
        v188[0] = *(_DWORD *)(a2 + 136);
        *(_DWORD *)v184 = *(_DWORD *)(a2 + 200);
        LODWORD(v180) = *(_DWORD *)(a2 + 196);
        McTemplateK0pqqqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DATA_TRANSFER_ECN,
          (const GUID *)&v227,
          a2,
          v180,
          *(_QWORD *)v184,
          *(_QWORD *)v188,
          v190,
          v192,
          v194,
          v196);
      }
      goto LABEL_294;
    }
    v104 = *(_DWORD *)(a2 + 196);
    v105 = *(_BYTE *)(a2 + 792) & 7;
    LODWORD(v219) = v104;
    v106 = v105 - 1;
    if ( !v106 )
    {
      goto LABEL_270;
    }
    v107 = v106 - 1;
    if ( !v107 )
    {
      goto LABEL_270;
    }
    v108 = v107 - 1;
    if ( !v108 )
    {
      v123 = *(_DWORD *)(a2 + 176);
      *(_DWORD *)(a2 + 208) += v101;
      *(_DWORD *)(a2 + 212) += v101;
      v124 = *(_DWORD *)(a2 + 208);
      v125 = *(_WORD *)(a2 + 782);
      LOWORD(v211) = v125;
      *(_DWORD *)(a2 + 224) = v101;
      if ( v124 > *(_DWORD *)(a2 + 220) )
      {
        DctcpUpdateEcnAlpha((unsigned int *)(a2 + 208), v17, v102);
        v125 = v211;
      }
      v126 = *(unsigned int *)(a2 + 196);
      if ( (_DWORD)v126 != v123 )
      {
        v127 = v125 * v123;
        if ( v127 <= (unsigned int)((v126
                                   * (0xFFFF - ((unsigned __int64)(unsigned __int16)(*(_DWORD *)(a2 + 216) >> 4) >> 1))) >> 16) )
        {
          v127 = (v126 * (0xFFFF - ((unsigned __int64)(unsigned __int16)(*(_DWORD *)(a2 + 216) >> 4) >> 1))) >> 16;
        }
        *(_DWORD *)(a2 + 200) = v127;
        *(_DWORD *)(a2 + 196) = v127;
      }
      goto LABEL_279;
    }
    v109 = v108 - 1;
    if ( !v109 )
    {
      v119 = *(_DWORD *)(a2 + 176);
      if ( v104 != v119 )
      {
        v120 = 2;
        v121 = v104 >> 1;
        if ( v121 > 2 )
        {
          v120 = v121;
        }
        v122 = *(unsigned __int16 *)(a2 + 782) * v119;
        if ( v122 <= v120 )
        {
          v122 = 2;
          if ( v121 > 2 )
          {
            v122 = v121;
          }
        }
        *(_DWORD *)(a2 + 200) = v122;
        *(_DWORD *)(a2 + 196) = v122;
      }
      LedbatEtwEvent((__int16 *)(a2 + 208), 8, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
      goto LABEL_279;
    }
    if ( v109 == 1 )
    {
LABEL_270:
      v110 = *(unsigned int *)(a2 + 200);
      v111 = *(_DWORD *)(a2 + 176);
      LOWORD(v211) = *(_WORD *)(a2 + 782);
      ChangeHystartState(a2 + 208, 2LL, v104, v110);
      v112 = *(_DWORD *)(a2 + 196);
      if ( v112 != v111 )
      {
        OnSsThresh(a2 + 208, v112, v111, 0);
        v113 = v111 * (unsigned __int16)v211;
        if ( v113 <= 7 * *(_DWORD *)(a2 + 196) / 0xAu )
        {
          v113 = 7 * *(_DWORD *)(a2 + 196) / 0xAu;
        }
        *(_DWORD *)(a2 + 200) = v113;
        *(_DWORD *)(a2 + 196) = v113;
        *(_QWORD *)(a2 + 208) = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
        v112 = *(_DWORD *)(a2 + 196);
        *(_DWORD *)(a2 + 236) = v112;
      }
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && unk_140236822 < 0 )
      {
        v188[0] = *(_DWORD *)(a2 + 136);
        *(_DWORD *)v184 = *(_DWORD *)(a2 + 200);
        LODWORD(v180) = v112;
        v227 = a2;
        McTemplateK0pqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CUBIC_DATA_TRANSFER_ECN,
          (const GUID *)&v227,
          a2,
          v180,
          *(_QWORD *)v184,
          *(_QWORD *)v188);
      }
    }
LABEL_279:
    v114 = v219;
    if ( *(_DWORD *)(a2 + 196) > (unsigned int)v219
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      *(_DWORD *)v184 = v219;
      LODWORD(v180) = *(_DWORD *)(a2 + 196);
      WPP_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_399a1f63bbbd3764df6c68fa2efd9776_Traceguids,
        a2,
        v180,
        *(_QWORD *)v184);
      v114 = v219;
    }
    if ( *(_DWORD *)(a2 + 196) <= v114 )
    {
      v115 = *(_DWORD *)(a2 + 144);
      if ( *(_DWORD *)(a2 + 136) != v115 )
      {
        --v115;
      }
      *(_DWORD *)(a2 + 820) = v115;
      v116 = *(_DWORD *)(a2 + 808);
      if ( (v116 & 0x400) != 0 )
      {
        *(_DWORD *)(a2 + 808) = v116 | 0x1000;
      }
    }
    goto LABEL_289;
  }
  v90 = v209;
  if ( (*(_BYTE *)(a2 + 793) & 1) != 0 )
  {
    if ( v209[2] )
    {
      TcpReceiveSack(a2, v17, (__int64)(v209 + 1), a5, &v217, *(__int64 *)&v228.Data1, &v205);
    }
  }
  else if ( (*(_DWORD *)(a2 + 124) & 0xC0000) != 0x40000 )
  {
    *(_DWORD *)(a2 + 124) &= 0xFFFC03FF;
  }
LABEL_348:
  if ( (*(_DWORD *)(a2 + 124) & 4) == 0 )
  {
    goto LABEL_248;
  }
  v129 = *(_DWORD *)(a2 + 144);
  if ( v17 != v129 )
  {
    goto LABEL_248;
  }
  if ( !*(_WORD *)(a2 + 812) )
  {
    v130 = *(_QWORD *)(a2 + 920);
    v131 = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(a2 + 156) = v129;
    if ( !NlppIsReachabilityInformationCurrent(v131, v130) )
    {
      *(_DWORD *)(a2 + 120) |= 0x10000u;
      TcpTcbDelay(a2, *a5);
    }
  }
  *(_DWORD *)(a2 + 808) &= ~0x80u;
  v132 = *(_DWORD *)(a2 + 112);
  switch ( v132 )
  {
    case 5:
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (unk_140236821 & 0x40) != 0 )
      {
        v186 = *(_DWORD *)(a2 + 140);
        v227 = a2;
        McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v88, (const GUID *)&v227, 5, 6, v186, a2);
      }
      *(_DWORD *)(a2 + 120) &= ~0x2000u;
      *(_DWORD *)(a2 + 112) = 6;
      KeQuerySystemTimePrecise((PLARGE_INTEGER)(a2 + 888));
      if ( (*(_DWORD *)(a2 + 124) & 0x20) != 0 )
      {
        TcpEndProbeTcbSend(a2);
      }
      v133 = HIDWORD(KeGetPcr()[1].LockArray);
      v134 = TcpQueryMicrosecondCount(v133, 0);
      TcpStartTimerTcbInternal(a2, 0, 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 24) + 180LL), v134 / 0x3E8, v133, 0);
      TcpDisconnectTcbComplete(a2, 0);
      if ( (*(_DWORD *)(a2 + 120) & 2) != 0 )
      {
        goto LABEL_247;
      }
LABEL_388:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v207 = 20;
      *v208 = -536853218;
      return 0;
    case 8:
      *(_DWORD *)(a2 + 120) &= ~0x2000u;
      TcpCreateTimeWaitTcb(a2, v88);
LABEL_387:
      TcpDisconnectTcbComplete(a2, 0);
      goto LABEL_388;
    case 9:
      TcpLastAckToClosedStateTcb(a2);
      goto LABEL_387;
  }
LABEL_248:
  if ( (v16 & 0x20) != 0 )
  {
    v97 = *(_BYTE *)(a2 + 793);
    if ( (v97 & 0x40) == 0 )
    {
      v98 = *(_DWORD *)(a2 + 124);
      if ( (v98 & 1) == 0 && (unsigned int)(*(_DWORD *)(a2 + 112) - 4) <= 2 )
      {
        v99 = (unsigned __int16)__ROR2__(*(_WORD *)(v229 + 18), 8) + *((_DWORD *)v90 + 8) - (v97 >> 7);
        if ( (v98 & 0x40) != 0 )
        {
          if ( v99 - *(_DWORD *)(a2 + 536) > 0 )
          {
            if ( (*(_BYTE *)(a2 + 794) & 1) != 0 )
            {
              *(_DWORD *)(a2 + 536) = v99;
            }
            else if ( (*(_DWORD *)(a2 + 120) & 0x1000000) == 0 )
            {
              *(_DWORD *)(a2 + 536) = v99;
              *(_DWORD *)(a2 + 532) = v99 - 1;
            }
          }
          goto LABEL_256;
        }
        v141 = TcpExpectedReceiveNext((_QWORD *)a2) + *(_DWORD *)(a2 + 528);
        if ( v99 - v141 > 0 )
        {
          if ( !TcpSelectUrgentTcbDelivery(v140) && !TcpAllocateUrgentTcbDelivery(v142) )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            *v207 = 24;
            *v208 = -536853217;
            return 0;
          }
          *(_DWORD *)(a2 + 124) |= 0x40u;
          v13 = (*(_BYTE *)(a2 + 794) & 1) == 0;
          *(_DWORD *)(a2 + 536) = v99;
          if ( v13 )
          {
            *(_DWORD *)(a2 + 532) = v99 - 1;
            if ( v141 != v99 - 1 )
            {
              goto LABEL_399;
            }
          }
          else
          {
            *(_DWORD *)(a2 + 532) = v141;
          }
          *(_DWORD *)(a2 + 120) |= 0x1000000u;
          TcpSwitchTcbInput(a2);
LABEL_399:
          v227 = 0LL;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          v143 = *(void (__fastcall ***)(__int64, unsigned __int128 *))(a2 + 96);
          v144 = *(_QWORD *)(a2 + 104);
          LODWORD(v227) = 1073741840;
          (*v143)(v144, &v227);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
          if ( (*(_DWORD *)(a2 + 120) & 2) == 0 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            *v207 = 25;
            *v208 = -536853216;
            return 0;
          }
        }
      }
    }
  }
LABEL_256:
  if ( !v19 )
  {
    if ( TcpTcbReassemblyDsackPending(a2) )
    {
      TcpTcbHeaderSend(v32, 16, 2u);
      return 0;
    }
LABEL_35:
    KeReleaseSpinLockFromDpcLevel(v32);
    return 0;
  }
  if ( (*(_DWORD *)(a2 + 124) & 0x10) != 0 )
  {
    if ( (int)TcpTcbReassemblyCheckConflicts(a2, *(_QWORD *)(v214 + 8), v20, v16) < 0 )
    {
      TcpTcbReassemblyClearDsack(a2);
      TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
      *v207 = 21;
      *v208 = -536853214;
      return 0;
    }
    v222 = *(_DWORD *)(*(_QWORD *)(a2 + 936) + 24LL);
  }
  v145 = TcpExpectedReceiveNext((_QWORD *)a2);
  v10 = v209;
  v46 = *(_DWORD *)(a2 + 528) + v145;
LABEL_406:
  v146 = *(_DWORD *)(a2 + 112);
  if ( v146 < 4 )
  {
LABEL_488:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v207 = 22;
    *v208 = -536853213;
    return 0;
  }
  v205 = 0;
  while ( 1 )
  {
    if ( (unsigned int)v146 > 6 )
    {
      goto LABEL_488;
    }
    TcpTcbEcnProcessCeAndCwr(a2, v16, *((_BYTE *)v10 + 50), v19);
    if ( (*(_BYTE *)(a2 + 792) & 7) == 3 )
    {
      v147 = *(_DWORD *)(a2 + 808);
      v148 = *((_BYTE *)v10 + 50);
      if ( (v147 & 0x2000) != 0 )
      {
        if ( v148 )
        {
          goto LABEL_417;
        }
      }
      else if ( !v148 )
      {
        goto LABEL_417;
      }
      v149 = 0;
      v205 = 1;
      if ( (v147 & 0x2000) == 0 )
      {
        v149 = 0x2000;
      }
      *(_DWORD *)(a2 + 808) = v147 & 0xFFFFDFFF | v149;
    }
LABEL_417:
    v150 = v20 - v46;
    if ( (int)(v20 - v46) < 0 )
    {
      LODWORD(v213) = v19 + v150;
      if ( v19 + v150 <= 0 )
      {
        v164 = v19 - (v16 & 1);
        if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL) == 23 )
        {
          v165 = *(_WORD *)(a2 + 804);
          if ( (v165 & 0x1000) != 0 )
          {
            *(_WORD *)(a2 + 804) = v165 | 0x4000;
            TcpTcbDelay(a2, *a5);
          }
        }
        if ( v164 )
        {
          TcpTcbReassemblySetDsack(a2, v20, v164);
        }
        TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
        *v207 = 16;
        *v208 = -536853212;
        return 0;
      }
      TcpTcbReassemblySetDsack(a2, v20, v46 - v20);
      v19 = (int)v213;
      NetioAdvanceNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(v214 + 8) + 8LL), v46 - v20);
      v10 = v209;
      v20 = v46;
    }
    if ( (*(_BYTE *)(a2 + 798) & 0x20) != 0 )
    {
      v151 = v10[1];
      if ( v151 )
      {
        v152 = *(_DWORD *)(v151 + 6);
        if ( v152 )
        {
          RLedbatDataReceive(
            *(unsigned int **)(a2 + 376),
            *((_DWORD *)v10 + 8),
            _byteswap_ulong(v152),
            _byteswap_ulong(*(_DWORD *)(v151 + 2)),
            *((_DWORD *)v10 + 11),
            *(unsigned __int16 *)(a2 + 174));
        }
      }
      else
      {
        *(_DWORD *)(a2 + 808) |= 0x200000u;
      }
    }
    if ( v20 != v46 )
    {
      TcpTcbReassemblyInsertSegment(a2, *(_QWORD *)(v214 + 8), v20, v16);
      ++*(_DWORD *)(a2 + 1152);
      TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
      return 0;
    }
    if ( !*(_WORD *)(a2 + 812) && (int)(v19 + v20 - *(_DWORD *)(a2 + 540)) > 0 )
    {
      v153 = *(_QWORD *)(a2 + 920);
      v154 = *(_QWORD *)(a2 + 32);
      *(_DWORD *)(a2 + 540) = *(_DWORD *)(a2 + 528) + *(_DWORD *)(a2 + 544);
      if ( !NlppIsReachabilityInformationCurrent(v154, v153) )
      {
        *(_DWORD *)(a2 + 120) |= 0x10000u;
        TcpTcbDelay(a2, *a5);
      }
      TcpTcbIncrementReceiverDetectionRound(a2);
    }
    v155 = *(KSPIN_LOCK **)(v214 + 8);
    *(_QWORD *)(v214 + 8) = 0LL;
    v156 = *(_DWORD *)(a2 + 124);
    v213 = v155;
    v215 = (int *)v155;
    if ( (v156 & 0x40) == 0 )
    {
      break;
    }
    v157 = TcpCanonicalizeUrgentTcbDatagram(a2, (__int64)&v215, (__int64 *)&v213, v19 - (v16 & 1u), v20, (char *)&v204);
    v158 = v204;
    v159 = v157;
    if ( (v204 & 1) != 0 )
    {
      TcpTcbReassemblyClearDsack(a2);
      v168 = v215;
      if ( v215 )
      {
        v169 = v213;
        *v213 = 0LL;
        TcpNetBufferListChainDelay((__int64)v168, (__int64)v169, *a5);
      }
      goto LABEL_455;
    }
    if ( !v157 )
    {
      v166 = v215;
      if ( v215 )
      {
        v167 = v213;
        *v213 = 0LL;
        TcpNetBufferListChainDelay((__int64)v166, (__int64)v167, *a5);
      }
      goto LABEL_473;
    }
    if ( (*(_DWORD *)(a2 + 120) & 0x1000000) != 0 )
    {
      v160 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(a2);
      v161 = 1;
    }
    else
    {
      v160 = (KSPIN_LOCK *)(a2 + 552);
      v161 = 0;
    }
    v189 = a5[1];
    v187 = *a5;
    if ( (*(_DWORD *)(a2 + 808) & 0x100) != 0 )
    {
      TcpInspectReceive((LARGE_INTEGER *)a2, v160, (__int64)v215, v213, v159, v187, v189, 1);
    }
    else
    {
      TcpDeliverReceive((LARGE_INTEGER *)a2, v160, v215, v213, v159, v187, v189, 1);
    }
    v162 = *(_DWORD *)(a2 + 120);
    if ( (v162 & 2) == 0 || (HIBYTE(v162) & 1) == v161 )
    {
      goto LABEL_473;
    }
    v16 = 0;
    v163 = TcpExpectedReceiveNext((_QWORD *)a2);
    v146 = *(_DWORD *)(a2 + 112);
    v204 = 0;
    if ( v146 < 4 )
    {
      goto LABEL_488;
    }
    v10 = v209;
    v46 = v163 + *(_DWORD *)(a2 + 528);
    v20 = v46;
    v19 = 0;
  }
  if ( v155 )
  {
    v171 = *(_DWORD *)(v155[1] + 24);
  }
  else
  {
    v171 = 0;
  }
  LODWORD(v159) = TcpTcbReassemblyRetrieveSegments(a2, (__int64 *)&v215, &v213, v20, v20 + v19, (char *)&v204) + v171;
  if ( (_DWORD)v159 )
  {
    if ( (*(_DWORD *)(a2 + 808) & 0x100) == 0 )
    {
      v158 = v204;
      if ( (v204 & 1) != 0 )
      {
        *(_DWORD *)(a2 + 124) |= 8u;
      }
      TcpDeliverReceive((LARGE_INTEGER *)a2, (_QWORD *)(a2 + 552), v215, v213, (unsigned int)v159, *a5, a5[1], 1);
      goto LABEL_473;
    }
    TcpInspectReceive(
      (LARGE_INTEGER *)a2,
      (PKSPIN_LOCK)(a2 + 552),
      (__int64)v215,
      v213,
      (unsigned int)v159,
      *a5,
      a5[1],
      1);
    v158 = v204;
    if ( (v204 & 1) != 0 )
    {
      *(_DWORD *)(a2 + 124) |= 8u;
      if ( (*(_DWORD *)(a2 + 120) & 0x200) == 0 )
      {
LABEL_464:
        TcpInspectFin((volatile signed __int64 *)a2);
      }
LABEL_473:
      if ( (v158 & 1) != 0 && (*(_DWORD *)(a2 + 124) & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(a2);
        if ( dword_14022C424 )
        {
          if ( (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (unk_140236823 & 4) != 0 )
          {
            LODWORD(v181) = *(_DWORD *)(a2 + 136);
            v227 = a2;
            McTemplateK0pqqzq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FLUSH_REASSEMBLY,
              (const GUID *)&v227,
              a2,
              v181);
          }
        }
      }
    }
  }
  else
  {
    v172 = v215;
    if ( v215 )
    {
      v173 = v213;
      *v213 = 0LL;
      TcpNetBufferListChainDelay((__int64)v172, (__int64)v173, *a5);
    }
    v158 = v204;
    if ( (v204 & 1) != 0 )
    {
      *(_DWORD *)(a2 + 124) |= 8u;
      if ( (*(_DWORD *)(a2 + 808) & 0x100) != 0 )
      {
        goto LABEL_464;
      }
      TcpAllowFin(a2);
      goto LABEL_473;
    }
  }
  if ( (*(_DWORD *)(a2 + 120) & 2) == 0 || TcpTotalInOrderTcbInput((_QWORD *)a2) )
  {
LABEL_455:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    return 1;
  }
  if ( !v222 || !(_DWORD)v159 )
  {
    v175 = TcpTcbReassemblyDsackPending(v174);
    if ( !(v205 | v175) )
    {
      TcpDelayOrScheduleAck(v176, *a5, a5[1], *((unsigned __int16 *)v209 + 26));
      goto LABEL_455;
    }
  }
  TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
  return 1;
}
