/*
 * XREFs of TcpTcbCarefulDatagram @ 0x14013E6D0
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 * Callees:
 *     TcpResetSend @ 0x14000AD04 (TcpResetSend.c)
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 *     TcpNetBufferListChainDelay @ 0x14000FC30 (TcpNetBufferListChainDelay.c)
 *     TcpInspectReceive @ 0x14000FDB0 (TcpInspectReceive.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x14002C9E8 (TcpAllocateUrgentTcbDelivery.c)
 *     TcpDeliverReceive @ 0x14002DD68 (TcpDeliverReceive.c)
 *     TcpDelayOrScheduleAck @ 0x14002E0D0 (TcpDelayOrScheduleAck.c)
 *     TcpBwNotifyReceive @ 0x14002FCF0 (TcpBwNotifyReceive.c)
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     McTemplateK0pqqpqquqhqq_EtwWriteTransfer @ 0x140033E8C (McTemplateK0pqqpqquqhqq_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     RLedbatDataReceive @ 0x140043280 (RLedbatDataReceive.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x140043BB0 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x140043D90 (TcpTcbChangeFastopenState.c)
 *     TcpLastAckToClosedStateTcb @ 0x140045CC4 (TcpLastAckToClosedStateTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1400473E0 (TcpDisconnectTcbComplete.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x140047DB0 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpTcbAcceptDatagram @ 0x140048810 (TcpTcbAcceptDatagram.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x140048FF8 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400496B0 (TcpTcbProcessCarefulCumulativeAck.c)
 *     LedbatEtwEvent @ 0x14004BC90 (LedbatEtwEvent.c)
 *     TcpTcbIncreaseDupAckCount @ 0x14004C5F0 (TcpTcbIncreaseDupAckCount.c)
 *     TcpEndProbeTcbSend @ 0x14004D160 (TcpEndProbeTcbSend.c)
 *     ChangeHystartState @ 0x14004D4E0 (ChangeHystartState.c)
 *     OnSsThresh @ 0x14004D5BC (OnSsThresh.c)
 *     TcpUpdateTcbSend @ 0x14004E790 (TcpUpdateTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1400B2164 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpCanTcbSend @ 0x1400B23E0 (TcpCanTcbSend.c)
 *     TcpSynchronizeTcbDelivery @ 0x1400BDDA0 (TcpSynchronizeTcbDelivery.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1400C1E10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpCreateTimeWaitTcb @ 0x1400C1EA8 (TcpCreateTimeWaitTcb.c)
 *     TcpInspectFin @ 0x1400C2A3C (TcpInspectFin.c)
 *     TcpAllowFin @ 0x1400C2C00 (TcpAllowFin.c)
 *     TcpTotalInOrderTcbInput @ 0x1400C2C50 (TcpTotalInOrderTcbInput.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1400D0DA4 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTcbReassemblyEmptyList @ 0x1400D0FCC (TcpTcbReassemblyEmptyList.c)
 *     TcpBeginProbeTcbSend @ 0x1400D1074 (TcpBeginProbeTcbSend.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1400D1198 (TcpComputeProbeRtoTcbSend.c)
 *     TcpTcbReassemblyClearDsack @ 0x1400D12B0 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblySetDsack @ 0x1400D12F0 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400D13B0 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1400D19A0 (TcpTcbReassemblyInsertSegment.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1400DD510 (TcpSelectUrgentTcbDelivery.c)
 *     TcpTryToIncreaseSendWindow @ 0x1400DD980 (TcpTryToIncreaseSendWindow.c)
 *     TcpValidateEstabOptions @ 0x1400DFD10 (TcpValidateEstabOptions.c)
 *     TcpExpectedReceiveNext @ 0x1400E1880 (TcpExpectedReceiveNext.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1400ED510 (NlppIsReachabilityInformationCurrent.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1400EE868 (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     DctcpUpdateEcnAlpha @ 0x1400EEFBC (DctcpUpdateEcnAlpha.c)
 *     TcpTcbReassemblyCheckConflicts @ 0x1400F1A40 (TcpTcbReassemblyCheckConflicts.c)
 *     TcpValidateSynOptions @ 0x1400F2340 (TcpValidateSynOptions.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1400F6C14 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     TcpDereferenceDequeuedSendRequests @ 0x1400FE470 (TcpDereferenceDequeuedSendRequests.c)
 *     TcpApplySynOptionsToTcb @ 0x140100010 (TcpApplySynOptionsToTcb.c)
 *     TcpTcbEcnProcessCeAndCwr @ 0x140102BC0 (TcpTcbEcnProcessCeAndCwr.c)
 *     TcpTcbIncrementReceiverDetectionRound @ 0x14010BE80 (TcpTcbIncrementReceiverDetectionRound.c)
 *     TcpTcbReassemblyDsackPending @ 0x14010CAC0 (TcpTcbReassemblyDsackPending.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x14012A940 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpReceiveSack @ 0x14013DEF0 (TcpReceiveSack.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x140140DE0 (TcpTcbProcessNonCumulativeAck.c)
 *     WPP_SF_qDD @ 0x140155644 (WPP_SF_qDD.c)
 *     TcpSwitchTcbInput @ 0x140156C70 (TcpSwitchTcbInput.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     TcpSetFastopenPathInfoTcb @ 0x140165850 (TcpSetFastopenPathInfoTcb.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1401698D8 (TcpTryToStartSynOrRstValidation.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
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
  char *v27; // rax
  char *v28; // r14
  int v29; // esi
  int v30; // edi
  char *v31; // rax
  KSPIN_LOCK *v32; // rcx
  unsigned __int16 v33; // r8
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
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  int v49; // esi
  int v50; // eax
  unsigned int v51; // eax
  __int64 v52; // rcx
  int v53; // r9d
  int v54; // ecx
  int v55; // r8d
  __int64 v56; // r8
  _QWORD *v57; // rax
  __int64 v58; // rcx
  _DWORD *v59; // rdi
  unsigned int v60; // ecx
  int v61; // r13d
  int v62; // ecx
  __int16 v63; // ax
  int v64; // edx
  int v65; // ecx
  unsigned int v66; // edx
  __int64 v67; // rcx
  unsigned int v68; // eax
  int v69; // ecx
  int v70; // ecx
  __int64 v71; // rcx
  int v72; // ecx
  ADDRESS_FAMILY v73; // di
  char v74; // r15
  char *v75; // rax
  char *v76; // r14
  int v77; // esi
  int v78; // edi
  char *v79; // rax
  int v80; // ecx
  ADDRESS_FAMILY v81; // di
  char v82; // r12
  char *v83; // rax
  int v84; // r14d
  char *v85; // r15
  int v86; // esi
  int v87; // edi
  char *v88; // rax
  int v89; // r8d
  unsigned int v90; // ecx
  __int64 v91; // rdx
  int v92; // ecx
  _QWORD *v93; // rdi
  __int64 v94; // rdx
  unsigned int v95; // eax
  unsigned int v96; // ecx
  _DWORD *v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // r8
  int v101; // eax
  int v102; // eax
  unsigned __int8 v103; // cl
  int v104; // r8d
  int v105; // edi
  int v106; // eax
  int v107; // r9d
  int v108; // edx
  int v109; // eax
  unsigned int v110; // r8d
  int v111; // ecx
  int v112; // ecx
  int v113; // ecx
  int v114; // ecx
  int v115; // ecx
  int v116; // r9d
  unsigned int v117; // edi
  unsigned int v118; // ecx
  unsigned int v119; // eax
  unsigned int v120; // r9d
  unsigned int v121; // r8d
  int v122; // eax
  int v123; // eax
  bool v124; // al
  char v125; // di
  int v126; // edx
  unsigned int v127; // eax
  unsigned int v128; // r8d
  unsigned int v129; // edx
  int v130; // edi
  unsigned int v131; // eax
  unsigned __int16 v132; // r10
  __int64 v133; // r8
  unsigned int v134; // edi
  int v135; // eax
  int v136; // eax
  __int64 v137; // rdx
  __int64 v138; // rcx
  int v139; // eax
  unsigned int v140; // edi
  unsigned __int64 v141; // rax
  unsigned __int8 v142; // dl
  unsigned int v143; // eax
  unsigned int LockArray_high; // edi
  unsigned int v145; // esi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v147; // rcx
  int v148; // esi
  __int64 v149; // rcx
  void (__fastcall **v150)(__int64, unsigned __int128 *); // rax
  __int64 v151; // rcx
  int v152; // eax
  int v153; // eax
  int v154; // ecx
  char v155; // al
  int v156; // eax
  int v157; // eax
  __int64 v158; // r9
  unsigned int v159; // r8d
  __int64 v160; // rdx
  __int64 v161; // rcx
  KSPIN_LOCK *v162; // rcx
  int v163; // eax
  unsigned int v164; // eax
  char v165; // si
  __int64 v166; // rdi
  KSPIN_LOCK *v167; // rax
  int v168; // r14d
  unsigned int v169; // eax
  int v170; // r8d
  int v171; // r13d
  __int16 v172; // ax
  KSPIN_LOCK *v173; // rcx
  KSPIN_LOCK *v174; // rdx
  KSPIN_LOCK *v175; // rcx
  KSPIN_LOCK *v176; // rdx
  int v178; // edi
  KSPIN_LOCK *v179; // rcx
  KSPIN_LOCK *v180; // rdx
  __int64 v181; // rcx
  bool v182; // al
  __int64 v183; // rcx
  __int64 v184; // [rsp+20h] [rbp-E0h]
  __int64 v185; // [rsp+20h] [rbp-E0h]
  __int64 v186; // [rsp+20h] [rbp-E0h]
  __int64 v187; // [rsp+20h] [rbp-E0h]
  __int64 v188; // [rsp+20h] [rbp-E0h]
  char v189; // [rsp+28h] [rbp-D8h]
  char v190; // [rsp+28h] [rbp-D8h]
  char v191[8]; // [rsp+28h] [rbp-D8h]
  char v192; // [rsp+28h] [rbp-D8h]
  char v193; // [rsp+28h] [rbp-D8h]
  unsigned int v194; // [rsp+28h] [rbp-D8h]
  int v195[2]; // [rsp+30h] [rbp-D0h]
  int v196; // [rsp+30h] [rbp-D0h]
  unsigned int v197; // [rsp+30h] [rbp-D0h]
  char v198[8]; // [rsp+38h] [rbp-C8h]
  int v199; // [rsp+38h] [rbp-C8h]
  int v200; // [rsp+38h] [rbp-C8h]
  __int64 v201; // [rsp+40h] [rbp-C0h]
  int v202; // [rsp+40h] [rbp-C0h]
  int v203; // [rsp+40h] [rbp-C0h]
  __int64 v204; // [rsp+48h] [rbp-B8h]
  char v205; // [rsp+48h] [rbp-B8h]
  __int64 v206; // [rsp+50h] [rbp-B0h]
  BOOL v207; // [rsp+50h] [rbp-B0h]
  __int16 v208; // [rsp+58h] [rbp-A8h]
  int v209; // [rsp+58h] [rbp-A8h]
  __int64 v210; // [rsp+60h] [rbp-A0h]
  int v211; // [rsp+60h] [rbp-A0h]
  __int64 v212; // [rsp+68h] [rbp-98h]
  int v213; // [rsp+68h] [rbp-98h]
  unsigned __int8 v214; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int8 v215; // [rsp+71h] [rbp-8Fh] BYREF
  char v216; // [rsp+72h] [rbp-8Eh]
  int *v217; // [rsp+78h] [rbp-88h]
  int *v218; // [rsp+80h] [rbp-80h]
  _QWORD *v219; // [rsp+88h] [rbp-78h]
  char v220; // [rsp+90h] [rbp-70h]
  unsigned int v221; // [rsp+94h] [rbp-6Ch]
  unsigned int v222; // [rsp+98h] [rbp-68h]
  KSPIN_LOCK *v223; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v224; // [rsp+A8h] [rbp-58h]
  KSPIN_LOCK *v225; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v226; // [rsp+B8h] [rbp-48h]
  int v227; // [rsp+BCh] [rbp-44h] BYREF
  signed int v228; // [rsp+C0h] [rbp-40h]
  __int64 v229; // [rsp+C8h] [rbp-38h]
  _QWORD *v230; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v231; // [rsp+D8h] [rbp-28h] BYREF
  int v232; // [rsp+E0h] [rbp-20h]
  __int128 v233; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v234; // [rsp+F8h] [rbp-8h]
  __int64 v235; // [rsp+108h] [rbp+8h]
  unsigned __int128 v236; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int128 v237; // [rsp+120h] [rbp+20h] BYREF
  GUID v238; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int128 v239; // [rsp+140h] [rbp+40h] BYREF

  v8 = 0;
  v10 = a3;
  v229 = a1;
  *a6 = 34;
  *(_QWORD *)&v236 = a4;
  v219 = a3;
  *a7 = -536850433;
  v217 = a6;
  v218 = a7;
  *(_QWORD *)&v238.Data1 = a8;
  v232 = 0;
  v231 = 0LL;
  v230 = 0LL;
  v227 = 0;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) )
  {
    v239 = 0LL;
    if ( (byte_140236823 & 8) != 0 )
    {
      v11 = *a3;
      v213 = *((unsigned __int8 *)v10 + 50);
      v12 = *(unsigned int *)(*(_QWORD *)(v11 + 8) + 320LL) != 0LL;
      v211 = *((_DWORD *)v10 + 14);
      v208 = *((_WORD *)v10 + 26);
      v207 = *(_DWORD *)(*(_QWORD *)(v11 + 8) + 320LL) != 0LL;
      v205 = *((_BYTE *)v10 + 48);
      v202 = *((_DWORD *)v10 + 9);
      v199 = *((_DWORD *)v10 + 8);
      *(_QWORD *)&v239 = a2;
      McTemplateK0pqqpqquqhqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        v12,
        (__int64)&v239,
        a2,
        *(_DWORD *)(a2 + 112),
        0,
        *(_QWORD *)(v11 + 8),
        v199,
        v202,
        v205,
        v207,
        v208,
        v211,
        v213);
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
  v224 = *v10;
  *(_QWORD *)&v239 = v15;
  v214 = v16;
  LODWORD(v223) = v17;
  v226 = v18;
  if ( v13 )
  {
    v235 = 0LL;
    v215 = v16 & 0x10;
    v233 = 0LL;
    v234 = 0LL;
    if ( (v16 & 0x10) != 0 && (v17 - *(_DWORD *)(a2 + 136) - 1 < 0 || v17 - *(_DWORD *)(a2 + 144) - 1 >= 0) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      if ( (v16 & 4) == 0 )
        TcpResetSend(
          a2,
          v239,
          v229,
          *(_QWORD *)(v224 + 32),
          *(_QWORD *)(v224 + 24),
          *(_DWORD *)(v224 + 20),
          *(_BYTE *)(v224 + 16) & 1,
          5);
      *v217 = 8;
      *v218 = -536853241;
      return 0;
    }
    if ( (v16 & 4) != 0 )
    {
      if ( (v16 & 0x10) != 0 )
      {
        if ( (unsigned __int16)((*(_WORD *)(a2 + 128) & 0x1F) - 4) <= 1u )
        {
          TcpTcbChangeFastopenState((_BYTE *)a2, 18);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 128LL) + 192LL * *a5 + 112);
        }
        if ( ConnectFailFast || (*(_BYTE *)(a2 + 795) & 8) != 0 || *(_BYTE *)(a2 + 752) >= *(_BYTE *)(a2 + 789) )
        {
          *(_DWORD *)(a2 + 120) |= 0x100u;
          TcpAbortTcbDelivery((_DWORD *)a2, -1073741258);
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) )
          {
            v236 = 0LL;
            if ( (byte_140236826 & 4) != 0 )
            {
              v24 = *(_DWORD *)(a2 + 120) & 8;
              if ( v24 )
                v25 = 23;
              else
                v25 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL);
              v26 = v24 != 0;
              v27 = InetFormatSockAddrAtDispatchLevel(
                      *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL),
                      v24 != 0,
                      1,
                      *(_BYTE **)(*(_QWORD *)(a2 + 32) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL),
                      *(_WORD *)(a2 + 118));
              v236 = a2;
              v28 = v27;
              v29 = SOCKADDR_SIZE(v25);
              v30 = SOCKADDR_SIZE(v25);
              v31 = InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a2 + 24),
                      v26,
                      **(_QWORD **)(a2 + 32),
                      *(_WORD *)(a2 + 116));
              LODWORD(v204) = 0;
              LODWORD(v201) = 0;
              v195[0] = v29;
              LODWORD(v184) = v30;
              McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_CONNECT_TCB_FAILED_RCVD_RST,
                (const GUID *)&v236,
                a2,
                v184,
                v31,
                *(_QWORD *)v195,
                v28,
                v201,
                v204);
            }
          }
        }
        else
        {
          v23 = *(_DWORD *)(a2 + 808);
          if ( (v23 & 0x400) != 0 )
            *(_DWORD *)(a2 + 808) = v23 & 0xFFFFE3FF;
          TcpStartTimerTcbInternal(a2, 0LL, 500LL, a5[1], *a5, 0);
        }
        v21 = -536853238;
        v22 = 10;
      }
      else
      {
        v21 = -536853240;
        v22 = 8;
      }
      *v217 = v22;
      *v218 = v21;
LABEL_34:
      v32 = (KSPIN_LOCK *)a2;
      goto LABEL_35;
    }
    if ( (v16 & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v217 = 9;
      *v218 = -536853237;
      return 0;
    }
    TcpValidateSynOptions(v15, &v233);
    ++v20;
    v35 = *(_WORD *)(a2 + 128) & 0x1F;
    *(_DWORD *)(a2 + 528) = v20;
    *(_DWORD *)(a2 + 540) = v20;
    if ( v35 == 5 )
    {
      if ( v34 && v17 == *(_DWORD *)(a2 + 136) + 1 )
      {
        if ( !v235 )
        {
          TcpTcbChangeFastopenState((_BYTE *)a2, 15);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 128LL) + 192LL * *a5 + 112);
          TcpSetFastopenPathInfoTcb(a2, 0LL, 0LL, 1LL);
        }
        TcpUpdateTcbSend(a2, *(_DWORD *)(a2 + 136));
      }
    }
    else if ( v35 == 4 && !v235 )
    {
      TcpTcbChangeFastopenState((_BYTE *)a2, 20);
    }
    LOBYTE(v33) = 1;
    TcpApplySynOptionsToTcb(a2, &v233, v33, v16, 0LL, 0, *a5);
    if ( !v215 )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (byte_140236821 & 0x40) != 0 )
      {
        v190 = *(_DWORD *)(a2 + 140);
        v236 = a2;
        McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v36, (const GUID *)&v236, 2, 3, v190, a2);
      }
      *(_DWORD *)(a2 + 112) = 3;
      KeQuerySystemTimePrecise(a2 + 888);
      v50 = *(_DWORD *)(a2 + 808);
      if ( (v50 & 0x400) != 0 && (v16 & 0xC0) == 0xC0 )
        v51 = v50 & 0xFFFFE3FF | 0xC00;
      else
        v51 = v50 & 0xFFFFFBFF;
      *(_DWORD *)(a2 + 808) = v51;
      TcpUpdateTcbSend(a2, *(_DWORD *)(a2 + 136));
      TcpTcbSend((PKSPIN_LOCK)a2, 2u, *a5, a5[1]);
      *v217 = 12;
      *v218 = -536853235;
      return 0;
    }
    v37 = *(_DWORD *)(a2 + 808);
    if ( (v37 & 0x400) != 0 && (v16 & 0xC0) == 0x40 )
      v38 = v37 & 0xFFFFE3FF | 0x400;
    else
      v38 = v37 & 0xFFFFFBFF;
    *(_DWORD *)(a2 + 808) = v38;
    if ( (*(_BYTE *)(a2 + 128) & 0x1F) == 5 && v17 - *(_DWORD *)(a2 + 136) - 1 > 0 )
    {
      TcpTcbChangeFastopenState((_BYTE *)a2, 7);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 128LL) + 192LL * *a5 + 104);
    }
    TcpDequeueTcbSend(a2, v17, *((__int64 *)&v234 + 1), (__int64)&v231, &v230, *a5, a5[1], *(__int64 *)&v238.Data1);
    v39 = v226;
    v40 = v226;
    v41 = *(_DWORD *)(a2 + 164);
    v42 = v226 <= v41;
    *(_DWORD *)(a2 + 160) = v226;
    if ( v42 )
      v40 = v41;
    *(_DWORD *)(a2 + 152) = v20;
    v13 = (*(_BYTE *)(a2 + 776) & 0x10) == 0;
    *(_DWORD *)(a2 + 164) = v40;
    if ( !v13 )
    {
      v43 = *(_DWORD **)(*(_QWORD *)(a2 + 928) + 32LL);
      if ( *v43 > (unsigned int)v39 )
        *v43 = v39;
    }
    if ( (*(_DWORD *)(a2 + 808) & 0x200) != 0 )
      TcpTryToIncreaseBacklogTcbSend(a2, *a5);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (byte_140236821 & 0x40) != 0 )
    {
      v189 = *(_DWORD *)(a2 + 140);
      v239 = a2;
      McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v39, (const GUID *)&v239, 2, 4, v189, a2);
    }
    *(_DWORD *)(a2 + 112) = 4;
    KeQuerySystemTimePrecise(a2 + 888);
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
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v46, v45, v47);
    if ( IsEnabledDeviceUsageNoInline )
      *(_BYTE *)(a2 + 802) = NetioPhGetHopLimit(*(_QWORD *)(v224 + 72));
    TcpSynchronizeTcbDelivery(a2, a5);
    TcpDereferenceDequeuedSendRequests((_QWORD **)v236, v231, v230);
    if ( (*(_DWORD *)(a2 + 120) & 2) == 0 )
      goto LABEL_34;
    if ( !--v19 )
      goto LABEL_34;
    v16 &= ~2u;
    v214 = v16;
    v49 = *(_DWORD *)(a2 + 528) + TcpExpectedReceiveNext((_QWORD *)a2);
    goto LABEL_406;
  }
  if ( !*((_BYTE *)v10 + 49) )
    TcpValidateEstabOptions(v15, (char **)v10 + 1);
  if ( (*(_BYTE *)(a2 + 793) & 4) != 0 && (v16 & 4) == 0 )
  {
    v52 = v10[1];
    if ( v52 )
    {
      if ( a5[1] - *(_DWORD *)(a2 + 732) <= 0x7B98A000
        && (int)(_byteswap_ulong(*(_DWORD *)(v52 + 2)) - *(_DWORD *)(a2 + 728) - *((_DWORD *)v10 + 14)) < 0 )
      {
        TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
        *v217 = 13;
        *v218 = -536853234;
        return 0;
      }
    }
  }
  if ( (v16 & 0x12) != 0 && *(_DWORD *)(a2 + 112) == 3 )
  {
    v53 = *(_DWORD *)(a2 + 528);
    v54 = v20 - v53;
    v55 = v20 - v53 + 1;
    if ( (v16 & 0x17) == 2 )
    {
      if ( v55 < 0 || v54 - *(_DWORD *)(a2 + 544) > 0 )
      {
        TcpUpdateTcbSend(a2, *(_DWORD *)(a2 + 136));
        TcpTcbSend((PKSPIN_LOCK)a2, 2u, *a5, a5[1]);
        *v217 = 15;
        *v218 = -536853233;
        return 0;
      }
      if ( v20 == v53 - 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_140236570);
        *v217 = 14;
        *v218 = -536853232;
        return 0;
      }
    }
    else
    {
      if ( v55 < 0 || v54 - *(_DWORD *)(a2 + 544) > 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_140236570);
        *v217 = 14;
        *v218 = -536853231;
        return 0;
      }
      if ( (v16 & 0x12) == 0x12
        && (v17 - *(_DWORD *)(a2 + 136) <= 0 || v17 - *(_DWORD *)(a2 + 144) > 0 || (*(_DWORD *)(a2 + 120) & 1) == 0) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_140236570);
        if ( (byte_140236822 & 2) != 0 )
          McTemplateK0qqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_LAND_ATTACK_SEGMENT_DROP,
            v56,
            0,
            0,
            0,
            0,
            xmmword_140236570,
            0);
        *v217 = 14;
        *v218 = -536853230;
        return 0;
      }
    }
  }
  if ( !*(_DWORD *)(a2 + 544) )
  {
    v59 = (_DWORD *)(a2 + 528);
    v69 = *(_DWORD *)(a2 + 528);
    if ( v20 != v69 && v20 != v69 - 1 )
    {
      if ( (v16 & 4) != 0 )
      {
        if ( v20 - 1 == v69 )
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
      *v217 = 18;
      *v218 = -536853227;
      return 0;
    }
LABEL_160:
    if ( v19 )
    {
      v70 = *(_DWORD *)(a2 + 808);
      if ( (v70 & 0x400) != 0 && *((_BYTE *)v219 + 50) )
        *(_DWORD *)(a2 + 808) = v70 | 0x800;
      v16 &= 0xFCu;
      v19 = v8;
      v214 = v16;
      if ( (v16 & 4) == 0 )
      {
        *(_DWORD *)(a2 + 120) |= 0x1000u;
        TcpTcbDelay(a2, *a5);
      }
    }
    goto LABEL_166;
  }
  v57 = *(_QWORD **)(a2 + 656);
  if ( v57 )
    v58 = v57[4] + v57[9] + v57[10] - v57[11];
  else
    LODWORD(v58) = v8;
  v59 = (_DWORD *)(a2 + 528);
  v60 = *(_DWORD *)(a2 + 528)
      + *(_DWORD *)(a2 + 584)
      + *(_DWORD *)(a2 + 624)
      + *(_DWORD *)(a2 + 632)
      - *(_DWORD *)(a2 + 640)
      + v58;
  v221 = v60;
  v222 = v20 - v60;
  if ( (int)(v20 - v60) < 0 )
  {
    if ( (int)(v19 + v20 - v60) > 0 )
    {
      v228 = v60 - v20;
      TcpTcbReassemblySetDsack(a2, v20, v60 - v20);
      if ( (v16 & 2) != 0 )
      {
        --v19;
        v16 &= ~2u;
        v214 = v16;
      }
      v19 += v222;
      if ( v19 )
      {
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v224 + 8) + 8LL), v228);
      }
      else
      {
        v16 &= ~1u;
        v214 = v16;
      }
    }
    else
    {
      v61 = v19 - (v16 & 1);
      v62 = v61;
      if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL) == 23 )
      {
        v63 = *(_WORD *)(a2 + 804);
        if ( (v63 & 0x1000) != 0 )
        {
          *(_WORD *)(a2 + 804) = v63 | 0x4000;
          TcpTcbDelay(a2, *a5);
          v62 = v61;
        }
      }
      v215 = v16 & 0x30;
      if ( (v16 & 0x30) == 0 || v17 - *(_DWORD *)(a2 + 136) <= 0 || v17 - *(_DWORD *)(a2 + 144) > 0 )
      {
        if ( (v16 & 4) != 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        }
        else
        {
          if ( v62 )
            TcpTcbReassemblySetDsack(a2, v20, v62);
          TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
        }
        *v217 = 17;
        *v218 = -536853229;
        return 0;
      }
      v19 = 0;
      if ( v62 )
        TcpTcbReassemblySetDsack(a2, v20, v62);
      v16 = v215;
      v214 = v215;
    }
    v14 = v224;
    v20 = v221;
  }
  v64 = *v59 + *(_DWORD *)(a2 + 544);
  v65 = v20 - v64;
  if ( (int)(v20 - v64 + v19) > 0 )
  {
    if ( v65 <= 0 )
    {
      if ( (v16 & 1) != 0 )
      {
        --v19;
        v16 &= ~1u;
        v214 = v16;
      }
      v66 = v65 + v19;
      v19 = -v65;
      v67 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL);
      v68 = *(_DWORD *)(v67 + 24);
      if ( v66 > v68 )
      {
        v16 &= ~2u;
        v66 = *(_DWORD *)(v67 + 24);
        v214 = v16;
      }
      *(_DWORD *)(v67 + 24) = v68 - v66;
      *(_DWORD *)(v67 + 88) += v66;
    }
    else if ( v20 != v64 + 1 || v19 )
    {
      if ( (v16 & 4) != 0 )
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      else
        TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
      *v217 = 16;
      *v218 = -536853228;
      return 0;
    }
  }
LABEL_166:
  if ( (*(_BYTE *)(a2 + 793) & 4) != 0 )
  {
    v71 = v219[1];
    if ( v71 )
    {
      if ( (int)(v20 - *(_DWORD *)(a2 + 744)) <= 0 )
      {
        *(_DWORD *)(a2 + 728) = _byteswap_ulong(*(_DWORD *)(v71 + 2));
        *(_DWORD *)(a2 + 732) = a5[1];
      }
    }
  }
  if ( (v16 & 4) != 0 )
  {
    if ( v20 == *v59 )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) )
      {
        v236 = 0LL;
        if ( (byte_140236826 & 4) != 0 )
        {
          v72 = *(_DWORD *)(a2 + 120) & 8;
          if ( v72 )
            v73 = 23;
          else
            v73 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL);
          v74 = v72 != 0;
          v75 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL),
                  v72 != 0,
                  1,
                  *(_BYTE **)(*(_QWORD *)(a2 + 32) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL),
                  *(_WORD *)(a2 + 118));
          v236 = a2;
          v76 = v75;
          v77 = SOCKADDR_SIZE(v73);
          v78 = SOCKADDR_SIZE(v73);
          v79 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a2 + 24),
                  v74,
                  **(_QWORD **)(a2 + 32),
                  *(_WORD *)(a2 + 116));
          LODWORD(v204) = 0;
          LODWORD(v201) = 0;
          v195[0] = v77;
          LODWORD(v185) = v78;
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECTION_TERMINATED_RCVD_RST,
            (const GUID *)&v236,
            a2,
            v185,
            v79,
            *(_QWORD *)v195,
            v76,
            v201,
            v204);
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
    *v217 = 10;
    *v218 = -536853226;
    return 0;
  }
  if ( (v16 & 2) != 0 )
  {
    if ( v20 == *v59 )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) )
      {
        v236 = 0LL;
        if ( (byte_140236826 & 4) != 0 )
        {
          v80 = *(_DWORD *)(a2 + 120) & 8;
          if ( v80 )
            v81 = 23;
          else
            v81 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL);
          v82 = v80 != 0;
          v83 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL),
                  v80 != 0,
                  1,
                  *(_BYTE **)(*(_QWORD *)(a2 + 32) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL),
                  *(_WORD *)(a2 + 118));
          v84 = *(_DWORD *)(a2 + 112);
          v85 = v83;
          v236 = a2;
          v86 = SOCKADDR_SIZE(v81);
          v87 = SOCKADDR_SIZE(v81);
          v88 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a2 + 24),
                  v82,
                  **(_QWORD **)(a2 + 32),
                  *(_WORD *)(a2 + 116));
          LODWORD(v204) = 0;
          LODWORD(v201) = v84;
          v195[0] = v86;
          LODWORD(v186) = v87;
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECTION_TERMINATED_RCVD_SYN,
            (const GUID *)&v236,
            a2,
            v186,
            v88,
            *(_QWORD *)v195,
            v85,
            v201,
            v204);
        }
      }
      *(_DWORD *)(a2 + 120) |= 0x100u;
      TcpAbortTcbDelivery((_DWORD *)a2, -1073741299);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      TcpResetSend(
        a2,
        v239,
        v229,
        *(_QWORD *)(v224 + 32),
        *(_QWORD *)(v224 + 24),
        *(_DWORD *)(v224 + 20),
        *(_BYTE *)(v224 + 16) & 1,
        7);
    }
    else
    {
      if ( (*(_DWORD *)(a2 + 124) & 1) == 0 )
        TcpTryToStartSynOrRstValidation(a2, *a5, a5[1]);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    }
    *v217 = 11;
    *v218 = -536853225;
    return 0;
  }
  if ( (v16 & 0x10) == 0 )
    goto LABEL_489;
  v89 = *(_DWORD *)(a2 + 144);
  if ( v17 != v89 )
  {
    if ( !*(_QWORD *)(a2 + 448) && (TcpThFlags[*(int *)(a2 + 112)] & 3) == 0 )
    {
      v90 = 1000;
      if ( 2 * (*(_DWORD *)(a2 + 712) / 0x1F40u) > 0x3E8 )
        v90 = 2 * (*(_DWORD *)(a2 + 712) / 0x1F40u);
      if ( a5[1] - *(_DWORD *)(a2 + 464) >= v90 )
        goto LABEL_489;
    }
    if ( v17 - v89 > 0 || v17 + 2 * *(_DWORD *)(a2 + 164) - *(_DWORD *)(a2 + 136) < 0 )
    {
LABEL_489:
      TcpTcbReassemblyClearDsack(a2);
      if ( *(_DWORD *)(a2 + 112) == 3 && (v16 & 0x10) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        TcpResetSend(
          a2,
          v239,
          v229,
          *(_QWORD *)(v224 + 32),
          *(_QWORD *)(v224 + 24),
          *(_DWORD *)(v224 + 20),
          *(_BYTE *)(v224 + 16) & 1,
          8);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      }
      *v217 = 8;
      *v218 = -536853224;
      return 0;
    }
  }
  *(_DWORD *)(a2 + 808) &= ~0x1000000u;
  TcpTcbAcceptDatagram(a2, a5[1], *a5, v19, v20, 1);
  if ( *(char *)(a2 + 776) < 0 )
    TcpBwNotifyReceive(a2, v19);
  v92 = *(_DWORD *)(a2 + 112);
  if ( v92 == 3 )
  {
    if ( v17 - *(_DWORD *)(a2 + 136) <= 0 || v17 - *(_DWORD *)(a2 + 144) > 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      TcpResetSend(
        a2,
        v239,
        v229,
        *(_QWORD *)(v224 + 32),
        *(_QWORD *)(v224 + 24),
        *(_DWORD *)(v224 + 20),
        *(_BYTE *)(v224 + 16) & 1,
        8);
      *v217 = 8;
      *v218 = -536853222;
      return 0;
    }
    v93 = v219;
    TcpDequeueTcbSend(a2, v17, v219[1], (__int64)&v231, &v230, *a5, a5[1], *(__int64 *)&v238.Data1);
    v94 = v226;
    v95 = v226;
    v96 = *(_DWORD *)(a2 + 164);
    v42 = v226 <= v96;
    *(_DWORD *)(a2 + 160) = v226;
    if ( v42 )
      v95 = v96;
    *(_DWORD *)(a2 + 152) = v20;
    v13 = (*(_BYTE *)(a2 + 776) & 0x10) == 0;
    *(_DWORD *)(a2 + 164) = v95;
    if ( !v13 )
    {
      v97 = *(_DWORD **)(*(_QWORD *)(a2 + 928) + 32LL);
      if ( *v97 > (unsigned int)v94 )
        *v97 = v94;
    }
    if ( *(_QWORD *)(a2 + 448) )
    {
      *(_DWORD *)(a2 + 120) |= 0x2000u;
      TcpTcbDelay(a2, *a5);
    }
    if ( (*(_DWORD *)(a2 + 808) & 0x200) != 0 )
      TcpTryToIncreaseBacklogTcbSend(a2, *a5);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (byte_140236821 & 0x40) != 0 )
    {
      v192 = *(_DWORD *)(a2 + 140);
      *(_QWORD *)v238.Data4 = 0LL;
      *(_QWORD *)&v238.Data1 = a2;
      McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v94, &v238, 3, 4, v192, a2);
    }
    *(_DWORD *)(a2 + 112) = 4;
    KeQuerySystemTimePrecise(a2 + 888);
    v101 = *(_DWORD *)(a2 + 808);
    if ( (v101 & 0x400) != 0 )
      *(_DWORD *)(a2 + 808) = v101 & 0xFFFFE7FF;
    if ( (*(_DWORD *)(a2 + 124) & 1) != 0 )
    {
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        v102 = Feature_5988_5730__private_featureState & 1;
      else
        v102 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v99, v98, v100);
      if ( v102 )
        *(_BYTE *)(a2 + 802) = NetioPhGetHopLimit(*(_QWORD *)(v224 + 72));
      TcpSynchronizeTcbDelivery(a2, a5);
    }
    TcpDereferenceDequeuedSendRequests((_QWORD **)v236, v231, v230);
    if ( (*(_DWORD *)(a2 + 120) & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v217 = 19;
      *v218 = -536853223;
      return 0;
    }
    goto LABEL_248;
  }
  if ( v92 == 6 && v17 - *(_DWORD *)(a2 + 136) <= 0 )
  {
    if ( (*(_WORD *)(a2 + 128) & 0x800) == 0 )
      TcpStartTimerTcbInternal(a2, 0LL, (unsigned int)(1000 * *(_DWORD *)(*(_QWORD *)(a2 + 24) + 180LL)), a5[1], *a5, 0);
LABEL_247:
    v93 = v219;
    goto LABEL_248;
  }
  v106 = *(_DWORD *)(a2 + 136);
  v107 = v17 - v106;
  v215 = 0;
  v228 = v17 - v106;
  v222 = v106;
  if ( v17 - v106 >= 0 )
  {
    v108 = *(_DWORD *)(a2 + 144);
    if ( v17 - v108 > 0 )
    {
      if ( v92 == 6 && (*(_WORD *)(a2 + 128) & 0x800) == 0 )
        TcpStartTimerTcbInternal(
          a2,
          0LL,
          (unsigned int)(1000 * *(_DWORD *)(*(_QWORD *)(a2 + 24) + 180LL)),
          a5[1],
          *a5,
          0);
      TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
      *v217 = 8;
      *v218 = -536853220;
      return 0;
    }
    v109 = *(_DWORD *)(a2 + 160);
    v216 = 0;
    LODWORD(v225) = v109;
    v220 = v107 > 0;
    if ( (*(_DWORD *)(a2 + 808) & 0x400) == 0 || (v16 & 0x40) == 0 || v17 - *(_DWORD *)(a2 + 820) <= 0 )
    {
LABEL_294:
      if ( v228 > 0 )
      {
        TcpDequeueTcbSend(a2, v17, v219[1], (__int64)&v231, &v230, *a5, a5[1], *(__int64 *)&v238.Data1);
        TcpDereferenceDequeuedSendRequests((_QWORD **)v236, v231, v230);
      }
      if ( (*(_BYTE *)(a2 + 793) & 1) != 0 && v219[2] )
        v216 = TcpReceiveSack(a2, v17, (__int64)(v219 + 1), a5, (unsigned int *)&v227, *(__int64 *)&v238.Data1, &v215);
      v124 = TcpTryToIncreaseSendWindow(a2, v226, v20, v220);
      v125 = v124;
      if ( (*(_DWORD *)(a2 + 808) & 0x200) != 0 && v124 )
        TcpTryToIncreaseBacklogTcbSend(a2, *a5);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && byte_140236822 < 0 )
      {
        LODWORD(v212) = (*(_DWORD *)(a2 + 124) >> 7) & 3;
        LODWORD(v210) = (*(_DWORD *)(a2 + 124) >> 18) & 3;
        v209 = *(_DWORD *)(a2 + 112);
        v203 = *(_DWORD *)(a2 + 160);
        v200 = *(_DWORD *)(a2 + 944);
        v196 = *(_DWORD *)(a2 + 144);
        v237 = a2;
        McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CAREFUL_ACK,
          (const GUID *)&v237,
          a2,
          v17,
          v222,
          v196,
          v200,
          v203,
          v125,
          v216,
          v209,
          v210,
          v212);
      }
      if ( v228 > 0 )
      {
        if ( v216 )
          TcpTcbIncreaseDupAckCount(a2);
        if ( !TcpTcbProcessCarefulCumulativeAck((PKSPIN_LOCK)a2, v17, v222, v19, v227, *(__int64 *)&v238.Data1) )
          return 0;
        goto LABEL_342;
      }
      if ( (*(_BYTE *)(a2 + 793) & 1) != 0 )
      {
        if ( v226 && *(_DWORD *)(a2 + 136) - *(_DWORD *)(a2 + 144) < 0 )
        {
          if ( v216 )
            TcpTcbIncreaseDupAckCount(a2);
          TcpTcbProcessNonCumulativeAck((PKSPIN_LOCK)a2, *(__int64 *)&v238.Data1, v215);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
          if ( (*(_DWORD *)(a2 + 124) & 2) != 0 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            return 0;
          }
          goto LABEL_342;
        }
      }
      else if ( !v19 && v226 && v226 == (_DWORD)v225 && *(_DWORD *)(a2 + 136) - *(_DWORD *)(a2 + 144) < 0 )
      {
        TcpTcbIncreaseDupAckCount(a2);
        TcpTcbProcessNonCumulativeAck((PKSPIN_LOCK)a2, *(__int64 *)&v238.Data1, v215);
        return 0;
      }
      v91 = *(unsigned int *)(a2 + 124);
      if ( (v91 & 0x180) != 0 )
      {
        if ( (v91 & 0xC0000) != 0x40000 )
        {
          LODWORD(v91) = v91 & 0xFFFC03FF;
          *(_DWORD *)(a2 + 124) = v91;
        }
        TcpTerminateSpuriousRtoDetection(a2, ((unsigned int)v91 >> 7) & 3);
      }
LABEL_342:
      if ( v125 && TcpCanTcbSend(a2) )
      {
        v135 = *(_DWORD *)(a2 + 124) & 0x20;
        if ( *(_DWORD *)(a2 + 160) )
        {
          if ( v135 )
            TcpEndProbeTcbSend(a2);
          *(_DWORD *)(a2 + 120) |= 0x2000u;
          TcpTcbDelay(a2, *a5);
        }
        else if ( v135 )
        {
          v142 = *(_BYTE *)(a2 + 753);
          *(_BYTE *)(a2 + 753) = v142 + 1;
          if ( v142 == 0xFF )
            *(_BYTE *)(a2 + 753) = -1;
          else
            ++v142;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15LL,
              &WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids,
              a2,
              v142,
              *(_DWORD *)(a2 + 136));
          }
          *(_BYTE *)(a2 + 752) = 0;
          *(_DWORD *)(a2 + 748) = 0;
          v143 = TcpComputeProbeRtoTcbSend(a2);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v145 = v143;
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
          TcpStartTimerTcbInternal(a2, 0LL, v145, MicrosecondCount / 0x3E8, LockArray_high, 0);
          v17 = (int)v223;
        }
        else
        {
          TcpBeginProbeTcbSend(a2);
        }
      }
      v93 = v219;
      goto LABEL_348;
    }
    if ( (*(_WORD *)(a2 + 804) & 0x200) == 0 )
    {
LABEL_289:
      ++*(_DWORD *)(a2 + 1156);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (byte_140236823 & 1) != 0 )
      {
        v237 = a2;
        LODWORD(v206) = 0;
        LODWORD(v204) = 0;
        LODWORD(v201) = v17;
        *(_DWORD *)v198 = *(_DWORD *)(a2 + 176);
        v195[0] = *(_DWORD *)(a2 + 136);
        *(_DWORD *)v191 = *(_DWORD *)(a2 + 200);
        LODWORD(v187) = *(_DWORD *)(a2 + 196);
        McTemplateK0pqqqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DATA_TRANSFER_ECN,
          (const GUID *)&v237,
          a2,
          v187,
          *(_QWORD *)v191,
          *(_QWORD *)v195,
          *(_QWORD *)v198,
          v201,
          v204,
          v206);
      }
      goto LABEL_294;
    }
    v110 = *(_DWORD *)(a2 + 196);
    v111 = *(_BYTE *)(a2 + 792) & 7;
    LODWORD(v229) = v110;
    v112 = v111 - 1;
    if ( !v112 )
      goto LABEL_270;
    v113 = v112 - 1;
    if ( !v113 )
      goto LABEL_270;
    v114 = v113 - 1;
    if ( !v114 )
    {
      v130 = *(_DWORD *)(a2 + 176);
      *(_DWORD *)(a2 + 208) += v107;
      *(_DWORD *)(a2 + 212) += v107;
      v131 = *(_DWORD *)(a2 + 208);
      v132 = *(_WORD *)(a2 + 782);
      LOWORD(v221) = v132;
      *(_DWORD *)(a2 + 224) = v107;
      if ( v131 > *(_DWORD *)(a2 + 220) )
      {
        DctcpUpdateEcnAlpha((unsigned int *)(a2 + 208), v17, v108);
        v132 = v221;
      }
      v133 = *(unsigned int *)(a2 + 196);
      if ( (_DWORD)v133 != v130 )
      {
        v134 = v132 * v130;
        if ( v134 <= (unsigned int)((v133
                                   * (0xFFFF - ((unsigned __int64)(unsigned __int16)(*(_DWORD *)(a2 + 216) >> 4) >> 1))) >> 16) )
          v134 = (v133 * (0xFFFF - ((unsigned __int64)(unsigned __int16)(*(_DWORD *)(a2 + 216) >> 4) >> 1))) >> 16;
        *(_DWORD *)(a2 + 200) = v134;
        *(_DWORD *)(a2 + 196) = v134;
      }
      goto LABEL_279;
    }
    v115 = v114 - 1;
    if ( !v115 )
    {
      v126 = *(_DWORD *)(a2 + 176);
      if ( v110 != v126 )
      {
        v127 = 2;
        v128 = v110 >> 1;
        if ( v128 > 2 )
          v127 = v128;
        v129 = *(unsigned __int16 *)(a2 + 782) * v126;
        if ( v129 <= v127 )
        {
          v129 = 2;
          if ( v128 > 2 )
            v129 = v128;
        }
        *(_DWORD *)(a2 + 200) = v129;
        *(_DWORD *)(a2 + 196) = v129;
      }
      LedbatEtwEvent((__int16 *)(a2 + 208), 8, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      goto LABEL_279;
    }
    if ( v115 == 1 )
    {
LABEL_270:
      v116 = *(_DWORD *)(a2 + 200);
      v117 = *(_DWORD *)(a2 + 176);
      LOWORD(v221) = *(_WORD *)(a2 + 782);
      ChangeHystartState(a2 + 208, 2, v110, v116);
      v118 = *(_DWORD *)(a2 + 196);
      if ( v118 != v117 )
      {
        OnSsThresh(a2 + 208, v118, v117, 0);
        v119 = v117 * (unsigned __int16)v221;
        if ( v119 <= 7 * *(_DWORD *)(a2 + 196) / 0xAu )
          v119 = 7 * *(_DWORD *)(a2 + 196) / 0xAu;
        *(_DWORD *)(a2 + 200) = v119;
        *(_DWORD *)(a2 + 196) = v119;
        *(_QWORD *)(a2 + 208) = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
        v118 = *(_DWORD *)(a2 + 196);
        *(_DWORD *)(a2 + 236) = v118;
      }
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && byte_140236822 < 0 )
      {
        v195[0] = *(_DWORD *)(a2 + 136);
        *(_DWORD *)v191 = *(_DWORD *)(a2 + 200);
        LODWORD(v187) = v118;
        v237 = a2;
        McTemplateK0pqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CUBIC_DATA_TRANSFER_ECN,
          (const GUID *)&v237,
          a2,
          v187,
          *(_QWORD *)v191,
          *(_QWORD *)v195);
      }
    }
LABEL_279:
    v120 = *(_DWORD *)(a2 + 196);
    v121 = v229;
    if ( v120 > (unsigned int)v229
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_399a1f63bbbd3764df6c68fa2efd9776_Traceguids,
        a2,
        v120,
        v229);
      v121 = v229;
    }
    if ( *(_DWORD *)(a2 + 196) <= v121 )
    {
      v122 = *(_DWORD *)(a2 + 144);
      if ( *(_DWORD *)(a2 + 136) != v122 )
        --v122;
      *(_DWORD *)(a2 + 820) = v122;
      v123 = *(_DWORD *)(a2 + 808);
      if ( (v123 & 0x400) != 0 )
        *(_DWORD *)(a2 + 808) = v123 | 0x1000;
    }
    goto LABEL_289;
  }
  v93 = v219;
  if ( (*(_BYTE *)(a2 + 793) & 1) != 0 )
  {
    if ( v219[2] )
      TcpReceiveSack(a2, v17, (__int64)(v219 + 1), a5, (unsigned int *)&v227, *(__int64 *)&v238.Data1, &v215);
  }
  else if ( (*(_DWORD *)(a2 + 124) & 0xC0000) != 0x40000 )
  {
    *(_DWORD *)(a2 + 124) &= 0xFFFC03FF;
  }
LABEL_348:
  if ( (*(_DWORD *)(a2 + 124) & 4) == 0 )
    goto LABEL_248;
  v136 = *(_DWORD *)(a2 + 144);
  if ( v17 != v136 )
    goto LABEL_248;
  if ( !*(_WORD *)(a2 + 812) )
  {
    v137 = *(_QWORD *)(a2 + 920);
    v138 = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(a2 + 156) = v136;
    if ( !NlppIsReachabilityInformationCurrent(v138, v137) )
    {
      *(_DWORD *)(a2 + 120) |= 0x10000u;
      TcpTcbDelay(a2, *a5);
    }
  }
  *(_DWORD *)(a2 + 808) &= ~0x80u;
  v139 = *(_DWORD *)(a2 + 112);
  switch ( v139 )
  {
    case 5:
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (byte_140236821 & 0x40) != 0 )
      {
        v193 = *(_DWORD *)(a2 + 140);
        v237 = a2;
        McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v91, (const GUID *)&v237, 5, 6, v193, a2);
      }
      *(_DWORD *)(a2 + 120) &= ~0x2000u;
      *(_DWORD *)(a2 + 112) = 6;
      KeQuerySystemTimePrecise(a2 + 888);
      if ( (*(_DWORD *)(a2 + 124) & 0x20) != 0 )
        TcpEndProbeTcbSend(a2);
      v140 = HIDWORD(KeGetPcr()[1].LockArray);
      v141 = TcpQueryMicrosecondCount(v140, 0);
      TcpStartTimerTcbInternal(
        a2,
        0LL,
        (unsigned int)(1000 * *(_DWORD *)(*(_QWORD *)(a2 + 24) + 180LL)),
        v141 / 0x3E8,
        v140,
        0);
      TcpDisconnectTcbComplete((unsigned __int16 *)a2, 0);
      if ( (*(_DWORD *)(a2 + 120) & 2) != 0 )
        goto LABEL_247;
LABEL_388:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *v217 = 20;
      *v218 = -536853218;
      return 0;
    case 8:
      *(_DWORD *)(a2 + 120) &= ~0x2000u;
      TcpCreateTimeWaitTcb(a2, v91);
LABEL_387:
      TcpDisconnectTcbComplete((unsigned __int16 *)a2, 0);
      goto LABEL_388;
    case 9:
      TcpLastAckToClosedStateTcb(a2);
      goto LABEL_387;
  }
LABEL_248:
  if ( (v16 & 0x20) != 0 )
  {
    v103 = *(_BYTE *)(a2 + 793);
    if ( (v103 & 0x40) == 0 )
    {
      v104 = *(_DWORD *)(a2 + 124);
      if ( (v104 & 1) == 0 && (unsigned int)(*(_DWORD *)(a2 + 112) - 4) <= 2 )
      {
        v105 = (unsigned __int16)__ROR2__(*(_WORD *)(v239 + 18), 8) + *((_DWORD *)v93 + 8) - (v103 >> 7);
        if ( (v104 & 0x40) != 0 )
        {
          if ( v105 - *(_DWORD *)(a2 + 536) > 0 )
          {
            if ( (*(_BYTE *)(a2 + 794) & 1) != 0 )
            {
              *(_DWORD *)(a2 + 536) = v105;
            }
            else if ( (*(_DWORD *)(a2 + 120) & 0x1000000) == 0 )
            {
              *(_DWORD *)(a2 + 536) = v105;
              *(_DWORD *)(a2 + 532) = v105 - 1;
            }
          }
          goto LABEL_256;
        }
        v148 = TcpExpectedReceiveNext((_QWORD *)a2) + *(_DWORD *)(a2 + 528);
        if ( v105 - v148 > 0 )
        {
          if ( !TcpSelectUrgentTcbDelivery(v147) && !TcpAllocateUrgentTcbDelivery(v149) )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            *v217 = 24;
            *v218 = -536853217;
            return 0;
          }
          *(_DWORD *)(a2 + 124) |= 0x40u;
          v13 = (*(_BYTE *)(a2 + 794) & 1) == 0;
          *(_DWORD *)(a2 + 536) = v105;
          if ( v13 )
          {
            *(_DWORD *)(a2 + 532) = v105 - 1;
            if ( v148 != v105 - 1 )
              goto LABEL_399;
          }
          else
          {
            *(_DWORD *)(a2 + 532) = v148;
          }
          *(_DWORD *)(a2 + 120) |= 0x1000000u;
          TcpSwitchTcbInput(a2);
LABEL_399:
          v237 = 0LL;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          v150 = *(void (__fastcall ***)(__int64, unsigned __int128 *))(a2 + 96);
          v151 = *(_QWORD *)(a2 + 104);
          LODWORD(v237) = 1073741840;
          (*v150)(v151, &v237);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
          if ( (*(_DWORD *)(a2 + 120) & 2) == 0 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            *v217 = 25;
            *v218 = -536853216;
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
    if ( (int)TcpTcbReassemblyCheckConflicts(a2, *(_QWORD *)(v224 + 8), v20, v16) < 0 )
    {
      TcpTcbReassemblyClearDsack(a2);
      TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
      *v217 = 21;
      *v218 = -536853214;
      return 0;
    }
    v232 = *(_DWORD *)(*(_QWORD *)(a2 + 936) + 24LL);
  }
  v152 = TcpExpectedReceiveNext((_QWORD *)a2);
  v10 = v219;
  v49 = *(_DWORD *)(a2 + 528) + v152;
LABEL_406:
  v153 = *(_DWORD *)(a2 + 112);
  if ( v153 < 4 )
  {
LABEL_488:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v217 = 22;
    *v218 = -536853213;
    return 0;
  }
  v215 = 0;
  while ( 1 )
  {
    if ( (unsigned int)v153 > 6 )
      goto LABEL_488;
    TcpTcbEcnProcessCeAndCwr(a2, v16, *((_BYTE *)v10 + 50), v19);
    if ( (*(_BYTE *)(a2 + 792) & 7) == 3 )
    {
      v154 = *(_DWORD *)(a2 + 808);
      v155 = *((_BYTE *)v10 + 50);
      if ( (v154 & 0x2000) != 0 )
      {
        if ( v155 )
          goto LABEL_417;
      }
      else if ( !v155 )
      {
        goto LABEL_417;
      }
      v156 = 0;
      v215 = 1;
      if ( (v154 & 0x2000) == 0 )
        v156 = 0x2000;
      *(_DWORD *)(a2 + 808) = v154 & 0xFFFFDFFF | v156;
    }
LABEL_417:
    v157 = v20 - v49;
    if ( (int)(v20 - v49) < 0 )
    {
      LODWORD(v223) = v19 + v157;
      if ( v19 + v157 <= 0 )
      {
        v171 = v19 - (v16 & 1);
        if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL) == 23 )
        {
          v172 = *(_WORD *)(a2 + 804);
          if ( (v172 & 0x1000) != 0 )
          {
            *(_WORD *)(a2 + 804) = v172 | 0x4000;
            TcpTcbDelay(a2, *a5);
          }
        }
        if ( v171 )
          TcpTcbReassemblySetDsack(a2, v20, v171);
        TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
        *v217 = 16;
        *v218 = -536853212;
        return 0;
      }
      TcpTcbReassemblySetDsack(a2, v20, v49 - v20);
      v19 = (int)v223;
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v224 + 8) + 8LL), v49 - v20);
      v10 = v219;
      v20 = v49;
    }
    if ( (*(_BYTE *)(a2 + 798) & 0x20) != 0 )
    {
      v158 = v10[1];
      if ( v158 )
      {
        v159 = *(_DWORD *)(v158 + 6);
        if ( v159 )
          RLedbatDataReceive(
            *(unsigned int **)(a2 + 376),
            *((_DWORD *)v10 + 8),
            _byteswap_ulong(v159),
            _byteswap_ulong(*(_DWORD *)(v158 + 2)),
            *((_DWORD *)v10 + 11),
            *(unsigned __int16 *)(a2 + 174));
      }
      else
      {
        *(_DWORD *)(a2 + 808) |= 0x200000u;
      }
    }
    if ( v20 != v49 )
    {
      TcpTcbReassemblyInsertSegment(a2, *(_QWORD *)(v224 + 8), v20, v16);
      ++*(_DWORD *)(a2 + 1152);
      TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
      return 0;
    }
    if ( !*(_WORD *)(a2 + 812) && (int)(v19 + v20 - *(_DWORD *)(a2 + 540)) > 0 )
    {
      v160 = *(_QWORD *)(a2 + 920);
      v161 = *(_QWORD *)(a2 + 32);
      *(_DWORD *)(a2 + 540) = *(_DWORD *)(a2 + 528) + *(_DWORD *)(a2 + 544);
      if ( !NlppIsReachabilityInformationCurrent(v161, v160) )
      {
        *(_DWORD *)(a2 + 120) |= 0x10000u;
        TcpTcbDelay(a2, *a5);
      }
      TcpTcbIncrementReceiverDetectionRound(a2);
    }
    v162 = *(KSPIN_LOCK **)(v224 + 8);
    *(_QWORD *)(v224 + 8) = 0LL;
    v163 = *(_DWORD *)(a2 + 124);
    v223 = v162;
    v225 = v162;
    if ( (v163 & 0x40) == 0 )
      break;
    v164 = TcpCanonicalizeUrgentTcbDatagram(a2, &v225, &v223, v19 - (v16 & 1u), v20, &v214);
    v165 = v214;
    v166 = v164;
    if ( (v214 & 1) != 0 )
    {
      TcpTcbReassemblyClearDsack(a2);
      v175 = v225;
      if ( v225 )
      {
        v176 = v223;
        *v223 = 0LL;
        TcpNetBufferListChainDelay((__int64)v175, (__int64)v176, *a5);
      }
      goto LABEL_455;
    }
    if ( !v164 )
    {
      v173 = v225;
      if ( v225 )
      {
        v174 = v223;
        *v223 = 0LL;
        TcpNetBufferListChainDelay((__int64)v173, (__int64)v174, *a5);
      }
      goto LABEL_473;
    }
    if ( (*(_DWORD *)(a2 + 120) & 0x1000000) != 0 )
    {
      v167 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(a2);
      v168 = 1;
    }
    else
    {
      v167 = (KSPIN_LOCK *)(a2 + 552);
      v168 = 0;
    }
    v197 = a5[1];
    v194 = *a5;
    if ( (*(_DWORD *)(a2 + 808) & 0x100) != 0 )
      TcpInspectReceive((volatile signed __int64 *)a2, v167, (__int64)v225, v223, v166, v194, v197, 1);
    else
      TcpDeliverReceive((PKSPIN_LOCK)a2, v167, v225, v223, v166, v194, v197, 1);
    v169 = *(_DWORD *)(a2 + 120);
    if ( (v169 & 2) == 0 || (HIBYTE(v169) & 1) == v168 )
      goto LABEL_473;
    v16 = 0;
    v170 = TcpExpectedReceiveNext((_QWORD *)a2);
    v153 = *(_DWORD *)(a2 + 112);
    v214 = 0;
    if ( v153 < 4 )
      goto LABEL_488;
    v10 = v219;
    v49 = v170 + *(_DWORD *)(a2 + 528);
    v20 = v49;
    v19 = 0;
  }
  if ( v162 )
    v178 = *(_DWORD *)(v162[1] + 24);
  else
    v178 = 0;
  LODWORD(v166) = TcpTcbReassemblyRetrieveSegments(a2, (__int64 *)&v225, &v223, v20, v20 + v19, (char *)&v214) + v178;
  if ( (_DWORD)v166 )
  {
    if ( (*(_DWORD *)(a2 + 808) & 0x100) == 0 )
    {
      v165 = v214;
      if ( (v214 & 1) != 0 )
        *(_DWORD *)(a2 + 124) |= 8u;
      TcpDeliverReceive((PKSPIN_LOCK)a2, (_QWORD *)(a2 + 552), v225, v223, (unsigned int)v166, *a5, a5[1], 1);
      goto LABEL_473;
    }
    TcpInspectReceive(
      (volatile signed __int64 *)a2,
      (PKSPIN_LOCK)(a2 + 552),
      (__int64)v225,
      v223,
      (unsigned int)v166,
      *a5,
      a5[1],
      1);
    v165 = v214;
    if ( (v214 & 1) != 0 )
    {
      *(_DWORD *)(a2 + 124) |= 8u;
      if ( (*(_DWORD *)(a2 + 120) & 0x200) == 0 )
LABEL_464:
        TcpInspectFin((volatile signed __int64 *)a2);
LABEL_473:
      if ( (v165 & 1) != 0 && (*(_DWORD *)(a2 + 124) & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(a2);
        if ( dword_14022C424 )
        {
          if ( (!TcpipTraceFiltersExist || *(char *)(a2 + 804) < 0) && (byte_140236823 & 4) != 0 )
          {
            LODWORD(v188) = *(_DWORD *)(a2 + 136);
            v237 = a2;
            McTemplateK0pqqzq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FLUSH_REASSEMBLY,
              (const GUID *)&v237,
              a2,
              v188);
          }
        }
      }
    }
  }
  else
  {
    v179 = v225;
    if ( v225 )
    {
      v180 = v223;
      *v223 = 0LL;
      TcpNetBufferListChainDelay((__int64)v179, (__int64)v180, *a5);
    }
    v165 = v214;
    if ( (v214 & 1) != 0 )
    {
      *(_DWORD *)(a2 + 124) |= 8u;
      if ( (*(_DWORD *)(a2 + 808) & 0x100) != 0 )
        goto LABEL_464;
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
  if ( !v232 || !(_DWORD)v166 )
  {
    v182 = TcpTcbReassemblyDsackPending(v181);
    if ( !(v215 | v182) )
    {
      TcpDelayOrScheduleAck(v183, *a5, a5[1], *((unsigned __int16 *)v219 + 26));
      goto LABEL_455;
    }
  }
  TcpTcbHeaderSend((PKSPIN_LOCK)a2, 16, 2u);
  return 1;
}
