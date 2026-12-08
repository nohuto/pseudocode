/*
 * XREFs of TcpTcbReceive
 * Callers:
 *     TcpListenerReceive
 *     TcpMatchReceive
 *     TcpSynTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetGetPktMonContext
 *     InetInspectReceiveTcpDatagram
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     InitializeEndpointContextFromParentContext
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqp_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqppq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     McTemplateK0pzqqp_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     OlmIncrementRscConnectionCount
 *     PktMonClientNblDrop
 *     PplFreeToLookasideListProcessor
 *     TcpAbortTcbDelivery
 *     TcpBwUpdateCwndEstimate
 *     TcpBwUpdateEre
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCovetNetBufferList
 *     TcpDelayOrScheduleAck
 *     TcpDeliverReceive
 *     TcpDereferenceTcb
 *     TcpFreeSendCompletions
 *     TcpGetPartitionFromKey
 *     TcpipEtwTransferActivity
 *     TcpLogPacketDiscard
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpProcessFastDatagramBatch
 *     TcpResetSend
 *     TcpScheduleFlushDelay
 *     TcpSelectUrgentTcbDelivery
 *     TcpSwitchTcbInput
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 *     WPP_SF_qD
 *     WPP_SF_qDD
 */

PVOID __fastcall TcpTcbReceive(__int64 a1, unsigned __int64 a2, __int64 *a3, __int64 a4, unsigned int *a5, __int64 a6)
{
  unsigned int *v6; // rdi
  int v7; // eax
  __int64 v8; // r13
  unsigned int v9; // ecx
  __int64 v10; // r15
  unsigned __int64 v12; // r14
  __int64 v13; // rax
  int *v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r10
  unsigned int v20; // r9d
  char v21; // al
  unsigned __int16 v22; // dx
  __int16 v23; // ax
  __int64 v24; // r8
  __int16 v25; // ax
  __int64 v26; // rcx
  _QWORD *v27; // rdi
  __int64 v28; // rbx
  __int64 *v29; // r12
  void (__fastcall *v30)(__int64, __int64); // r15
  _QWORD *v31; // rax
  __int64 v32; // rdx
  int *v33; // rsi
  _QWORD *v34; // r13
  __int64 v35; // r9
  void (__fastcall *v36)(__int64, __int64); // rax
  _QWORD *v37; // rbx
  ULONG CurrentProcessorNumber; // eax
  int v40; // ebx
  __int64 v41; // rax
  __int64 *v42; // r13
  __int16 *v43; // r12
  unsigned int v44; // r8d
  char *v45; // rdx
  __int64 v46; // rbx
  unsigned __int64 v47; // rcx
  __int64 v48; // r9
  __int64 v49; // rcx
  __int64 v50; // rdi
  __int64 v51; // r12
  __int64 v52; // rbx
  __int64 v53; // rax
  ULONG v54; // ebx
  _NET_BUFFER *v55; // rcx
  ULONG CurrentMdlOffset; // eax
  __int16 v57; // ax
  __int64 v58; // rax
  __int64 v59; // rbx
  __int64 v60; // rdi
  __int64 v61; // r12
  unsigned __int16 v62; // r10
  unsigned __int16 v63; // r9
  unsigned int v64; // r8d
  __int16 v65; // ax
  int v66; // eax
  int v67; // r13d
  bool v68; // zf
  __int64 v69; // rax
  ULONG v70; // r12d
  _NET_BUFFER *v71; // rcx
  ULONG v72; // eax
  __int64 v73; // rcx
  char v74; // r13
  int v75; // r8d
  unsigned __int8 v76; // si
  char v77; // dl
  unsigned __int8 v78; // cl
  __int64 v79; // rax
  unsigned int v80; // r15d
  unsigned int v81; // eax
  __int16 v82; // ax
  int v83; // r12d
  unsigned int v84; // r9d
  unsigned int v85; // kr00_4
  unsigned __int64 v86; // rdx
  unsigned int v87; // r15d
  unsigned int v88; // ecx
  _QWORD *v89; // rax
  __int64 v90; // rcx
  int v91; // ebx
  unsigned int v92; // r15d
  __int64 v93; // r13
  char v94; // cl
  int v95; // esi
  int v96; // esi
  unsigned __int64 v97; // r12
  int v98; // eax
  int v99; // eax
  int v100; // ecx
  int v101; // ecx
  _QWORD *v102; // r8
  unsigned __int64 v103; // rdx
  __int64 v104; // rcx
  int v105; // ebx
  int v106; // esi
  int v107; // r15d
  unsigned int LockArray_high; // ecx
  __int64 v109; // rdi
  __int64 v110; // rdi
  char *v111; // rsi
  __int64 v112; // rbx
  __int64 v113; // rbx
  unsigned int v114; // r12d
  LARGE_INTEGER v115; // rdx
  unsigned int v116; // edi
  int v117; // r13d
  int v118; // eax
  int v119; // eax
  int v120; // ecx
  __int64 v121; // r9
  __int64 v122; // r8
  unsigned __int64 v123; // rcx
  int v124; // edx
  char *v125; // r8
  unsigned __int64 v126; // rdx
  unsigned __int64 v127; // rcx
  int v128; // ecx
  __int64 QuadPart; // r12
  LARGE_INTEGER v130; // rax
  LARGE_INTEGER v131; // r8
  unsigned __int64 v132; // rax
  __int64 v133; // rdx
  int *v134; // rdi
  unsigned __int64 v135; // r12
  __int16 v136; // ax
  unsigned __int64 v137; // rsi
  __int64 v138; // rcx
  unsigned int v139; // r13d
  __int64 v140; // r12
  unsigned __int64 v141; // rbx
  int v142; // r15d
  char *v143; // rcx
  LARGE_INTEGER v144; // r8
  __int64 v145; // rbx
  int v146; // r13d
  int v147; // r15d
  __int16 v148; // ax
  int v149; // ecx
  _QWORD *v150; // rax
  __int64 v151; // rcx
  char *v152; // rcx
  __int64 v153; // r8
  unsigned int v154; // r8d
  unsigned int v155; // edx
  _QWORD *v156; // r9
  int v157; // eax
  int v158; // edx
  int v159; // r8d
  __int64 v160; // rcx
  __int64 v161; // rax
  __int128 *v162; // rax
  __int128 v163; // xmm0
  _OWORD *v164; // rax
  __int64 v165; // rcx
  unsigned int v166; // edx
  LARGE_INTEGER v167; // r10
  __int16 v168; // ax
  __int16 v169; // r9
  __int64 PktMonContext; // rax
  _QWORD *v171; // rbx
  int v172; // eax
  __int64 v173; // r10
  void *v174; // rdx
  __int16 v175[4]; // [rsp+20h] [rbp-E0h]
  __int16 v176[4]; // [rsp+20h] [rbp-E0h]
  char v177[8]; // [rsp+28h] [rbp-D8h]
  char v178[8]; // [rsp+28h] [rbp-D8h]
  char v179[8]; // [rsp+28h] [rbp-D8h]
  __int64 v180; // [rsp+30h] [rbp-D0h]
  __int64 v181; // [rsp+38h] [rbp-C8h]
  __int64 v182; // [rsp+40h] [rbp-C0h]
  int v183; // [rsp+60h] [rbp-A0h] BYREF
  char v184; // [rsp+64h] [rbp-9Ch] BYREF
  char v185[3]; // [rsp+65h] [rbp-9Bh] BYREF
  __int64 v186; // [rsp+68h] [rbp-98h] BYREF
  char *PartitionFromKey; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-88h] BYREF
  int v189; // [rsp+80h] [rbp-80h]
  int v190; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v191; // [rsp+8Ch] [rbp-74h] BYREF
  __int128 v192; // [rsp+90h] [rbp-70h] BYREF
  __int64 v193[2]; // [rsp+A0h] [rbp-60h]
  __int128 v194; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v195; // [rsp+C0h] [rbp-40h]
  __int128 v196; // [rsp+D0h] [rbp-30h]
  __int128 v197; // [rsp+E0h] [rbp-20h]
  _QWORD *v198; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v199; // [rsp+F8h] [rbp-8h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  _KLOCK_QUEUE_HANDLE v201; // [rsp+118h] [rbp+18h] BYREF
  GUID v202; // [rsp+130h] [rbp+30h] BYREF
  GUID v203; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int128 v204; // [rsp+150h] [rbp+50h] BYREF
  GUID v205; // [rsp+160h] [rbp+60h] BYREF
  __int128 v206; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v207[3]; // [rsp+180h] [rbp+80h] BYREF
  GUID v208; // [rsp+1B0h] [rbp+B0h] BYREF
  GUID v209; // [rsp+1C0h] [rbp+C0h] BYREF
  _OWORD v210[3]; // [rsp+1D0h] [rbp+D0h] BYREF
  GUID v211; // [rsp+200h] [rbp+100h] BYREF

  v6 = a5;
  v7 = *(unsigned __int16 *)(a2 + 548);
  v8 = a1;
  v186 = a1;
  memset(&v210[1], 0, 28);
  v9 = *a5;
  v10 = a4;
  *(_QWORD *)&v203.Data1 = a4;
  *(_QWORD *)&v205.Data1 = a2;
  v12 = a2;
  *(_QWORD *)&v202.Data1 = a5;
  LOBYTE(v183) = 0;
  v190 = 0;
  v191 = 0;
  HIDWORD(v210[1]) = -1;
  v194 = 0LL;
  v195 = 0LL;
  v196 = 0LL;
  v197 = 0LL;
  v210[0] = 0LL;
  v192 = 0LL;
  *(_OWORD *)v193 = 0LL;
  v206 = 0LL;
  if ( v7 != v9 )
  {
    *(_WORD *)(a2 + 548) = v9;
  }
  v13 = *(unsigned __int16 *)(a2 + 804);
  if ( (v13 & 8) != 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v13 & 0x80u) != 0LL) && (unk_140236823 & 0x10) != 0 )
    {
      *(_QWORD *)v179 = *a3;
      *(_QWORD *)v205.Data4 = 0LL;
      *(_QWORD *)&v205.Data1 = a2;
      McTemplateK0pqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_SILENTMODE,
        &v205,
        a2,
        2,
        *(_QWORD *)v179);
    }
    LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
    v50 = *a3;
    if ( *a3 != v10 )
    {
      v51 = 192 * v13;
      do
      {
        v52 = *(_QWORD *)(v50 + 80);
        *(_DWORD *)(*(_QWORD *)(v50 + 8) + 140LL) = 0;
        TcpLogPacketDiscard(v8, (__int64 *)v50, 7, -536853242);
        ++*(_DWORD *)(v51 + *(_QWORD *)(v8 + 128) + 96);
        if ( (*(_BYTE *)(v52 + 13) & 4) == 0 )
        {
          ++*(_DWORD *)(v51 + *(_QWORD *)(v8 + 128) + 100);
        }
        if ( (*(_BYTE *)(v50 + 16) & 8) == 0 )
        {
          v53 = *(_QWORD *)(v50 + 80);
          if ( v53 )
          {
            v54 = 4 * (*(unsigned __int8 *)(v53 + 12) >> 4);
            v55 = *(_NET_BUFFER **)(*(_QWORD *)(v50 + 8) + 8LL);
            CurrentMdlOffset = v55->CurrentMdlOffset;
            if ( CurrentMdlOffset < v54 )
            {
              NdisRetreatNetBufferDataStart(v55, v54, 0, NetioAllocateMdl);
            }
            else
            {
              v55->DataOffset -= v54;
              v55->DataLength += v54;
              v55->CurrentMdlOffset = CurrentMdlOffset - v54;
            }
            *(_DWORD *)(v50 + 48) -= v54;
          }
        }
        v50 = *(_QWORD *)v50;
      }
      while ( v50 != v10 );
    }
    *a3 = v10;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
    return TcpDereferenceTcb(v12);
  }
  v14 = (int *)*a3;
  v198 = &v199;
  PartitionFromKey = (char *)v14;
  v199 = 0LL;
  while ( 1 )
  {
LABEL_5:
    if ( Microsoft_Windows_Networking_CorrelationEnabled
      && (*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 248LL) & 0x7FFFFFFFFFFFFFFFLL) != 0
      && Microsoft_Windows_Networking_CorrelationEnabled )
    {
      TcpipEtwTransferActivity(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 248LL) & 0x7FFFFFFFFFFFFFFFLL, v12, 16);
      v14 = (int *)PartitionFromKey;
    }
    if ( a6 || !*(_QWORD *)(*a3 + 32) )
    {
      goto LABEL_13;
    }
    v15 = InetInspectReceiveTcpDatagram(
            (_KSPIN_LOCK_QUEUE *)v12,
            *(_QWORD *)(v12 + 904),
            *(_WORD *)(v8 + 24),
            *(_WORD *)(v12 + 116),
            *(_WORD *)(v12 + 118),
            v14,
            *a3,
            0,
            4 * (*(unsigned __int8 *)(*(_QWORD *)(*a3 + 80) + 12LL) >> 4),
            &v183);
    if ( !v15 )
    {
      break;
    }
    if ( v15 == 2 )
    {
      goto LABEL_94;
    }
