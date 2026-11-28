/*
 * XREFs of TcpTcbReceive @ 0x14000C6A0
 * Callers:
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x14012190C (TcpSynTcbReceive.c)
 * Callees:
 *     InetGetPktMonContext @ 0x14000555C (InetGetPktMonContext.c)
 *     WfpInTransportShimV6Discard @ 0x140007264 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x14000A690 (WfpInTransportShimV4Discard.c)
 *     TcpResetSend @ 0x14000AD04 (TcpResetSend.c)
 *     TcpLogPacketDiscard @ 0x14000B214 (TcpLogPacketDiscard.c)
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 *     TcpCovetNetBufferList @ 0x140010C00 (TcpCovetNetBufferList.c)
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 *     PplFreeToLookasideListProcessor @ 0x140014DC0 (PplFreeToLookasideListProcessor.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x14002D3B0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDeliverReceive @ 0x14002DD68 (TcpDeliverReceive.c)
 *     TcpDelayOrScheduleAck @ 0x14002E0D0 (TcpDelayOrScheduleAck.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     TcpScheduleFlushDelay @ 0x14002F800 (TcpScheduleFlushDelay.c)
 *     TcpBwUpdateEre @ 0x1400300B0 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1400309F0 (TcpBwUpdateCwndEstimate.c)
 *     McTemplateK0pzqqp_EtwWriteTransfer @ 0x140034134 (McTemplateK0pzqqp_EtwWriteTransfer.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140047610 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x140048FF8 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpFreeSendCompletions @ 0x14004F5B0 (TcpFreeSendCompletions.c)
 *     TcpipEtwTransferActivity @ 0x14005615C (TcpipEtwTransferActivity.c)
 *     InetLogPacketDrop @ 0x1400C4FE0 (InetLogPacketDrop.c)
 *     PktMonClientNblDrop @ 0x1400D34D8 (PktMonClientNblDrop.c)
 *     OlmIncrementRscConnectionCount @ 0x1400D6E28 (OlmIncrementRscConnectionCount.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1400DD510 (TcpSelectUrgentTcbDelivery.c)
 *     McTemplateK0pqqppq_EtwWriteTransfer @ 0x1401148B4 (McTemplateK0pqqppq_EtwWriteTransfer.c)
 *     InetReleasePktMonContext @ 0x1401152BC (InetReleasePktMonContext.c)
 *     InetToPktMonDropReason @ 0x1401342A4 (InetToPktMonDropReason.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x140150980 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1401545EC (McTemplateK0pqp_EtwWriteTransfer.c)
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 *     WPP_SF_qDD @ 0x140155644 (WPP_SF_qDD.c)
 *     TcpSwitchTcbInput @ 0x140156C70 (TcpSwitchTcbInput.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

PVOID __fastcall TcpTcbReceive(__int64 a1, __int64 a2, char **a3, char *a4, int *a5, char *a6)
{
  int *v6; // rdi
  int v7; // eax
  __int64 v8; // r13
  int v9; // ecx
  char *v10; // r15
  __int64 v12; // r14
  __int64 v13; // rax
  char *v14; // r8
  char *v15; // rdx
  int v16; // eax
  unsigned int v17; // edx
  char *v18; // rbx
  char *v19; // rax
  __int64 v20; // r10
  unsigned int v21; // r9d
  char v22; // al
  unsigned __int16 v23; // dx
  __int16 v24; // ax
  char *v25; // r8
  __int16 v26; // ax
  char *v27; // rcx
  _QWORD *v28; // rdi
  __int64 v29; // rbx
  __int64 *v30; // r12
  void (__fastcall *v31)(_QWORD); // r15
  _QWORD *v32; // rax
  _QWORD *v33; // rdx
  _QWORD *v34; // rsi
  _QWORD *v35; // r13
  __int64 v36; // r9
  void (__fastcall *v37)(_QWORD); // rax
  __int64 v38; // rbx
  ULONG CurrentProcessorNumber; // eax
  unsigned int v41; // ebx
  __int64 v42; // rax
  _QWORD *v43; // r13
  __int16 *v44; // r12
  unsigned int v45; // r8d
  char *v46; // rdx
  __int64 v47; // rbx
  unsigned __int64 v48; // rcx
  __int64 v49; // r9
  char *v50; // rcx
  char *v51; // rdi
  __int64 v52; // r12
  __int64 v53; // rbx
  __int64 v54; // rax
  ULONG v55; // ebx
  struct _NET_BUFFER *v56; // rcx
  ULONG CurrentMdlOffset; // eax
  __int16 v58; // ax
  __int64 v59; // rax
  char *v60; // rbx
  char *v61; // rdi
  __int64 v62; // r12
  __int16 v63; // r10
  __int16 v64; // r9
  unsigned int v65; // r8d
  __int16 v66; // ax
  int v67; // eax
  int v68; // r13d
  bool v69; // zf
  __int64 v70; // rax
  ULONG v71; // r12d
  struct _NET_BUFFER *v72; // rcx
  ULONG v73; // eax
  char *v74; // rcx
  PDEVICE_OBJECT *v75; // r9
  char v76; // r13
  __int64 v77; // r8
  unsigned __int8 v78; // si
  char v79; // dl
  unsigned __int8 v80; // cl
  __int64 v81; // rax
  unsigned int v82; // r15d
  unsigned int v83; // eax
  __int16 v84; // ax
  int v85; // r12d
  unsigned int v86; // r9d
  unsigned int v87; // kr00_4
  unsigned __int64 v88; // rdx
  unsigned int v89; // r15d
  unsigned int v90; // ecx
  _QWORD *v91; // rax
  __int64 v92; // rcx
  int v93; // ebx
  unsigned int v94; // r15d
  __int64 v95; // r13
  char v96; // cl
  int v97; // esi
  int v98; // esi
  unsigned __int64 v99; // r12
  int v100; // eax
  int v101; // eax
  int v102; // ecx
  int v103; // ecx
  _QWORD *v104; // r8
  __int64 v105; // rdx
  __int64 v106; // rcx
  char v107; // bl
  char v108; // si
  char v109; // r15
  unsigned int LockArray_high; // ecx
  __int64 v111; // rdi
  __int64 v112; // rdi
  char *v113; // rsi
  __int64 v114; // r15
  __int64 v115; // rbx
  __int64 v116; // rbx
  unsigned int v117; // r12d
  LARGE_INTEGER v118; // rdx
  unsigned int v119; // edi
  int v120; // r13d
  int v121; // eax
  int v122; // eax
  int v123; // ecx
  __int64 v124; // r9
  __int64 v125; // r8
  unsigned __int64 v126; // rcx
  int v127; // edx
  char *v128; // r8
  __int64 v129; // rdx
  unsigned __int64 v130; // rcx
  int v131; // ecx
  LARGE_INTEGER v132; // r12
  LARGE_INTEGER v133; // rax
  LARGE_INTEGER v134; // r8
  unsigned __int64 v135; // rax
  __int64 v136; // rdx
  char *v137; // rdi
  unsigned __int64 QuadPart; // r12
  __int16 v139; // ax
  __int64 v140; // rsi
  __int64 v141; // rcx
  unsigned int v142; // r13d
  __int64 v143; // r12
  unsigned __int64 v144; // rbx
  int v145; // r15d
  char *v146; // rcx
  LARGE_INTEGER v147; // r8
  __int64 v148; // rbx
  int v149; // r13d
  int v150; // r15d
  __int16 v151; // ax
  int v152; // ecx
  _QWORD *v153; // rax
  __int64 v154; // rcx
  char *v155; // rcx
  __int64 v156; // r8
  int v157; // r8d
  int v158; // edx
  int v159; // eax
  int v160; // edx
  int v161; // r8d
  __int64 v162; // rdx
  __int64 v163; // rax
  __int128 *v164; // rax
  __int128 v165; // xmm0
  _OWORD *v166; // rax
  __int64 v167; // rcx
  unsigned int v168; // edx
  __int64 v169; // r8
  __int64 v170; // r9
  LARGE_INTEGER v171; // r10
  __int16 v172; // ax
  int v173; // r9d
  __int64 PktMonContext; // rax
  __int64 v175; // rbx
  int v176; // eax
  int v177; // r10d
  __int64 v178; // rdx
  __int16 v179[4]; // [rsp+20h] [rbp-E0h]
  char v180; // [rsp+28h] [rbp-D8h]
  char v181[8]; // [rsp+28h] [rbp-D8h]
  int v182; // [rsp+30h] [rbp-D0h]
  __int64 v183; // [rsp+38h] [rbp-C8h]
  __int64 v184; // [rsp+38h] [rbp-C8h]
  __int64 v185; // [rsp+40h] [rbp-C0h]
  int *v186; // [rsp+48h] [rbp-B8h]
  int v187; // [rsp+60h] [rbp-A0h] BYREF
  char v188; // [rsp+64h] [rbp-9Ch] BYREF
  char v189[3]; // [rsp+65h] [rbp-9Bh] BYREF
  __int64 v190; // [rsp+68h] [rbp-98h] BYREF
  char *PartitionFromKey; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-88h] BYREF
  int v193; // [rsp+80h] [rbp-80h]
  unsigned int v194; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v195; // [rsp+8Ch] [rbp-74h] BYREF
  __int128 v196; // [rsp+90h] [rbp-70h] BYREF
  __int64 v197[2]; // [rsp+A0h] [rbp-60h]
  __int128 v198; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v199; // [rsp+C0h] [rbp-40h]
  __int128 v200; // [rsp+D0h] [rbp-30h]
  __int128 v201; // [rsp+E0h] [rbp-20h]
  _QWORD *v202; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v203; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v205; // [rsp+118h] [rbp+18h] BYREF
  __int128 v206; // [rsp+130h] [rbp+30h] BYREF
  __int128 v207; // [rsp+140h] [rbp+40h] BYREF
  __int128 v208; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v209[2]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v210; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v211[3]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v212; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v213[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _OWORD v214[3]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v215; // [rsp+200h] [rbp+100h] BYREF

  v6 = a5;
  v7 = *(unsigned __int16 *)(a2 + 548);
  v8 = a1;
  v190 = a1;
  memset(&v214[1], 0, 28);
  v9 = *a5;
  v10 = a4;
  *(_QWORD *)&v207 = a4;
  v209[0] = a2;
  v12 = a2;
  *(_QWORD *)&v206 = a5;
  LOBYTE(v187) = 0;
  v194 = 0;
  v195 = 0;
  HIDWORD(v214[1]) = -1;
  v198 = 0LL;
  v199 = 0LL;
  v200 = 0LL;
  v201 = 0LL;
  v214[0] = 0LL;
  v196 = 0LL;
  *(_OWORD *)v197 = 0LL;
  v210 = 0LL;
  if ( v7 != v9 )
    *(_WORD *)(a2 + 548) = v9;
  v13 = *(unsigned __int16 *)(a2 + 804);
  if ( (v13 & 8) != 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v13 & 0x80u) != 0LL) && (byte_140236823 & 0x10) != 0 )
    {
      *(_QWORD *)v181 = *a3;
      v209[1] = 0LL;
      v209[0] = a2;
      v13 = McTemplateK0pqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SILENTMODE,
              (unsigned int)v209,
              a2,
              2,
              v181[0]);
    }
    LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
    v51 = *a3;
    if ( *a3 != v10 )
    {
      v52 = 192 * v13;
      do
      {
        v53 = *((_QWORD *)v51 + 10);
        *(_DWORD *)(*((_QWORD *)v51 + 1) + 140LL) = 0;
        TcpLogPacketDiscard(v8, v51, 7u, -536853242);
        ++*(_DWORD *)(v52 + *(_QWORD *)(v8 + 128) + 96);
        if ( (*(_BYTE *)(v53 + 13) & 4) == 0 )
          ++*(_DWORD *)(v52 + *(_QWORD *)(v8 + 128) + 100);
        if ( (v51[16] & 8) == 0 )
        {
          v54 = *((_QWORD *)v51 + 10);
          if ( v54 )
          {
            v55 = 4 * (*(unsigned __int8 *)(v54 + 12) >> 4);
            v56 = *(struct _NET_BUFFER **)(*((_QWORD *)v51 + 1) + 8LL);
            CurrentMdlOffset = v56->CurrentMdlOffset;
            if ( CurrentMdlOffset < v55 )
            {
              NdisRetreatNetBufferDataStart(v56, v55, 0, NetioAllocateMdl);
            }
            else
            {
              v56->DataOffset -= v55;
              v56->DataLength += v55;
              v56->CurrentMdlOffset = CurrentMdlOffset - v55;
            }
            *((_DWORD *)v51 + 12) -= v55;
          }
        }
        v51 = *(char **)v51;
      }
      while ( v51 != v10 );
    }
    *a3 = v10;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
    return TcpDereferenceTcb(v12);
  }
  v14 = *a3;
  v202 = &v203;
  PartitionFromKey = v14;
  v203 = 0LL;
  while ( 1 )
  {
LABEL_5:
    if ( Microsoft_Windows_Networking_CorrelationEnabled
      && (*(_QWORD *)(*((_QWORD *)*a3 + 1) + 248LL) & 0x7FFFFFFFFFFFFFFFLL) != 0
      && Microsoft_Windows_Networking_CorrelationEnabled )
    {
      TcpipEtwTransferActivity(*(_QWORD *)(*((_QWORD *)*a3 + 1) + 248LL) & 0x7FFFFFFFFFFFFFFFLL, v12, 16LL);
      v14 = PartitionFromKey;
    }
    if ( a6 )
      goto LABEL_13;
    v15 = *a3;
    if ( !*((_QWORD *)*a3 + 4) )
      goto LABEL_13;
    v186 = &v187;
    LODWORD(v185) = 4 * (*(unsigned __int8 *)(*((_QWORD *)v15 + 10) + 12LL) >> 4);
    LOBYTE(v183) = 0;
    v179[0] = *(_WORD *)(v12 + 118);
    v16 = InetInspectReceiveTcpDatagram(
            v12,
            *(_QWORD *)(v12 + 904),
            *(unsigned __int16 *)(v8 + 24),
            *(unsigned __int16 *)(v12 + 116),
            *(_QWORD *)v179,
            v14,
            v15,
            v183);
    if ( !v16 )
      break;
    if ( v16 == 2 )
      goto LABEL_94;
LABEL_13:
    v18 = *a3;
    v19 = 0LL;
    if ( a6 != *a3 )
      v19 = a6;
    a6 = v19;
    v20 = *(_QWORD *)(*((_QWORD *)v18 + 1) + 8LL);
    *(_QWORD *)&v198 = *a3;
    *((_QWORD *)&v199 + 1) = *((_QWORD *)v18 + 10);
    LODWORD(v200) = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v199 + 1) + 4LL));
    DWORD1(v200) = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v199 + 1) + 8LL));
    LOWORD(v201) = *(unsigned __int8 *)(*((_QWORD *)&v199 + 1) + 13LL);
    DWORD2(v200) = (unsigned __int16)__ROR2__(*(_WORD *)(*((_QWORD *)&v199 + 1) + 14LL), 8) << *(_BYTE *)(v12 + 800);
    v21 = ((v201 & 2) != 0) + (v201 & 1) + *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 1) + 8LL) + 24LL);
    HIDWORD(v200) = v21;
    v22 = *(_BYTE *)(v20 + 92) & 3;
    DWORD2(v201) = 0;
    WORD2(v201) = 1;
    v23 = 1;
    BYTE2(v201) = v22 == 3;
    if ( *(_DWORD *)(*((_QWORD *)v18 + 1) + 320LL) )
    {
      v58 = *(_WORD *)(v12 + 804);
      if ( (v58 & 2) == 0 )
      {
        *(_WORD *)(v12 + 804) = v58 | 2;
        OlmIncrementRscConnectionCount(v12, 1LL);
        v21 = HIDWORD(v200);
      }
      WORD2(v201) = *(_WORD *)(*((_QWORD *)v18 + 1) + 320LL);
      v59 = (unsigned int)*v6;
      DWORD2(v201) = *(_DWORD *)(*((_QWORD *)v18 + 1) + 328LL);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 24) + 128LL) + 192 * v59 + 24) += v21;
      ++*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 24) + 128LL) + 192LL * (unsigned int)*v6 + 32);
      v23 = WORD2(v201);
    }
    v24 = *(_WORD *)(v12 + 776);
    if ( v24 && (v24 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(v12 + 928) + 24LL) += v23;
      v23 = WORD2(v201);
    }
    *(_QWORD *)(v12 + 512) += *(unsigned int *)(*(_QWORD *)(*((_QWORD *)*a3 + 1) + 8LL) + 24LL);
    v25 = *a3;
    *(_QWORD *)&v210 = *(unsigned int *)(*(_QWORD *)(*((_QWORD *)*a3 + 1) + 8LL) + 24LL) + (_QWORD)v210;
    v26 = *(_WORD *)(v12 + 776);
    if ( v26 && (v26 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v25 + 1) + 8LL) + 24LL) )
      *(_QWORD *)(**(_QWORD **)(v12 + 928) + 8LL) += v23;
    TcpTcbFastDatagram((PKSPIN_LOCK)v12, (__int64)v214, (__int64)&v196);
    if ( (_QWORD)v198 )
    {
      if ( HIDWORD(v197[0]) )
      {
        if ( (*(_DWORD *)(v12 + 120) & 2) == 0 )
          goto LABEL_25;
        TcpProcessFastDatagramBatch((PKSPIN_LOCK)v12);
        if ( (*(_DWORD *)(v12 + 120) & 2) == 0 )
          goto LABEL_23;
      }
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      ++*((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber);
      if ( !(unsigned __int8)TcpTcbCarefulDatagram(v8, v12, &v198, &v202, v6, &v194, &v195, v214) )
      {
        v41 = v194;
        if ( v194 != 34 )
        {
          v42 = v195;
          v43 = (_QWORD *)v198;
          v193 = v195;
          LODWORD(v42) = HIDWORD(KeGetPcr()[1].LockArray);
          v44 = *(__int16 **)(v198 + 80);
          ++*((_QWORD *)TcpipTransportDropCounters + 40 * v42 + (int)v194);
          if ( (byte_140236826 & 0x40) != 0 )
          {
            if ( v44 )
            {
              v172 = *v44;
              v173 = (unsigned __int16)v44[1];
            }
            else
            {
              v172 = 0;
              v173 = 0;
            }
            InetLogPacketDrop((_DWORD)v43, *(unsigned __int16 *)(v190 + 24), 6, v173, v172, v41);
          }
          if ( byte_140231D10
            && v43[1]
            && (PktMonContext = InetGetPktMonContext(v190, v43[7]),
                PerformanceFrequency.QuadPart = PktMonContext,
                (v171.QuadPart = PktMonContext) != 0) )
          {
            if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
            {
              memset(v211, 0, sizeof(v211));
              v162 = *(unsigned __int16 *)(v190 + 24);
              v163 = v43[4];
              LOWORD(v211[0]) = v162;
              BYTE8(v211[2]) = 6;
              v164 = **(__int128 ***)(v163 + 16);
              if ( (_WORD)v162 == 23 )
              {
                v165 = *v164;
                v166 = (_OWORD *)v43[3];
                *(_OWORD *)((char *)v211 + 8) = v165;
                *(_OWORD *)((char *)&v211[1] + 8) = *v166;
              }
              else
              {
                DWORD2(v211[0]) = *(_DWORD *)v164;
                DWORD2(v211[1]) = *(_DWORD *)v43[3];
              }
              if ( v44 )
              {
                v167 = v43[1];
                v168 = *((unsigned __int8 *)v44 + 12);
                WORD5(v211[2]) = __ROR2__(v44[1], 8);
                WORD6(v211[2]) = __ROR2__(*v44, 8);
                NetioRetreatNetBuffer(*(_QWORD *)(v167 + 8), 4 * (v168 >> 4), 0LL);
                v171 = PerformanceFrequency;
              }
              if ( byte_140231D10 && (*(_DWORD *)(v171.QuadPart + 56) & 2) != 0 )
              {
                v176 = InetToPktMonDropReason(v41, v162, v169, v170);
                PktMonClientNblDrop(v177, v43[1], 5, (unsigned int)v211, 1, 1, v176, v193);
              }
              if ( v44 )
                NetioAdvanceNetBuffer(*(_QWORD *)(v43[1] + 8LL), 4 * (*((unsigned __int8 *)v44 + 12) >> 4));
            }
            v178 = v43[7];
            v8 = v190;
            InetReleasePktMonContext(v190, v178);
          }
          else
          {
            v8 = v190;
          }
        }
        v45 = *v6;
        v46 = (char *)qword_140230818;
        v47 = v198;
        v48 = (unsigned __int64)(unsigned int)*v6 << 6;
        v49 = *(_QWORD *)(v198 + 8);
        if ( *(_QWORD *)((char *)qword_140230818 + v48 + 40) )
          **(_QWORD **)((char *)qword_140230818 + v48 + 48) = v49;
        else
          *(_QWORD *)((char *)qword_140230818 + v48 + 40) = v49;
        *(_QWORD *)&v46[v48 + 48] = v49;
        TcpScheduleFlushDelay(v45);
        *(_QWORD *)(v47 + 8) = 0LL;
      }
      v50 = *(char **)*a3;
      *a3 = v50;
      if ( v50 == v10 )
        goto LABEL_28;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v12);
    }
    else
    {
      v27 = *(char **)*a3;
      *a3 = v27;
      if ( v27 == v10 )
        goto LABEL_23;
    }
    if ( (*(_DWORD *)(v12 + 120) & 2) == 0 )
      goto LABEL_23;
    v14 = PartitionFromKey;
  }
  v60 = *a3;
  if ( *a3 == *(char **)*a3 )
    goto LABEL_94;
  v61 = *(char **)*a3;
  while ( 2 )
  {
    v62 = *((_QWORD *)v60 + 10);
    *(_DWORD *)(*((_QWORD *)v60 + 1) + 140LL) = 0;
    TcpLogPacketDiscard(v8, v60, 7u, -536853243);
    v63 = *(_WORD *)v62;
    v64 = *(_WORD *)(v62 + 2);
    v65 = 4 * (*(unsigned __int8 *)(v62 + 12) >> 4);
    v66 = *(_WORD *)(v8 + 24);
    v17 = *((_DWORD *)v60 + 12) - v65;
    if ( v66 == 2 )
    {
      v67 = WfpInTransportShimV4Discard(
              *((_QWORD *)v60 + 4),
              *((unsigned int **)v60 + 3),
              6,
              v64,
              v63,
              v60[16] & 1,
              v17,
              v65,
              *((int ***)v60 + 7),
              *((_DWORD *)v60 + 16),
              *((_QWORD *)v60 + 1),
              4);
      goto LABEL_80;
    }
    v68 = 1;
    if ( v66 == 23 )
    {
      v67 = WfpInTransportShimV6Discard(
              *((_QWORD *)v60 + 4),
              *((_QWORD *)v60 + 3),
              6,
              v64,
              v63,
              v60[16] & 1,
              v17,
              v65,
              *((int ***)v60 + 7),
              *((_DWORD *)v60 + 16),
              *((_QWORD *)v60 + 1),
              4);
LABEL_80:
      v68 = v67;
    }
    if ( dword_14022C424 )
    {
      v215 = 0LL;
      if ( (byte_14023682C & 8) != 0 )
        McTemplateK0ppqqq_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          &v215,
          0LL,
          0LL,
          8,
          v68,
          0,
          v185,
          v186);
    }
    if ( (*(_BYTE *)(v62 + 13) & 4) != 0 )
    {
      v8 = v190;
    }
    else
    {
      v69 = v68 == 1;
      v8 = v190;
      if ( v69 )
        TcpResetSend(0LL, v62, v190, *((_QWORD *)v60 + 4), *((_QWORD *)v60 + 3), *((_DWORD *)v60 + 5), v60[16] & 1, 0);
    }
    if ( (v60[16] & 8) == 0 )
    {
      v70 = *((_QWORD *)v60 + 10);
      if ( v70 )
      {
        v71 = 4 * (*(unsigned __int8 *)(v70 + 12) >> 4);
        v72 = *(struct _NET_BUFFER **)(*((_QWORD *)v60 + 1) + 8LL);
        v73 = v72->CurrentMdlOffset;
        if ( v73 < v71 )
        {
          NdisRetreatNetBufferDataStart(v72, v71, 0, NetioAllocateMdl);
        }
        else
        {
          v72->DataOffset -= v71;
          v72->DataLength += v71;
          v72->CurrentMdlOffset = v73 - v71;
        }
        *((_DWORD *)v60 + 12) -= v71;
      }
    }
    v60 = *(char **)v60;
    if ( v60 != v61 )
      continue;
    break;
  }
  v10 = (char *)v207;
  v6 = (int *)v206;
LABEL_94:
  v74 = *(char **)*a3;
  *a3 = v74;
  if ( v74 != v10 )
  {
    v14 = PartitionFromKey;
    goto LABEL_5;
  }
LABEL_23:
  if ( !HIDWORD(v197[0]) )
    goto LABEL_27;
  if ( (*(_DWORD *)(v12 + 120) & 2) == 0 || *a3 != v10 || (v139 = *(_WORD *)(v12 + 804), (v139 & 0x800) == 0) )
LABEL_25:
    KeBugCheck(0x4Fu);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v139 & 0x80u) != 0) )
  {
    v206 = 0LL;
    if ( (byte_140236823 & 8) != 0 )
    {
      v159 = (*(_DWORD *)(v12 + 808) >> 8) & 1;
      *(_QWORD *)&v206 = v12;
      McTemplateK0pqqppq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v17,
        (unsigned int)&v206,
        v12,
        SBYTE4(v197[0]),
        v197[0],
        v196,
        SBYTE8(v196),
        v159);
    }
  }
  v140 = v12 + 552;
  v141 = 320LL * (unsigned int)*v6;
  if ( (*(_DWORD *)(v12 + 808) & 0x100) != 0 )
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v141 + 248);
    v142 = *v6;
    v143 = LODWORD(v197[0]);
    v187 = v6[1];
    v190 = *((_QWORD *)&v196 + 1);
    PartitionFromKey = (char *)v196;
    *(_QWORD *)&v207 = 0LL;
    PerformanceFrequency.QuadPart = 0LL;
    v193 = v142;
    v188 = 0;
    v189[0] = 0;
    v144 = (unsigned __int64)v142 << 6;
    v145 = TcpCovetNetBufferList(
             v12,
             (unsigned int)&PartitionFromKey,
             (unsigned int)&v190,
             (unsigned int)&v207,
             (__int64)&PerformanceFrequency,
             0LL);
    if ( (_QWORD)v207 )
    {
      v146 = (char *)qword_140230818;
      v147 = PerformanceFrequency;
      if ( *(_QWORD *)((char *)qword_140230818 + v144 + 40) )
        **(_QWORD **)((char *)qword_140230818 + v144 + 48) = v207;
      else
        *(_QWORD *)((char *)qword_140230818 + v144 + 40) = v207;
      *(LARGE_INTEGER *)&v146[v144 + 48] = v147;
      TcpScheduleFlushDelay(v142);
    }
    if ( v145 < 0 )
    {
      v155 = (char *)qword_140230818;
      v156 = v190;
      if ( *(_QWORD *)((char *)qword_140230818 + v144 + 40) )
        **(_QWORD **)((char *)qword_140230818 + v144 + 48) = PartitionFromKey;
      else
        *(_QWORD *)((char *)qword_140230818 + v144 + 40) = PartitionFromKey;
      *(_QWORD *)&v155[v144 + 48] = v156;
      TcpScheduleFlushDelay(v142);
      *(_QWORD *)(v12 + 632) -= v143;
    }
    else
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
        __fastfail(0xEu);
      v148 = *(_QWORD *)(v12 + 904);
      v149 = 0;
      if ( (*(_DWORD *)(v148 + 48) & 0x200) == 0 )
        v149 = InitializeEndpointContextFromParentContext(*(PKSPIN_LOCK *)(v12 + 904));
      if ( v149 < 0 )
        v150 = 0;
      else
        v150 = WfpStreamInspectReceive(v148, 0LL, PartitionFromKey, v190, v143, &v188, v189);
      if ( dword_14022C424 )
      {
        v212 = 0LL;
        if ( (byte_14023682C & 8) != 0 )
        {
          *(_QWORD *)&v212 = v12;
          McTemplateK0ppqqq_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            &v212,
            v12,
            v148,
            3,
            v150,
            v149,
            v185,
            v186);
        }
      }
      if ( v188 )
        *(_DWORD *)(v12 + 808) &= ~0x100u;
      if ( v150 == 1 )
      {
        v157 = v187;
        v158 = v193;
        *(_QWORD *)(v12 + 632) -= v143;
        TcpDeliverReceive((PKSPIN_LOCK)v12, v143, v158, v157, 1);
        TcpDereferenceTcb(v12);
      }
      else if ( v150 )
      {
        if ( !v189[0] )
        {
          v151 = *(_WORD *)(v12 + 648);
          if ( v151 != -1 )
            *(_WORD *)(v12 + 648) = v151 + 1;
          goto LABEL_141;
        }
        if ( v143 )
        {
          *(_DWORD *)(v12 + 528) += v143;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              10LL,
              &WPP_d4b05c1248773adea6152348c689b8d0_Traceguids,
              v12,
              v143,
              *(_DWORD *)(v12 + 528));
          }
          *(_DWORD *)(v12 + 544) -= v143;
          if ( (*(_BYTE *)(v12 + 776) & 1) != 0 )
            *(_QWORD *)(**(_QWORD **)(v12 + 928) + 48LL) += v143;
          if ( (*(_BYTE *)(v12 + 793) & 0x40) != 0 )
            goto LABEL_291;
          v152 = *(_DWORD *)(v12 + 124);
          if ( (v152 & 0x40) != 0 )
          {
            v160 = *(_DWORD *)(v12 + 120);
            v161 = *(_DWORD *)(v12 + 528);
            if ( (v160 & 0x1000000) != 0 )
            {
              if ( *(_DWORD *)(v12 + 536) - v161 <= 0 )
              {
                *(_DWORD *)(v12 + 124) = v152 & 0xFFFFFFBF;
                *(_DWORD *)(v12 + 120) = v160 & 0xFEFFFFFF;
                TcpSwitchTcbInput(v12);
                if ( !*(_QWORD *)(((__int64 (*)(void))TcpSelectUrgentTcbDelivery)() + 24) )
                  *(_BYTE *)(v12 + 795) |= 1u;
                goto LABEL_291;
              }
            }
            else if ( *(_DWORD *)(v12 + 532) - v161 <= 0 )
            {
              *(_DWORD *)(v12 + 120) = v160 | 0x1000000;
              TcpSwitchTcbInput(v12);
            }
            if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v12) + 24) )
              goto LABEL_301;
          }
          else
          {
            if ( (*(_BYTE *)(v12 + 794) & 8) == 0 )
              v140 = *(_QWORD *)(v12 + 656);
            if ( v140 && *(_QWORD *)(v140 + 24) )
              goto LABEL_291;
LABEL_301:
            *(_BYTE *)(v12 + 795) &= ~1u;
          }
LABEL_291:
          *(_DWORD *)(v12 + 120) |= 0x400u;
          *(_QWORD *)(v12 + 640) += v143;
          v153 = *(_QWORD **)(v12 + 656);
          if ( v153 )
            v154 = v153[4] + v153[9] + v153[10] - v153[11];
          else
            v154 = 0LL;
          if ( !(v154 + *(_QWORD *)(v12 + 584)
                      + *(_QWORD *)(v12 + 624)
                      + *(_QWORD *)(v12 + 632)
                      - *(_QWORD *)(v12 + 640)) )
            TcpDelayOrScheduleAck(v12, (unsigned int)v193, (unsigned int)v187, 1LL);
        }
      }
      else
      {
        *(_QWORD *)(v12 + 632) -= v143;
        *(_DWORD *)(v12 + 120) |= 0x200u;
        TcpAbortTcbDelivery((PKSPIN_LOCK)v12);
        TcpDereferenceTcb(v12);
      }
    }
  }
  else
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v141 + 256);
    TcpDeliverReceive((PKSPIN_LOCK)v12, LODWORD(v197[0]), *v6, v6[1], 0);
  }
LABEL_141:
  if ( (*(_DWORD *)(v12 + 120) & 2) != 0 )
  {
    v91 = *(_QWORD **)(v12 + 656);
    if ( v91 )
      v92 = v91[4] + v91[9] + v91[10];
    else
      v92 = 0LL;
    if ( !(v92 + *(_QWORD *)(v12 + 584) + *(_QWORD *)(v12 + 624) + *(_QWORD *)(v12 + 632)) )
    {
      v93 = HIDWORD(v197[0]);
      v94 = v6[1];
      v95 = (unsigned int)*v6;
      while ( v93 )
      {
        v96 = *(_BYTE *)(v12 + 180);
        v97 = v93--;
        *(_BYTE *)(v12 + 180) = v96 + 1;
        if ( v96 == -1 )
        {
          *(_BYTE *)(v12 + 180) = -1;
        }
        else
        {
          if ( v96 + 1 == *(_BYTE *)(v12 + 787) )
          {
            v103 = *(_DWORD *)(v12 + 120);
            *(_DWORD *)(v12 + 120) = v103 | 0x1000;
            if ( (v103 & 0x400000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
                __fastfail(0xEu);
              v104 = qword_140230818;
              v105 = v12 + 704;
              *(_DWORD *)(v12 + 120) |= 0x400000u;
              v106 = v95 << 6;
              *(_QWORD *)(v12 + 704) = 0LL;
              if ( v104[8 * v95 + 1] )
                **(_QWORD **)((char *)v104 + v106 + 16) = v105;
              else
                *(_QWORD *)((char *)v104 + v106 + 8) = v105;
              *(_QWORD *)((char *)v104 + v106 + 16) = v105;
              TcpScheduleFlushDelay((unsigned int)v95);
            }
            if ( v93 )
            {
              v131 = *(unsigned __int8 *)(v12 + 180);
              if ( (unsigned int)(v97 + v131 - 1) > 0xFF )
                *(_BYTE *)(v12 + 180) = -1;
              else
                *(_BYTE *)(v12 + 180) = v131 + v93;
            }
            break;
          }
          if ( !v96 )
          {
            v98 = *(unsigned __int16 *)(v12 + 784);
            v99 = *(_QWORD *)(v12 + 64);
            v100 = *(_DWORD *)(v12 + 120);
            memset(&LockHandle, 0, sizeof(LockHandle));
            if ( (v100 & 4) == 0 )
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
            v101 = v98 + v94;
            if ( v98 + v94 != *(_DWORD *)(v12 + 1188) )
            {
              if ( !v101 )
                v101 = 1;
              *(_DWORD *)(v12 + 1188) = v101;
              v102 = *(_DWORD *)(v12 + 1176);
              if ( !v102 || v101 - v102 < 0 )
              {
                LOWORD(v187) = PartitionCount;
                PerformanceFrequency.QuadPart = (LONGLONG)TcpGetPartitionFromKey(v99);
                *(_QWORD *)&v206 = *(_QWORD *)PerformanceFrequency.QuadPart;
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v206, &LockHandle);
                while ( *(_DWORD *)(v206 + 8) )
                  ;
                while ( (_WORD)v187 != PartitionCount )
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  LOWORD(v187) = PartitionCount;
                  PerformanceFrequency.QuadPart = (LONGLONG)TcpGetPartitionFromKey(v99);
                  *(_QWORD *)&v206 = *(_QWORD *)PerformanceFrequency.QuadPart;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v206, &LockHandle);
                  while ( *(_DWORD *)(v206 + 8) )
                    ;
                }
                v132 = PerformanceFrequency;
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(PerformanceFrequency.QuadPart + 64)) )
                  RtlResumeTimerWheel(*(_QWORD *)(v132.QuadPart + 64), v94);
                if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v132.QuadPart + 64), v12 + 1160) )
                  ((void (__fastcall *)(_QWORD, _QWORD))TcpPartitionUpdateNextExpirationTick)(
                    (LARGE_INTEGER)v132.QuadPart,
                    *(unsigned int *)(v12 + 1176));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              }
            }
            if ( (byte_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
            {
              v213[1] = 0LL;
              v213[0] = v12;
              McTemplateK0pqqqxx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                240 * v95,
                (unsigned int)v213,
                v12,
                2,
                v98,
                v95,
                *((_QWORD *)TimerTable + 30 * v95 + 3),
                *((_QWORD *)TimerTable + 30 * v95 + 2));
            }
          }
        }
      }
    }
    v107 = BYTE4(v197[0]);
    v108 = v197[1];
    v109 = v197[0];
    if ( (*(_BYTE *)(v12 + 794) & 4) != 0 )
    {
      v117 = *v6;
      v118 = *(LARGE_INTEGER *)(v12 + 64);
      v119 = v6[1];
      v120 = *(_DWORD *)(v12 + 764);
      *(_QWORD *)&v205.OldIrql = 0LL;
      v121 = *(_DWORD *)(v12 + 120);
      v193 = v117;
      *(_BYTE *)(v12 + 754) = 0;
      PerformanceFrequency = v118;
      v205.LockQueue = 0LL;
      if ( (v121 & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v118 = PerformanceFrequency;
      }
      v122 = v119 + v120;
      if ( v119 + v120 != *(_DWORD *)(v12 + 1196) )
      {
        if ( !v122 )
          v122 = 1;
        *(_DWORD *)(v12 + 1196) = v122;
        v123 = *(_DWORD *)(v12 + 1176);
        if ( !v123 || v122 - v123 < 0 )
        {
          LOWORD(v187) = PartitionCount;
          PartitionFromKey = TcpGetPartitionFromKey(v118.QuadPart);
          *(_QWORD *)&v206 = *(_QWORD *)PartitionFromKey;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v206, &v205);
          while ( *(_DWORD *)(v206 + 8) )
            ;
          if ( (_WORD)v187 != PartitionCount )
          {
            QuadPart = PerformanceFrequency.QuadPart;
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v205);
              LOWORD(v187) = PartitionCount;
              PartitionFromKey = TcpGetPartitionFromKey(QuadPart);
              *(_QWORD *)&v206 = *(_QWORD *)PartitionFromKey;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v206, &v205);
              while ( *(_DWORD *)(v206 + 8) )
                ;
            }
            while ( (_WORD)v187 != PartitionCount );
            v117 = v193;
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
          {
            v136 = v119;
            v137 = PartitionFromKey;
            RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), v136);
          }
          else
          {
            v137 = PartitionFromKey;
          }
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v137 + 8), v12 + 1160) )
            TcpPartitionUpdateNextExpirationTick(v137, *(unsigned int *)(v12 + 1176));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v205);
        }
      }
      if ( (byte_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
      {
        v208 = (unsigned __int64)v12;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          240 * v117,
          (unsigned int)&v208,
          v12,
          4,
          v120,
          v117,
          *((_QWORD *)TimerTable + 30 * v117 + 3),
          *((_QWORD *)TimerTable + 30 * v117 + 2));
      }
      if ( !*(_WORD *)(v12 + 812) )
      {
        v124 = *(_QWORD *)(v12 + 32);
        if ( !v124
          || (v125 = *(_QWORD *)(v12 + 920)) == 0
          || (v126 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v124 + 32) != (_DWORD)v126)
          || *(_DWORD *)(v125 + 32) != (_DWORD)v126 )
        {
          v127 = *(_DWORD *)(v12 + 120);
          *(_DWORD *)(v12 + 120) = v127 | 0x10000;
          if ( (v127 & 0x400000) == 0 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
              __fastfail(0xEu);
            v128 = (char *)qword_140230818;
            v129 = v12 + 704;
            *(_DWORD *)(v12 + 120) |= 0x400000u;
            v130 = (unsigned __int64)v117 << 6;
            *(_QWORD *)(v12 + 704) = 0LL;
            if ( *(_QWORD *)&v128[v130 + 8] )
              **(_QWORD **)&v128[v130 + 16] = v129;
            else
              *(_QWORD *)&v128[v130 + 8] = v129;
            *(_QWORD *)&v128[v130 + 16] = v129;
            TcpScheduleFlushDelay(v117);
          }
        }
      }
    }
    else if ( (*(_DWORD *)(v12 + 808) & 0x40) != 0 )
    {
      *(_DWORD *)(v12 + 1196) = 0;
      if ( dword_14022C424 )
      {
        if ( !TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0 )
        {
          v206 = 0LL;
          if ( (byte_140236822 & 8) != 0 )
          {
            *(_QWORD *)&v206 = v12;
            McTemplateK0pqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_STOP_TIMER,
              (unsigned int)&v206,
              v12,
              4,
              0);
          }
        }
      }
    }
    *(_DWORD *)(v12 + 808) &= ~0x40u;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
    {
      v207 = 0LL;
      if ( (byte_140236823 & 1) != 0 )
      {
        *(_QWORD *)&v207 = v12;
        McTemplateK0pqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
          (unsigned int)&v207,
          v12,
          v109,
          v108,
          v107);
      }
    }
    if ( *(char *)(v12 + 776) < 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v111 = *(_QWORD *)(v12 + 928);
      v85 = v197[0];
      v187 = v197[0];
      v112 = *(_QWORD *)(v111 + 56);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v113 = (char *)TimerTable;
        v114 = MEMORY[0xFFFFF78000000008];
        v115 = 240LL * LockArray_high;
        if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)((char *)TimerTable + v115 + 24) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v133 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v134 = PerformanceFrequency;
          *(_QWORD *)&v113[v115 + 24] = v114;
          v135 = (1000000LL * v133.LowPart + ((1000000 * HIDWORD(v133.QuadPart) % (unsigned __int64)v134.QuadPart) << 32))
               / v134.QuadPart
               + ((1000000 * HIDWORD(v133.QuadPart) / (unsigned __int64)v134.QuadPart) << 32);
          if ( (__int64)(*(_QWORD *)&v113[v115 + 16] - v135) > 0 )
            v135 = *(_QWORD *)&v113[v115 + 16];
          *(_QWORD *)&v113[v115 + 16] = v135;
        }
        v116 = *(_QWORD *)&v113[v115 + 16];
      }
      else
      {
        LODWORD(v116) = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v75 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 27LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, v12, v85);
        v75 = &WPP_GLOBAL_Control;
      }
      if ( (int)v116 - *(_DWORD *)(v112 + 24) - *(_DWORD *)(v112 + 20) >= 0 )
      {
        if ( v112 == *(_QWORD *)(*(_QWORD *)(v12 + 928) + 56LL) )
        {
          TcpBwUpdateCwndEstimate(v12);
          v75 = &WPP_GLOBAL_Control;
          v76 = 1;
        }
        else
        {
          v76 = 0;
        }
        v77 = (unsigned int)(*(_DWORD *)(v112 + 20) + *(_DWORD *)(v112 + 24));
        v78 = 0;
        while ( (int)v116 - (int)v77 >= 0 )
        {
          if ( v78 >= 0x10u )
            goto LABEL_115;
          v79 = *(_BYTE *)(v112 + 16);
          v80 = v79 + 1;
          if ( v79 == 15 )
            v80 = 0;
          v81 = *(_QWORD *)(v112 + 32);
          *(_BYTE *)(v112 + 16) = v80;
          *(_DWORD *)(v81 + 4LL * v80) = 0;
          *(_DWORD *)(v112 + 20) = v77;
          v77 = (unsigned int)(*(_DWORD *)(v112 + 24) + v77);
          ++v78;
        }
        if ( v78 < 0x10u )
        {
          v82 = 1000;
          goto LABEL_118;
        }
LABEL_115:
        v82 = 1000;
        *(_DWORD *)(v112 + 20) = v116;
        v83 = 1000;
        if ( *(_DWORD *)(v12 + 712) >> 3 > 0x3E8u )
          v83 = *(_DWORD *)(v12 + 712) >> 3;
        *(_DWORD *)(v112 + 24) = v83 / 0xF;
LABEL_118:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20LL,
            &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            v12,
            v78,
            16);
        }
        LOBYTE(v77) = v78 >= 0x10u;
        TcpBwUpdateEre(v12, v112, v77, v75);
        v84 = *(_WORD *)(v12 + 776);
        if ( v76 )
        {
          if ( (v84 & 0x80u) == 0 )
            goto LABEL_121;
LABEL_125:
          v86 = *(_DWORD *)(v112 + 24);
          if ( *(_DWORD *)(v12 + 712) >> 3 > 0x3E8u )
            v82 = *(_DWORD *)(v12 + 712) >> 3;
          v87 = v82;
          v88 = (v82 * (unsigned __int128)0x8888888888888889uLL) >> 64;
          v89 = v82 / 0xF;
          v90 = v87 / 0xF - v86;
          if ( v87 / 0xF <= v86 )
            v90 = v86 - v87 / 0xF;
          if ( v86 >> 2 <= v90 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                21LL,
                &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                v12,
                v86,
                v88 >> 3);
            }
            *(_DWORD *)(v112 + 24) = v89;
            if ( v78 < 0x10u )
            {
              memset(*(void **)(v112 + 32), 0, 0x40uLL);
              *(_DWORD *)(v112 + 20) = v116;
            }
          }
        }
        else if ( (v84 & 0x40) != 0 )
        {
          goto LABEL_125;
        }
LABEL_121:
        v85 = v187;
      }
      if ( *(char *)(v12 + 776) < 0 )
        *(_DWORD *)(*(_QWORD *)(v112 + 32) + 4LL * *(unsigned __int8 *)(v112 + 16)) += v85;
    }
  }
  v197[0] = 0LL;
  v196 = 0uLL;
LABEL_27:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
LABEL_28:
  PsUpdateNetworkCounters(*(_QWORD *)(v12 + 848), &v210, 16LL);
  v28 = v203;
  if ( v203 )
  {
    v29 = 0LL;
    v190 = 0LL;
    v30 = &v190;
    v31 = 0LL;
    do
    {
      v32 = v28;
      v33 = v28;
      v34 = v28;
      v35 = v28;
      v28 = (_QWORD *)*v28;
      if ( dword_14022C424 )
      {
        v36 = v32[10];
        if ( !TcpipTraceFiltersExist || *(char *)(v36 + 804) < 0 )
        {
          v208 = 0LL;
          if ( (byte_140236822 & 0x40) != 0 )
          {
            v184 = v34[12];
            v182 = *((_DWORD *)v34 + 23);
            v180 = *((_BYTE *)v34 + 64) - *((_BYTE *)v34 + 24);
            *(_QWORD *)&v208 = v36;
            McTemplateK0pzqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (_DWORD)v33,
              (unsigned int)&v208,
              v36,
              (__int64)L"normal",
              v180,
              v182,
              v184);
            v33 = v34;
          }
        }
      }
      v37 = (void (__fastcall *)(_QWORD))v35[4];
      if ( (v34[9] & 8) != 0 )
      {
        if ( v31 != v37 )
        {
          if ( v29 )
          {
            *v30 = 0LL;
            v175 = v190;
            ((void (__fastcall *)(__int64, _QWORD *))v31)(v190, v33);
            TcpFreeSendCompletions(v175);
            v33 = v34;
            v190 = 0LL;
            v30 = &v190;
          }
          v31 = (void (__fastcall *)(_QWORD))v35[4];
        }
        v34[8] -= v34[3];
        *v30 = (__int64)(v33 + 5);
        v30 = v33 + 5;
        v29 = v190;
      }
      else
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v37)(v34[6], *((unsigned int *)v34 + 14), v34[8] - v34[3]);
        TcpDereferenceTcb(v34[10]);
        PplFreeToLookasideListProcessor(TcpSendRequestPool, v34, *((unsigned int *)v34 + 26));
      }
    }
    while ( v28 );
    v12 = v209[0];
    if ( v29 )
    {
      *v30 = 0LL;
      v38 = v190;
      v31(v190);
      TcpFreeSendCompletions(v38);
    }
  }
  return TcpDereferenceTcb(v12);
}