LABEL_13:
    v17 = *a3;
    v18 = 0LL;
    if ( a6 != *a3 )
    {
      v18 = a6;
    }
    a6 = v18;
    v19 = *(_QWORD *)(*(_QWORD *)(v17 + 8) + 8LL);
    *(_QWORD *)&v194 = *a3;
    *((_QWORD *)&v195 + 1) = *(_QWORD *)(v17 + 80);
    LODWORD(v196) = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v195 + 1) + 4LL));
    DWORD1(v196) = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v195 + 1) + 8LL));
    LOWORD(v197) = *(unsigned __int8 *)(*((_QWORD *)&v195 + 1) + 13LL);
    DWORD2(v196) = (unsigned __int16)__ROR2__(*(_WORD *)(*((_QWORD *)&v195 + 1) + 14LL), 8) << *(_BYTE *)(v12 + 800);
    v20 = ((v197 & 2) != 0) + (v197 & 1) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 8LL) + 24LL);
    HIDWORD(v196) = v20;
    v21 = *(_BYTE *)(v19 + 92) & 3;
    DWORD2(v197) = 0;
    WORD2(v197) = 1;
    v22 = 1;
    BYTE2(v197) = v21 == 3;
    if ( *(_DWORD *)(*(_QWORD *)(v17 + 8) + 320LL) )
    {
      v57 = *(_WORD *)(v12 + 804);
      if ( (v57 & 2) == 0 )
      {
        *(_WORD *)(v12 + 804) = v57 | 2;
        OlmIncrementRscConnectionCount(v12);
        v20 = HIDWORD(v196);
      }
      WORD2(v197) = *(_WORD *)(*(_QWORD *)(v17 + 8) + 320LL);
      v58 = *v6;
      DWORD2(v197) = *(_DWORD *)(*(_QWORD *)(v17 + 8) + 328LL);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 24) + 128LL) + 192 * v58 + 24) += v20;
      ++*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 24) + 128LL) + 192LL * *v6 + 32);
      v22 = WORD2(v197);
    }
    v23 = *(_WORD *)(v12 + 776);
    if ( v23 && (v23 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(v12 + 928) + 24LL) += v22;
      v22 = WORD2(v197);
    }
    *(_QWORD *)(v12 + 512) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL);
    v24 = *a3;
    *(_QWORD *)&v206 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL) + (_QWORD)v206;
    v25 = *(_WORD *)(v12 + 776);
    if ( v25 && (v25 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL) + 24LL) )
    {
      *(_QWORD *)(**(_QWORD **)(v12 + 928) + 8LL) += v22;
    }
    TcpTcbFastDatagram((LARGE_INTEGER *)v12, (__int64 *)&v194, &v198, v6, v210, (__int64)&v192);
    if ( (_QWORD)v194 )
    {
      if ( HIDWORD(v193[0]) )
      {
        if ( (*(_DWORD *)(v12 + 120) & 2) == 0 )
        {
          goto LABEL_25;
        }
        TcpProcessFastDatagramBatch((PKSPIN_LOCK)v12, (__int64)&v192, v6);
        if ( (*(_DWORD *)(v12 + 120) & 2) == 0 )
        {
          goto LABEL_23;
        }
      }
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      ++*((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber);
      if ( !TcpTcbCarefulDatagram(v8, v12, &v194, (__int64)&v198, v6, &v190, (int *)&v191, (__int64)v210) )
      {
        v40 = v190;
        if ( v190 != 34 )
        {
          v41 = v191;
          v42 = (__int64 *)v194;
          v189 = v191;
          LODWORD(v41) = HIDWORD(KeGetPcr()[1].LockArray);
          v43 = *(__int16 **)(v194 + 80);
          ++*((_QWORD *)TcpipTransportDropCounters + 40 * v41 + v190);
          if ( (unk_140236826 & 0x40) != 0 )
          {
            if ( v43 )
            {
              v168 = *v43;
              v169 = v43[1];
            }
            else
            {
              v168 = 0;
              v169 = 0;
            }
            InetLogPacketDrop((__int64)v42, *(_WORD *)(v186 + 24), 6, v169, v168, v40);
          }
          if ( byte_140231D10
            && v42[1]
            && (PktMonContext = InetGetPktMonContext(v186, v42[7]),
                PerformanceFrequency.QuadPart = PktMonContext,
                (v167.QuadPart = PktMonContext) != 0) )
          {
            if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
            {
              memset(v207, 0, sizeof(v207));
              v161 = v42[4];
              LOWORD(v207[0]) = *(_WORD *)(v186 + 24);
              BYTE8(v207[2]) = 6;
              v162 = **(__int128 ***)(v161 + 16);
              if ( LOWORD(v207[0]) == 23 )
              {
                v163 = *v162;
                v164 = (_OWORD *)v42[3];
                *(_OWORD *)((char *)v207 + 8) = v163;
                *(_OWORD *)((char *)&v207[1] + 8) = *v164;
              }
              else
              {
                DWORD2(v207[0]) = *(_DWORD *)v162;
                DWORD2(v207[1]) = *(_DWORD *)v42[3];
              }
              if ( v43 )
              {
                v165 = v42[1];
                v166 = *((unsigned __int8 *)v43 + 12);
                WORD5(v207[2]) = __ROR2__(v43[1], 8);
                WORD6(v207[2]) = __ROR2__(*v43, 8);
                NetioRetreatNetBuffer(*(_NET_BUFFER **)(v165 + 8), 4 * (v166 >> 4), 0);
                v167 = PerformanceFrequency;
              }
              if ( byte_140231D10 && (*(_DWORD *)(v167.QuadPart + 56) & 2) != 0 )
              {
                v172 = InetToPktMonDropReason(v40);
                PktMonClientNblDrop(v173, v42[1], 5u, (__int64)v207, 1, 1u, v172, v189);
              }
              if ( v43 )
              {
                NetioAdvanceNetBuffer(*(_NET_BUFFER **)(v42[1] + 8), 4 * (*((unsigned __int8 *)v43 + 12) >> 4));
              }
            }
            v174 = (void *)v42[7];
            v8 = v186;
            InetReleasePktMonContext(v186, v174);
          }
          else
          {
            v8 = v186;
          }
        }
        v44 = *v6;
        v45 = (char *)qword_140230818;
        v46 = v194;
        v47 = (unsigned __int64)*v6 << 6;
        v48 = *(_QWORD *)(v194 + 8);
        if ( *(_QWORD *)((char *)qword_140230818 + v47 + 40) )
        {
          **(_QWORD **)((char *)qword_140230818 + v47 + 48) = v48;
        }
        else
        {
          *(_QWORD *)((char *)qword_140230818 + v47 + 40) = v48;
        }
        *(_QWORD *)&v45[v47 + 48] = v48;
        TcpScheduleFlushDelay(v44);
        *(_QWORD *)(v46 + 8) = 0LL;
      }
      v49 = *(_QWORD *)*a3;
      *a3 = v49;
      if ( v49 == v10 )
      {
        goto LABEL_28;
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v12);
    }
    else
    {
      v26 = *(_QWORD *)*a3;
      *a3 = v26;
      if ( v26 == v10 )
      {
        goto LABEL_23;
      }
    }
    if ( (*(_DWORD *)(v12 + 120) & 2) == 0 )
    {
      goto LABEL_23;
    }
    v14 = (int *)PartitionFromKey;
  }
  v59 = *a3;
  if ( *a3 == *(_QWORD *)*a3 )
  {
    goto LABEL_94;
  }
  v60 = *(_QWORD *)*a3;
  while ( 2 )
  {
    v61 = *(_QWORD *)(v59 + 80);
    *(_DWORD *)(*(_QWORD *)(v59 + 8) + 140LL) = 0;
    TcpLogPacketDiscard(v8, (__int64 *)v59, 7, -536853243);
    v62 = *(_WORD *)v61;
    v63 = *(_WORD *)(v61 + 2);
    v64 = 4 * (*(unsigned __int8 *)(v61 + 12) >> 4);
    v65 = *(_WORD *)(v8 + 24);
    v16 = *(_DWORD *)(v59 + 48) - v64;
    if ( v65 == 2 )
    {
      v66 = WfpInTransportShimV4Discard(
              *(_QWORD *)(v59 + 32),
              *(unsigned int **)(v59 + 24),
              6,
              v63,
              v62,
              *(_BYTE *)(v59 + 16) & 1,
              v16,
              v64,
              *(int ***)(v59 + 56),
              *(_DWORD *)(v59 + 64),
              *(_QWORD *)(v59 + 8),
              4);
      goto LABEL_80;
    }
    v67 = 1;
    if ( v65 == 23 )
    {
      v66 = WfpInTransportShimV6Discard(
              *(_QWORD *)(v59 + 32),
              *(_DWORD **)(v59 + 24),
              6,
              v63,
              v62,
              *(_BYTE *)(v59 + 16) & 1,
              v16,
              v64,
              *(int ***)(v59 + 56),
              *(_DWORD *)(v59 + 64),
              *(_QWORD *)(v59 + 8),
              4);
LABEL_80:
      v67 = v66;
    }
    if ( dword_14022C424 )
    {
      v211 = 0LL;
      if ( (unk_14023682C & 8) != 0 )
      {
        LODWORD(v181) = 0;
        LODWORD(v180) = v67;
        *(_DWORD *)v177 = 8;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          &v211,
          0LL,
          0LL,
          *(_QWORD *)v177,
          v180,
          v181);
      }
    }
    if ( (*(_BYTE *)(v61 + 13) & 4) != 0 )
    {
      v8 = v186;
    }
    else
    {
      v68 = v67 == 1;
      v8 = v186;
      if ( v68 )
      {
        LODWORD(v181) = 0;
        TcpResetSend(
          0LL,
          v61,
          v186,
          *(_QWORD *)(v59 + 32),
          *(IN6_ADDR **)(v59 + 24),
          *(_DWORD *)(v59 + 20),
          *(_BYTE *)(v59 + 16) & 1,
          v181);
      }
    }
    if ( (*(_BYTE *)(v59 + 16) & 8) == 0 )
    {
      v69 = *(_QWORD *)(v59 + 80);
      if ( v69 )
      {
        v70 = 4 * (*(unsigned __int8 *)(v69 + 12) >> 4);
        v71 = *(_NET_BUFFER **)(*(_QWORD *)(v59 + 8) + 8LL);
        v72 = v71->CurrentMdlOffset;
        if ( v72 < v70 )
        {
          NdisRetreatNetBufferDataStart(v71, v70, 0, NetioAllocateMdl);
        }
        else
        {
          v71->DataOffset -= v70;
          v71->DataLength += v70;
          v71->CurrentMdlOffset = v72 - v70;
        }
        *(_DWORD *)(v59 + 48) -= v70;
      }
    }
    v59 = *(_QWORD *)v59;
    if ( v59 != v60 )
    {
      continue;
    }
    break;
  }
  v10 = *(_QWORD *)&v203.Data1;
  v6 = *(unsigned int **)&v202.Data1;
LABEL_94:
  v73 = *(_QWORD *)*a3;
  *a3 = v73;
  if ( v73 != v10 )
  {
    v14 = (int *)PartitionFromKey;
    goto LABEL_5;
  }
LABEL_23:
  if ( !HIDWORD(v193[0]) )
  {
    goto LABEL_27;
  }
  if ( (*(_DWORD *)(v12 + 120) & 2) == 0 || *a3 != v10 || (v136 = *(_WORD *)(v12 + 804), (v136 & 0x800) == 0) )
  {
LABEL_25:
    KeBugCheck(0x4Fu);
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v136 & 0x80u) != 0) )
  {
    v202 = 0LL;
    if ( (unk_140236823 & 8) != 0 )
    {
      v157 = (*(_DWORD *)(v12 + 808) >> 8) & 1;
      *(_QWORD *)&v202.Data1 = v12;
      LODWORD(v182) = v157;
      *(_DWORD *)v175 = HIDWORD(v193[0]);
      *(_DWORD *)v177 = v193[0];
      McTemplateK0pqqppq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v16,
        &v202,
        v12,
        *(_QWORD *)v175,
        *(_QWORD *)v177,
        v192,
        v182);
    }
  }
  v137 = v12 + 552;
  v138 = 320LL * *v6;
  if ( (*(_DWORD *)(v12 + 808) & 0x100) != 0 )
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v138 + 248);
    v139 = *v6;
    v140 = LODWORD(v193[0]);
    v183 = v6[1];
    v186 = *((_QWORD *)&v192 + 1);
    PartitionFromKey = (char *)v192;
    *(_QWORD *)&v203.Data1 = 0LL;
    PerformanceFrequency.QuadPart = 0LL;
    v189 = v139;
    v184 = 0;
    v185[0] = 0;
    v141 = (unsigned __int64)v139 << 6;
    v142 = TcpCovetNetBufferList(v12, (__int64 *)&PartitionFromKey, &v186, &v203, (__int64 *)&PerformanceFrequency, 0LL);
    if ( *(_QWORD *)&v203.Data1 )
    {
      v143 = (char *)qword_140230818;
      v144 = PerformanceFrequency;
      if ( *(_QWORD *)((char *)qword_140230818 + v141 + 40) )
      {
        **(_QWORD **)((char *)qword_140230818 + v141 + 48) = *(_QWORD *)&v203.Data1;
      }
      else
      {
        *(_QWORD *)((char *)qword_140230818 + v141 + 40) = *(_QWORD *)&v203.Data1;
      }
      *(LARGE_INTEGER *)&v143[v141 + 48] = v144;
      TcpScheduleFlushDelay(v139);
    }
    if ( v142 < 0 )
    {
      v152 = (char *)qword_140230818;
      v153 = v186;
      if ( *(_QWORD *)((char *)qword_140230818 + v141 + 40) )
      {
        **(_QWORD **)((char *)qword_140230818 + v141 + 48) = PartitionFromKey;
      }
      else
      {
        *(_QWORD *)((char *)qword_140230818 + v141 + 40) = PartitionFromKey;
      }
      *(_QWORD *)&v152[v141 + 48] = v153;
      TcpScheduleFlushDelay(v139);
      *(_QWORD *)(v12 + 632) -= v140;
    }
    else
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
      {
        __fastfail(0xEu);
      }
      v145 = *(_QWORD *)(v12 + 904);
      v146 = 0;
      if ( (*(_DWORD *)(v145 + 48) & 0x200) == 0 )
      {
        v146 = InitializeEndpointContextFromParentContext(*(PKSPIN_LOCK *)(v12 + 904));
      }
      if ( v146 < 0 )
      {
        v147 = 0;
      }
      else
      {
        v147 = WfpStreamInspectReceive(v145, 0LL, (__int64)PartitionFromKey, v186, v140, (__int64)&v184, (__int64)v185);
      }
      if ( dword_14022C424 )
      {
        v208 = 0LL;
        if ( (unk_14023682C & 8) != 0 )
        {
          LODWORD(v181) = v146;
          LODWORD(v180) = v147;
          *(_DWORD *)v178 = 3;
          *(_QWORD *)&v208.Data1 = v12;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            &v208,
            v12,
            v145,
            *(_QWORD *)v178,
            v180,
            v181);
        }
      }
      if ( v184 )
      {
        *(_DWORD *)(v12 + 808) &= ~0x100u;
      }
      if ( v147 == 1 )
      {
        v154 = v183;
        v155 = v189;
        v156 = (_QWORD *)v186;
        *(_QWORD *)(v12 + 632) -= v140;
        TcpDeliverReceive(
          (LARGE_INTEGER *)v12,
          (_QWORD *)(v12 + 552),
          (int *)PartitionFromKey,
          v156,
          v140,
          v155,
          v154,
          1);
        TcpDereferenceTcb(v12);
      }
      else if ( v147 )
      {
        if ( !v185[0] )
        {
          v148 = *(_WORD *)(v12 + 648);
          if ( v148 != -1 )
          {
            *(_WORD *)(v12 + 648) = v148 + 1;
          }
          goto LABEL_141;
        }
        if ( v140 )
        {
          *(_DWORD *)(v12 + 528) += v140;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            *(_DWORD *)v178 = *(_DWORD *)(v12 + 528);
            *(_DWORD *)v176 = v140;
            WPP_SF_qDD(
              WPP_GLOBAL_Control->Logger,
              0xAu,
              (__int64)&WPP_d4b05c1248773adea6152348c689b8d0_Traceguids,
              v12,
              *(_QWORD *)v176,
              *(_QWORD *)v178);
          }
          *(_DWORD *)(v12 + 544) -= v140;
          if ( (*(_BYTE *)(v12 + 776) & 1) != 0 )
          {
            *(_QWORD *)(**(_QWORD **)(v12 + 928) + 48LL) += v140;
          }
          if ( (*(_BYTE *)(v12 + 793) & 0x40) != 0 )
          {
            goto LABEL_291;
          }
          v149 = *(_DWORD *)(v12 + 124);
          if ( (v149 & 0x40) != 0 )
          {
            v158 = *(_DWORD *)(v12 + 120);
            v159 = *(_DWORD *)(v12 + 528);
            if ( (v158 & 0x1000000) != 0 )
            {
              if ( *(_DWORD *)(v12 + 536) - v159 <= 0 )
              {
                *(_DWORD *)(v12 + 124) = v149 & 0xFFFFFFBF;
                *(_DWORD *)(v12 + 120) = v158 & 0xFEFFFFFF;
                TcpSwitchTcbInput(v12);
                if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v160) + 24) )
                {
                  *(_BYTE *)(v12 + 795) |= 1u;
                }
                goto LABEL_291;
              }
            }
            else if ( *(_DWORD *)(v12 + 532) - v159 <= 0 )
            {
              *(_DWORD *)(v12 + 120) = v158 | 0x1000000;
              TcpSwitchTcbInput(v12);
            }
            if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v12) + 24) )
            {
              goto LABEL_301;
            }
          }
          else
          {
            if ( (*(_BYTE *)(v12 + 794) & 8) == 0 )
            {
              v137 = *(_QWORD *)(v12 + 656);
            }
            if ( v137 && *(_QWORD *)(v137 + 24) )
            {
              goto LABEL_291;
            }
LABEL_301:
            *(_BYTE *)(v12 + 795) &= ~1u;
          }
LABEL_291:
          *(_DWORD *)(v12 + 120) |= 0x400u;
          *(_QWORD *)(v12 + 640) += v140;
          v150 = *(_QWORD **)(v12 + 656);
          if ( v150 )
          {
            v151 = v150[4] + v150[9] + v150[10] - v150[11];
          }
          else
          {
            v151 = 0LL;
          }
          if ( !(v151 + *(_QWORD *)(v12 + 584)
                      + *(_QWORD *)(v12 + 624)
                      + *(_QWORD *)(v12 + 632)
                      - *(_QWORD *)(v12 + 640)) )
          {
            TcpDelayOrScheduleAck(v12, v189, v183, 1);
          }
        }
      }
      else
      {
        *(_QWORD *)(v12 + 632) -= v140;
        *(_DWORD *)(v12 + 120) |= 0x200u;
        TcpAbortTcbDelivery((_DWORD *)v12, -1073741790);
        TcpDereferenceTcb(v12);
      }
    }
  }
  else
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v138 + 256);
    TcpDeliverReceive(
      (LARGE_INTEGER *)v12,
      (_QWORD *)(v12 + 552),
      (int *)v192,
      *((_QWORD **)&v192 + 1),
      LODWORD(v193[0]),
      *v6,
      v6[1],
      0);
  }
LABEL_141:
  if ( (*(_DWORD *)(v12 + 120) & 2) != 0 )
  {
    v89 = *(_QWORD **)(v12 + 656);
    if ( v89 )
    {
      v90 = v89[4] + v89[9] + v89[10];
    }
    else
    {
      v90 = 0LL;
    }
    if ( !(v90 + *(_QWORD *)(v12 + 584) + *(_QWORD *)(v12 + 624) + *(_QWORD *)(v12 + 632)) )
    {
      v91 = HIDWORD(v193[0]);
      v92 = v6[1];
      v93 = *v6;
      while ( v91 )
      {
        v94 = *(_BYTE *)(v12 + 180);
        v95 = v91--;
        *(_BYTE *)(v12 + 180) = v94 + 1;
        if ( v94 == -1 )
        {
          *(_BYTE *)(v12 + 180) = -1;
        }
        else
        {
          if ( v94 + 1 == *(_BYTE *)(v12 + 787) )
          {
            v101 = *(_DWORD *)(v12 + 120);
            *(_DWORD *)(v12 + 120) = v101 | 0x1000;
            if ( (v101 & 0x400000) == 0 )
            {
              if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
              {
                __fastfail(0xEu);
              }
              v102 = qword_140230818;
              v103 = v12 + 704;
              *(_DWORD *)(v12 + 120) |= 0x400000u;
              v104 = v93 << 6;
              *(_QWORD *)(v12 + 704) = 0LL;
              if ( v102[8 * v93 + 1] )
              {
                **(_QWORD **)((char *)v102 + v104 + 16) = v103;
              }
              else
              {
                *(_QWORD *)((char *)v102 + v104 + 8) = v103;
              }
              *(_QWORD *)((char *)v102 + v104 + 16) = v103;
              TcpScheduleFlushDelay(v93);
            }
            if ( v91 )
            {
              v128 = *(unsigned __int8 *)(v12 + 180);
              if ( (unsigned int)(v95 + v128 - 1) > 0xFF )
              {
                *(_BYTE *)(v12 + 180) = -1;
              }
              else
              {
                *(_BYTE *)(v12 + 180) = v128 + v91;
              }
            }
            break;
          }
          if ( !v94 )
          {
            v96 = *(unsigned __int16 *)(v12 + 784);
            v97 = *(_QWORD *)(v12 + 64);
            v98 = *(_DWORD *)(v12 + 120);
            memset(&LockHandle, 0, sizeof(LockHandle));
            if ( (v98 & 4) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
            }
            v99 = v96 + v92;
            if ( v96 + v92 != *(_DWORD *)(v12 + 1188) )
            {
              if ( !v99 )
              {
                v99 = 1;
              }
              *(_DWORD *)(v12 + 1188) = v99;
              v100 = *(_DWORD *)(v12 + 1176);
              if ( !v100 || v99 - v100 < 0 )
              {
                LOWORD(v183) = PartitionCount;
                PerformanceFrequency.QuadPart = (LONGLONG)TcpGetPartitionFromKey(v97);
                *(_QWORD *)&v202.Data1 = *(_QWORD *)PerformanceFrequency.QuadPart;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)&v202.Data1, &LockHandle);
                while ( *(_DWORD *)(*(_QWORD *)&v202.Data1 + 8LL) )
                {
                  ;
                }
                while ( (_WORD)v183 != PartitionCount )
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  LOWORD(v183) = PartitionCount;
                  PerformanceFrequency.QuadPart = (LONGLONG)TcpGetPartitionFromKey(v97);
                  *(_QWORD *)&v202.Data1 = *(_QWORD *)PerformanceFrequency.QuadPart;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)&v202.Data1, &LockHandle);
                  while ( *(_DWORD *)(*(_QWORD *)&v202.Data1 + 8LL) )
                  {
                    ;
                  }
                }
                QuadPart = PerformanceFrequency.QuadPart;
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(PerformanceFrequency.QuadPart + 64)) )
                {
                  RtlResumeTimerWheel(*(_QWORD *)(QuadPart + 64), v92);
                }
                if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(QuadPart + 64), v12 + 1160) )
                {
                  TcpPartitionUpdateNextExpirationTick(QuadPart, *(_DWORD *)(v12 + 1176));
                }
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              }
            }
            if ( (unk_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
            {
              *(_QWORD *)v209.Data4 = 0LL;
              *(_QWORD *)&v209.Data1 = v12;
              LODWORD(v180) = v93;
              *(_DWORD *)v178 = v96;
              *(_DWORD *)v176 = 2;
              McTemplateK0pqqqxx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                240 * v93,
                &v209,
                v12,
                *(_QWORD *)v176,
                *(_QWORD *)v178,
                v180,
                *((_QWORD *)TimerTable + 30 * v93 + 3),
                *((_QWORD *)TimerTable + 30 * v93 + 2));
            }
          }
        }
      }
    }
    v105 = HIDWORD(v193[0]);
    v106 = v193[1];
    v107 = v193[0];
    if ( (*(_BYTE *)(v12 + 794) & 4) != 0 )
    {
      v114 = *v6;
      v115 = *(LARGE_INTEGER *)(v12 + 64);
      v116 = v6[1];
      v117 = *(_DWORD *)(v12 + 764);
      *(_QWORD *)&v201.OldIrql = 0LL;
      v118 = *(_DWORD *)(v12 + 120);
      v189 = v114;
      *(_BYTE *)(v12 + 754) = 0;
      PerformanceFrequency = v115;
      v201.LockQueue = 0LL;
      if ( (v118 & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v115 = PerformanceFrequency;
      }
      v119 = v116 + v117;
      if ( v116 + v117 != *(_DWORD *)(v12 + 1196) )
      {
        if ( !v119 )
        {
          v119 = 1;
        }
        *(_DWORD *)(v12 + 1196) = v119;
        v120 = *(_DWORD *)(v12 + 1176);
        if ( !v120 || v119 - v120 < 0 )
        {
          LOWORD(v183) = PartitionCount;
          PartitionFromKey = TcpGetPartitionFromKey(v115.QuadPart);
          *(_QWORD *)&v202.Data1 = *(_QWORD *)PartitionFromKey;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)&v202.Data1, &v201);
          while ( *(_DWORD *)(*(_QWORD *)&v202.Data1 + 8LL) )
          {
            ;
          }
          if ( (_WORD)v183 != PartitionCount )
          {
            v135 = PerformanceFrequency.QuadPart;
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v201);
              LOWORD(v183) = PartitionCount;
              PartitionFromKey = TcpGetPartitionFromKey(v135);
              *(_QWORD *)&v202.Data1 = *(_QWORD *)PartitionFromKey;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)&v202.Data1, &v201);
              while ( *(_DWORD *)(*(_QWORD *)&v202.Data1 + 8LL) )
              {
                ;
              }
            }
            while ( (_WORD)v183 != PartitionCount );
            v114 = v189;
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
          {
            v133 = v116;
            v134 = (int *)PartitionFromKey;
            RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), v133);
          }
          else
          {
            v134 = (int *)PartitionFromKey;
          }
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v134 + 8), v12 + 1160) )
          {
            TcpPartitionUpdateNextExpirationTick((__int64)v134, *(_DWORD *)(v12 + 1176));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v201);
        }
      }
      if ( (unk_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
      {
        v204 = v12;
        LODWORD(v180) = v114;
        *(_DWORD *)v178 = v117;
        *(_DWORD *)v176 = 4;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          240LL * v114,
          (const GUID *)&v204,
          v12,
          *(_QWORD *)v176,
          *(_QWORD *)v178,
          v180,
          *((_QWORD *)TimerTable + 30 * v114 + 3),
          *((_QWORD *)TimerTable + 30 * v114 + 2));
      }
      if ( !*(_WORD *)(v12 + 812) )
      {
        v121 = *(_QWORD *)(v12 + 32);
        if ( !v121
          || (v122 = *(_QWORD *)(v12 + 920)) == 0
          || (v123 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
              *(_DWORD *)(v121 + 32) != (_DWORD)v123)
          || *(_DWORD *)(v122 + 32) != (_DWORD)v123 )
        {
          v124 = *(_DWORD *)(v12 + 120);
          *(_DWORD *)(v12 + 120) = v124 | 0x10000;
          if ( (v124 & 0x400000) == 0 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
            {
              __fastfail(0xEu);
            }
            v125 = (char *)qword_140230818;
            v126 = v12 + 704;
            *(_DWORD *)(v12 + 120) |= 0x400000u;
            v127 = (unsigned __int64)v114 << 6;
            *(_QWORD *)(v12 + 704) = 0LL;
            if ( *(_QWORD *)&v125[v127 + 8] )
            {
              **(_QWORD **)&v125[v127 + 16] = v126;
            }
            else
            {
              *(_QWORD *)&v125[v127 + 8] = v126;
            }
            *(_QWORD *)&v125[v127 + 16] = v126;
            TcpScheduleFlushDelay(v114);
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
          v202 = 0LL;
          if ( (unk_140236822 & 8) != 0 )
          {
            *(_DWORD *)v178 = 0;
            *(_DWORD *)v176 = 4;
            *(_QWORD *)&v202.Data1 = v12;
            McTemplateK0pqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_TCB_STOP_TIMER,
              &v202,
              v12,
              *(_QWORD *)v176,
              *(_QWORD *)v178);
          }
        }
      }
    }
    *(_DWORD *)(v12 + 808) &= ~0x40u;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
    {
      v203 = 0LL;
      if ( (unk_140236823 & 1) != 0 )
      {
        LODWORD(v180) = v105;
        *(_DWORD *)v178 = v106;
        *(_DWORD *)v176 = v107;
        *(_QWORD *)&v203.Data1 = v12;
        McTemplateK0pqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DATA_TRANSFER_RECEIVE_V1,
          &v203,
          v12,
          *(_QWORD *)v176,
          *(_QWORD *)v178,
          v180);
      }
    }
    if ( *(char *)(v12 + 776) < 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v109 = *(_QWORD *)(v12 + 928);
      v83 = v193[0];
      v183 = v193[0];
      v110 = *(_QWORD *)(v109 + 56);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v111 = (char *)TimerTable;
        v112 = 240LL * LockArray_high;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *(_QWORD *)((char *)TimerTable + v112 + 24) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v130 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v131 = PerformanceFrequency;
          *(_QWORD *)&v111[v112 + 24] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v132 = (1000000LL * v130.LowPart + ((1000000 * HIDWORD(v130.QuadPart) % (unsigned __int64)v131.QuadPart) << 32))
               / v131.QuadPart
               + ((1000000 * HIDWORD(v130.QuadPart) / (unsigned __int64)v131.QuadPart) << 32);
          if ( (__int64)(*(_QWORD *)&v111[v112 + 16] - v132) > 0 )
          {
            v132 = *(_QWORD *)&v111[v112 + 16];
          }
          *(_QWORD *)&v111[v112 + 16] = v132;
        }
        v113 = *(_QWORD *)&v111[v112 + 16];
      }
      else
      {
        LODWORD(v113) = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 6u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        *(_DWORD *)v176 = v83;
        WPP_SF_qD(
          WPP_GLOBAL_Control->Logger,
          0x1Bu,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          v12,
          *(_QWORD *)v176);
      }
      if ( (int)v113 - *(_DWORD *)(v110 + 24) - *(_DWORD *)(v110 + 20) >= 0 )
      {
        if ( v110 == *(_QWORD *)(*(_QWORD *)(v12 + 928) + 56LL) )
        {
          TcpBwUpdateCwndEstimate(v12);
          v74 = 1;
        }
        else
        {
          v74 = 0;
        }
        v75 = *(_DWORD *)(v110 + 20) + *(_DWORD *)(v110 + 24);
        v76 = 0;
        while ( (int)v113 - v75 >= 0 )
        {
          if ( v76 >= 0x10u )
          {
            goto LABEL_115;
          }
          v77 = *(_BYTE *)(v110 + 16);
          v78 = v77 + 1;
          if ( v77 == 15 )
          {
            v78 = 0;
          }
          v79 = *(_QWORD *)(v110 + 32);
          *(_BYTE *)(v110 + 16) = v78;
          *(_DWORD *)(v79 + 4LL * v78) = 0;
          *(_DWORD *)(v110 + 20) = v75;
          v75 += *(_DWORD *)(v110 + 24);
          ++v76;
        }
        if ( v76 < 0x10u )
        {
          v80 = 1000;
          goto LABEL_118;
        }
LABEL_115:
        v80 = 1000;
        *(_DWORD *)(v110 + 20) = v113;
        v81 = 1000;
        if ( *(_DWORD *)(v12 + 712) >> 3 > 0x3E8u )
        {
          v81 = *(_DWORD *)(v12 + 712) >> 3;
        }
        *(_DWORD *)(v110 + 24) = v81 / 0xF;
LABEL_118:
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          *(_DWORD *)v178 = 16;
          *(_DWORD *)v176 = v76;
          WPP_SF_qDD(
            WPP_GLOBAL_Control->Logger,
            0x14u,
            (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            v12,
            *(_QWORD *)v176,
            *(_QWORD *)v178);
        }
        TcpBwUpdateEre(v12, (unsigned int *)v110, v76 >= 0x10u);
        v82 = *(_WORD *)(v12 + 776);
        if ( v74 )
        {
          if ( (v82 & 0x80u) == 0 )
          {
            goto LABEL_121;
          }
LABEL_125:
          v84 = *(_DWORD *)(v110 + 24);
          if ( *(_DWORD *)(v12 + 712) >> 3 > 0x3E8u )
          {
            v80 = *(_DWORD *)(v12 + 712) >> 3;
          }
          v85 = v80;
          v86 = (v80 * (unsigned __int128)0x8888888888888889uLL) >> 64;
          v87 = v80 / 0xF;
          v88 = v85 / 0xF - v84;
          if ( v85 / 0xF <= v84 )
          {
            v88 = v84 - v85 / 0xF;
          }
          if ( v84 >> 2 <= v88 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 5u
              && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
            {
              *(_DWORD *)v178 = v86 >> 3;
              *(_DWORD *)v176 = *(_DWORD *)(v110 + 24);
              WPP_SF_qDD(
                WPP_GLOBAL_Control->Logger,
                0x15u,
                (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                v12,
                *(_QWORD *)v176,
                *(_QWORD *)v178);
            }
            *(_DWORD *)(v110 + 24) = v87;
            if ( v76 < 0x10u )
            {
              memset(*(void **)(v110 + 32), 0, 0x40uLL);
              *(_DWORD *)(v110 + 20) = v113;
            }
          }
        }
        else if ( (v82 & 0x40) != 0 )
        {
          goto LABEL_125;
        }
LABEL_121:
        v83 = v183;
      }
      if ( *(char *)(v12 + 776) < 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v110 + 32) + 4LL * *(unsigned __int8 *)(v110 + 16)) += v83;
      }
    }
  }
  v193[0] = 0LL;
  v192 = 0uLL;
LABEL_27:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
LABEL_28:
  PsUpdateNetworkCounters(*(_QWORD *)(v12 + 848), (__int64)&v206, 16LL);
  v27 = v199;
  if ( v199 )
  {
    v28 = 0LL;
    v186 = 0LL;
    v29 = &v186;
    v30 = 0LL;
    do
    {
      v31 = v27;
      v32 = (__int64)v27;
      v33 = (int *)v27;
      v34 = v27;
      v27 = (_QWORD *)*v27;
      if ( dword_14022C424 )
      {
        v35 = v31[10];
        if ( !TcpipTraceFiltersExist || *(char *)(v35 + 804) < 0 )
        {
          v204 = 0LL;
          if ( (unk_140236822 & 0x40) != 0 )
          {
            *(_QWORD *)&v204 = v35;
            McTemplateK0pzqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v32, (const GUID *)&v204);
            v32 = (__int64)v33;
          }
        }
      }
      v36 = (void (__fastcall *)(__int64, __int64))v34[4];
      if ( (v33[18] & 8) != 0 )
      {
        if ( v30 != v36 )
        {
          if ( v28 )
          {
            *v29 = 0LL;
            v171 = (_QWORD *)v186;
            v30(v186, v32);
            TcpFreeSendCompletions(v171);
            v32 = (__int64)v33;
            v186 = 0LL;
            v29 = &v186;
          }
          v30 = (void (__fastcall *)(__int64, __int64))v34[4];
        }
        *((_QWORD *)v33 + 8) -= *((_QWORD *)v33 + 3);
        *v29 = v32 + 40;
        v29 = (__int64 *)(v32 + 40);
        v28 = v186;
      }
      else
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v36)(
          *((_QWORD *)v33 + 6),
          (unsigned int)v33[14],
          *((_QWORD *)v33 + 8) - *((_QWORD *)v33 + 3));
        TcpDereferenceTcb(*((_QWORD *)v33 + 10));
        PplFreeToLookasideListProcessor(TcpSendRequestPool, v33, v33[26]);
      }
    }
    while ( v27 );
    v12 = *(_QWORD *)&v205.Data1;
    if ( v28 )
    {
      *v29 = 0LL;
      v37 = (_QWORD *)v186;
      ((void (__fastcall *)(__int64))v30)(v186);
      TcpFreeSendCompletions(v37);
    }
  }
  return TcpDereferenceTcb(v12);
}
