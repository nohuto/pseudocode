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
  __int64 v27; // rdx
  _QWORD *v28; // rdi
  __int64 v29; // rbx
  __int64 *v30; // r12
  void (__fastcall *v31)(__int64, __int64); // r15
  _QWORD *v32; // rax
  int *v33; // rsi
  _QWORD *v34; // r13
  __int64 v35; // r9
  void (__fastcall *v36)(__int64, __int64); // rax
  _QWORD *v37; // rbx
  __int64 v38; // rdx
  ULONG CurrentProcessorNumber; // eax
  int v41; // ebx
  __int64 v42; // rax
  __int64 *v43; // r13
  __int16 *v44; // r12
  unsigned int v45; // r8d
  char *v46; // rdx
  __int64 v47; // rbx
  unsigned __int64 v48; // rcx
  __int64 v49; // r9
  __int64 v50; // rcx
  __int64 v51; // rdi
  __int64 v52; // r12
  __int64 v53; // rbx
  __int64 v54; // rax
  ULONG v55; // ebx
  _NET_BUFFER *v56; // rcx
  ULONG CurrentMdlOffset; // eax
  __int16 v58; // ax
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rbx
  __int64 v62; // rdi
  __int64 v63; // r12
  unsigned __int16 v64; // r10
  unsigned __int16 v65; // r9
  unsigned int v66; // r8d
  __int16 v67; // ax
  int v68; // eax
  int v69; // r13d
  bool v70; // zf
  __int64 v71; // rax
  ULONG v72; // r12d
  _NET_BUFFER *v73; // rcx
  ULONG v74; // eax
  __int64 v75; // rcx
  char v76; // r13
  int v77; // r8d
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
  unsigned __int64 v105; // rdx
  __int64 v106; // rcx
  int v107; // ebx
  int v108; // esi
  int v109; // r15d
  unsigned int LockArray_high; // ecx
  __int64 v111; // rdi
  __int64 v112; // rdi
  char *v113; // rsi
  __int64 v114; // rbx
  __int64 v115; // rbx
  unsigned int v116; // r12d
  LARGE_INTEGER v117; // rdx
  unsigned int v118; // edi
  int v119; // r13d
  int v120; // eax
  int v121; // eax
  int v122; // ecx
  __int64 v123; // r9
  __int64 v124; // r8
  unsigned __int64 v125; // rcx
  int v126; // edx
  char *v127; // r8
  unsigned __int64 v128; // rdx
  unsigned __int64 v129; // rcx
  int v130; // ecx
  __int64 QuadPart; // r12
  LARGE_INTEGER v132; // rax
  LARGE_INTEGER v133; // r8
  unsigned __int64 v134; // rax
  __int64 v135; // rdx
  int *v136; // rdi
  unsigned __int64 v137; // r12
  __int16 v138; // ax
  unsigned __int64 v139; // rsi
  __int64 v140; // rcx
  unsigned int v141; // r13d
  __int64 v142; // r12
  unsigned __int64 v143; // rbx
  int v144; // r15d
  char *v145; // rcx
  LARGE_INTEGER v146; // r8
  __int64 v147; // rbx
  int v148; // r13d
  int v149; // r15d
  __int16 v150; // ax
  int v151; // ecx
  _QWORD *v152; // rax
  __int64 v153; // rcx
  char *v154; // rcx
  __int64 v155; // r8
  __int64 v156; // rdx
  unsigned int v157; // r8d
  unsigned int v158; // edx
  _QWORD *v159; // r9
  __int64 v160; // rdx
  int v161; // eax
  int v162; // edx
  int v163; // r8d
  __int64 v164; // rcx
  __int64 v165; // rax
  __int128 *v166; // rax
  __int128 v167; // xmm0
  _OWORD *v168; // rax
  __int64 v169; // rcx
  unsigned int v170; // edx
  LARGE_INTEGER v171; // r10
  __int16 v172; // ax
  __int16 v173; // r9
  __int64 PktMonContext; // rax
  _QWORD *v175; // rbx
  __int64 v176; // rdx
  int v177; // eax
  __int64 v178; // r10
  void *v179; // rdx
  __int16 v180[4]; // [rsp+20h] [rbp-E0h]
  __int16 v181[4]; // [rsp+20h] [rbp-E0h]
  char v182[8]; // [rsp+28h] [rbp-D8h]
  char v183[8]; // [rsp+28h] [rbp-D8h]
  char v184[8]; // [rsp+28h] [rbp-D8h]
  __int64 v185; // [rsp+30h] [rbp-D0h]
  __int64 v186; // [rsp+38h] [rbp-C8h]
  __int64 v187; // [rsp+40h] [rbp-C0h]
  int v188; // [rsp+60h] [rbp-A0h] BYREF
  char v189; // [rsp+64h] [rbp-9Ch] BYREF
  char v190[3]; // [rsp+65h] [rbp-9Bh] BYREF
  __int64 v191; // [rsp+68h] [rbp-98h] BYREF
  char *PartitionFromKey; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-88h] BYREF
  int v194; // [rsp+80h] [rbp-80h]
  int v195; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v196; // [rsp+8Ch] [rbp-74h] BYREF
  __int128 v197; // [rsp+90h] [rbp-70h] BYREF
  __int64 v198[2]; // [rsp+A0h] [rbp-60h]
  __int128 v199; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v200; // [rsp+C0h] [rbp-40h]
  __int128 v201; // [rsp+D0h] [rbp-30h]
  __int128 v202; // [rsp+E0h] [rbp-20h]
  _QWORD *v203; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v204; // [rsp+F8h] [rbp-8h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  _KLOCK_QUEUE_HANDLE v206; // [rsp+118h] [rbp+18h] BYREF
  GUID v207; // [rsp+130h] [rbp+30h] BYREF
  GUID v208; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int128 v209; // [rsp+150h] [rbp+50h] BYREF
  GUID v210; // [rsp+160h] [rbp+60h] BYREF
  __int128 v211; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v212[3]; // [rsp+180h] [rbp+80h] BYREF
  GUID v213; // [rsp+1B0h] [rbp+B0h] BYREF
  GUID v214; // [rsp+1C0h] [rbp+C0h] BYREF
  _OWORD v215[3]; // [rsp+1D0h] [rbp+D0h] BYREF
  GUID v216; // [rsp+200h] [rbp+100h] BYREF

  v6 = a5;
  v7 = *(unsigned __int16 *)(a2 + 548);
  v8 = a1;
  v191 = a1;
  memset(&v215[1], 0, 28);
  v9 = *a5;
  v10 = a4;
  *(_QWORD *)&v208.Data1 = a4;
  *(_QWORD *)&v210.Data1 = a2;
  v12 = a2;
  *(_QWORD *)&v207.Data1 = a5;
  LOBYTE(v188) = 0;
  v195 = 0;
  v196 = 0;
  HIDWORD(v215[1]) = -1;
  v199 = 0LL;
  v200 = 0LL;
  v201 = 0LL;
  v202 = 0LL;
  v215[0] = 0LL;
  v197 = 0LL;
  *(_OWORD *)v198 = 0LL;
  v211 = 0LL;
  if ( v7 != v9 )
  {
    *(_WORD *)(a2 + 548) = v9;
  }
  v13 = *(unsigned __int16 *)(a2 + 804);
  if ( (v13 & 8) != 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v13 & 0x80u) != 0LL) && (unk_140236823 & 0x10) != 0 )
    {
      *(_QWORD *)v184 = *a3;
      *(_QWORD *)v210.Data4 = 0LL;
      *(_QWORD *)&v210.Data1 = a2;
      McTemplateK0pqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_SILENTMODE,
        &v210,
        a2,
        2,
        *(_QWORD *)v184);
    }
    LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
    v51 = *a3;
    if ( *a3 != v10 )
    {
      v52 = 192 * v13;
      do
      {
        v53 = *(_QWORD *)(v51 + 80);
        *(_DWORD *)(*(_QWORD *)(v51 + 8) + 140LL) = 0;
        TcpLogPacketDiscard(v8, (__int64 *)v51, 7, -536853242);
        ++*(_DWORD *)(v52 + *(_QWORD *)(v8 + 128) + 96);
        if ( (*(_BYTE *)(v53 + 13) & 4) == 0 )
        {
          ++*(_DWORD *)(v52 + *(_QWORD *)(v8 + 128) + 100);
        }
        if ( (*(_BYTE *)(v51 + 16) & 8) == 0 )
        {
          v54 = *(_QWORD *)(v51 + 80);
          if ( v54 )
          {
            v55 = 4 * (*(unsigned __int8 *)(v54 + 12) >> 4);
            v56 = *(_NET_BUFFER **)(*(_QWORD *)(v51 + 8) + 8LL);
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
            *(_DWORD *)(v51 + 48) -= v55;
          }
        }
        v51 = *(_QWORD *)v51;
      }
      while ( v51 != v10 );
    }
    *a3 = v10;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
    return TcpDereferenceTcb(v12, v27);
  }
  v14 = (int *)*a3;
  v203 = &v204;
  PartitionFromKey = (char *)v14;
  v204 = 0LL;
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
            &v188);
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
    *(_QWORD *)&v199 = *a3;
    *((_QWORD *)&v200 + 1) = *(_QWORD *)(v17 + 80);
    LODWORD(v201) = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v200 + 1) + 4LL));
    DWORD1(v201) = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v200 + 1) + 8LL));
    LOWORD(v202) = *(unsigned __int8 *)(*((_QWORD *)&v200 + 1) + 13LL);
    DWORD2(v201) = (unsigned __int16)__ROR2__(*(_WORD *)(*((_QWORD *)&v200 + 1) + 14LL), 8) << *(_BYTE *)(v12 + 800);
    v20 = ((v202 & 2) != 0) + (v202 & 1) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 8LL) + 24LL);
    HIDWORD(v201) = v20;
    v21 = *(_BYTE *)(v19 + 92) & 3;
    DWORD2(v202) = 0;
    WORD2(v202) = 1;
    v22 = 1;
    BYTE2(v202) = v21 == 3;
    if ( *(_DWORD *)(*(_QWORD *)(v17 + 8) + 320LL) )
    {
      v58 = *(_WORD *)(v12 + 804);
      if ( (v58 & 2) == 0 )
      {
        *(_WORD *)(v12 + 804) = v58 | 2;
        OlmIncrementRscConnectionCount(v12);
        v20 = HIDWORD(v201);
      }
      WORD2(v202) = *(_WORD *)(*(_QWORD *)(v17 + 8) + 320LL);
      v59 = *v6;
      DWORD2(v202) = *(_DWORD *)(*(_QWORD *)(v17 + 8) + 328LL);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 24) + 128LL) + 192 * v59 + 24) += v20;
      ++*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 24) + 128LL) + 192LL * *v6 + 32);
      v22 = WORD2(v202);
    }
    v23 = *(_WORD *)(v12 + 776);
    if ( v23 && (v23 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(v12 + 928) + 24LL) += v22;
      v22 = WORD2(v202);
    }
    *(_QWORD *)(v12 + 512) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL);
    v24 = *a3;
    *(_QWORD *)&v211 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL) + (_QWORD)v211;
    v25 = *(_WORD *)(v12 + 776);
    if ( v25 && (v25 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL) + 24LL) )
    {
      *(_QWORD *)(**(_QWORD **)(v12 + 928) + 8LL) += v22;
    }
    TcpTcbFastDatagram((LARGE_INTEGER *)v12, (__int64 *)&v199, &v203, v6, v215, (__int64)&v197);
    if ( (_QWORD)v199 )
    {
      if ( HIDWORD(v198[0]) )
      {
        if ( (*(_DWORD *)(v12 + 120) & 2) == 0 )
        {
          goto LABEL_25;
        }
        TcpProcessFastDatagramBatch((PKSPIN_LOCK)v12, (__int64)&v197, v6);
        if ( (*(_DWORD *)(v12 + 120) & 2) == 0 )
        {
          goto LABEL_23;
        }
      }
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      ++*((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber);
      if ( !TcpTcbCarefulDatagram(v8, v12, &v199, (__int64)&v203, v6, &v195, (int *)&v196, (__int64)v215) )
      {
        v41 = v195;
        if ( v195 != 34 )
        {
          v42 = v196;
          v43 = (__int64 *)v199;
          v194 = v196;
          LODWORD(v42) = HIDWORD(KeGetPcr()[1].LockArray);
          v44 = *(__int16 **)(v199 + 80);
          ++*((_QWORD *)TcpipTransportDropCounters + 40 * v42 + v195);
          if ( (unk_140236826 & 0x40) != 0 )
          {
            if ( v44 )
            {
              v172 = *v44;
              v173 = v44[1];
            }
            else
            {
              v172 = 0;
              v173 = 0;
            }
            InetLogPacketDrop((__int64)v43, *(_WORD *)(v191 + 24), 6, v173, v172, v41);
          }
          if ( byte_140231D10
            && v43[1]
            && (PktMonContext = InetGetPktMonContext(v191, v43[7]),
                PerformanceFrequency.QuadPart = PktMonContext,
                (v171.QuadPart = PktMonContext) != 0) )
          {
            if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
            {
              memset(v212, 0, sizeof(v212));
              v165 = v43[4];
              LOWORD(v212[0]) = *(_WORD *)(v191 + 24);
              BYTE8(v212[2]) = 6;
              v166 = **(__int128 ***)(v165 + 16);
              if ( LOWORD(v212[0]) == 23 )
              {
                v167 = *v166;
                v168 = (_OWORD *)v43[3];
                *(_OWORD *)((char *)v212 + 8) = v167;
                *(_OWORD *)((char *)&v212[1] + 8) = *v168;
              }
              else
              {
                DWORD2(v212[0]) = *(_DWORD *)v166;
                DWORD2(v212[1]) = *(_DWORD *)v43[3];
              }
              if ( v44 )
              {
                v169 = v43[1];
                v170 = *((unsigned __int8 *)v44 + 12);
                WORD5(v212[2]) = __ROR2__(v44[1], 8);
                WORD6(v212[2]) = __ROR2__(*v44, 8);
                NetioRetreatNetBuffer(*(_NET_BUFFER **)(v169 + 8), 4 * (v170 >> 4), 0);
                v171 = PerformanceFrequency;
              }
              if ( byte_140231D10 && (*(_DWORD *)(v171.QuadPart + 56) & 2) != 0 )
              {
                v177 = InetToPktMonDropReason(v41);
                PktMonClientNblDrop(v178, v43[1], 5u, (__int64)v212, 1, 1u, v177, v194);
              }
              if ( v44 )
              {
                NetioAdvanceNetBuffer(*(_NET_BUFFER **)(v43[1] + 8), 4 * (*((unsigned __int8 *)v44 + 12) >> 4));
              }
            }
            v179 = (void *)v43[7];
            v8 = v191;
            InetReleasePktMonContext(v191, v179);
          }
          else
          {
            v8 = v191;
          }
        }
        v45 = *v6;
        v46 = (char *)qword_140230818;
        v47 = v199;
        v48 = (unsigned __int64)*v6 << 6;
        v49 = *(_QWORD *)(v199 + 8);
        if ( *(_QWORD *)((char *)qword_140230818 + v48 + 40) )
        {
          **(_QWORD **)((char *)qword_140230818 + v48 + 48) = v49;
        }
        else
        {
          *(_QWORD *)((char *)qword_140230818 + v48 + 40) = v49;
        }
        *(_QWORD *)&v46[v48 + 48] = v49;
        TcpScheduleFlushDelay(v45);
        *(_QWORD *)(v47 + 8) = 0LL;
      }
      v50 = *(_QWORD *)*a3;
      *a3 = v50;
      if ( v50 == v10 )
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
  v61 = *a3;
  if ( *a3 == *(_QWORD *)*a3 )
  {
    goto LABEL_94;
  }
  v62 = *(_QWORD *)*a3;
  while ( 2 )
  {
    v63 = *(_QWORD *)(v61 + 80);
    *(_DWORD *)(*(_QWORD *)(v61 + 8) + 140LL) = 0;
    TcpLogPacketDiscard(v8, (__int64 *)v61, 7, -536853243);
    v64 = *(_WORD *)v63;
    v65 = *(_WORD *)(v63 + 2);
    v66 = 4 * (*(unsigned __int8 *)(v63 + 12) >> 4);
    v67 = *(_WORD *)(v8 + 24);
    v16 = *(_DWORD *)(v61 + 48) - v66;
    if ( v67 == 2 )
    {
      v68 = WfpInTransportShimV4Discard(
              *(_QWORD *)(v61 + 32),
              *(unsigned int **)(v61 + 24),
              6,
              v65,
              v64,
              *(_BYTE *)(v61 + 16) & 1,
              v16,
              v66,
              *(int ***)(v61 + 56),
              *(_DWORD *)(v61 + 64),
              *(_QWORD *)(v61 + 8),
              4);
      goto LABEL_80;
    }
    v69 = 1;
    if ( v67 == 23 )
    {
      v68 = WfpInTransportShimV6Discard(
              *(_QWORD *)(v61 + 32),
              *(_DWORD **)(v61 + 24),
              6,
              v65,
              v64,
              *(_BYTE *)(v61 + 16) & 1,
              v16,
              v66,
              *(int ***)(v61 + 56),
              *(_DWORD *)(v61 + 64),
              *(_QWORD *)(v61 + 8),
              4);
LABEL_80:
      v69 = v68;
    }
    if ( dword_14022C424 )
    {
      v216 = 0LL;
      if ( (unk_14023682C & 8) != 0 )
      {
        LODWORD(v186) = 0;
        LODWORD(v185) = v69;
        *(_DWORD *)v182 = 8;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          &v216,
          0LL,
          0LL,
          *(_QWORD *)v182,
          v185,
          v186);
      }
    }
    if ( (*(_BYTE *)(v63 + 13) & 4) != 0 )
    {
      v8 = v191;
    }
    else
    {
      v70 = v69 == 1;
      v8 = v191;
      if ( v70 )
      {
        LODWORD(v186) = 0;
        TcpResetSend(
          0LL,
          v63,
          v191,
          *(_QWORD *)(v61 + 32),
          *(IN6_ADDR **)(v61 + 24),
          *(_DWORD *)(v61 + 20),
          *(_BYTE *)(v61 + 16) & 1,
          v186);
      }
    }
    if ( (*(_BYTE *)(v61 + 16) & 8) == 0 )
    {
      v71 = *(_QWORD *)(v61 + 80);
      if ( v71 )
      {
        v72 = 4 * (*(unsigned __int8 *)(v71 + 12) >> 4);
        v73 = *(_NET_BUFFER **)(*(_QWORD *)(v61 + 8) + 8LL);
        v74 = v73->CurrentMdlOffset;
        if ( v74 < v72 )
        {
          NdisRetreatNetBufferDataStart(v73, v72, 0, NetioAllocateMdl);
        }
        else
        {
          v73->DataOffset -= v72;
          v73->DataLength += v72;
          v73->CurrentMdlOffset = v74 - v72;
        }
        *(_DWORD *)(v61 + 48) -= v72;
      }
    }
    v61 = *(_QWORD *)v61;
    if ( v61 != v62 )
    {
      continue;
    }
    break;
  }
  v10 = *(_QWORD *)&v208.Data1;
  v6 = *(unsigned int **)&v207.Data1;
LABEL_94:
  v75 = *(_QWORD *)*a3;
  *a3 = v75;
  if ( v75 != v10 )
  {
    v14 = (int *)PartitionFromKey;
    goto LABEL_5;
  }
LABEL_23:
  if ( !HIDWORD(v198[0]) )
  {
    goto LABEL_27;
  }
  if ( (*(_DWORD *)(v12 + 120) & 2) == 0 || *a3 != v10 || (v138 = *(_WORD *)(v12 + 804), (v138 & 0x800) == 0) )
  {
LABEL_25:
    KeBugCheck(0x4Fu);
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v138 & 0x80u) != 0) )
  {
    v207 = 0LL;
    if ( (unk_140236823 & 8) != 0 )
    {
      v161 = (*(_DWORD *)(v12 + 808) >> 8) & 1;
      *(_QWORD *)&v207.Data1 = v12;
      LODWORD(v187) = v161;
      *(_DWORD *)v180 = HIDWORD(v198[0]);
      *(_DWORD *)v182 = v198[0];
      McTemplateK0pqqppq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v16,
        &v207,
        v12,
        *(_QWORD *)v180,
        *(_QWORD *)v182,
        v197,
        v187);
    }
  }
  v139 = v12 + 552;
  v140 = 320LL * *v6;
  if ( (*(_DWORD *)(v12 + 808) & 0x100) != 0 )
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v140 + 248);
    v141 = *v6;
    v142 = LODWORD(v198[0]);
    v188 = v6[1];
    v191 = *((_QWORD *)&v197 + 1);
    PartitionFromKey = (char *)v197;
    *(_QWORD *)&v208.Data1 = 0LL;
    PerformanceFrequency.QuadPart = 0LL;
    v194 = v141;
    v189 = 0;
    v190[0] = 0;
    v143 = (unsigned __int64)v141 << 6;
    v144 = TcpCovetNetBufferList(v12, (__int64 *)&PartitionFromKey, &v191, &v208, (__int64 *)&PerformanceFrequency, 0LL);
    if ( *(_QWORD *)&v208.Data1 )
    {
      v145 = (char *)qword_140230818;
      v146 = PerformanceFrequency;
      if ( *(_QWORD *)((char *)qword_140230818 + v143 + 40) )
      {
        **(_QWORD **)((char *)qword_140230818 + v143 + 48) = *(_QWORD *)&v208.Data1;
      }
      else
      {
        *(_QWORD *)((char *)qword_140230818 + v143 + 40) = *(_QWORD *)&v208.Data1;
      }
      *(LARGE_INTEGER *)&v145[v143 + 48] = v146;
      TcpScheduleFlushDelay(v141);
    }
    if ( v144 < 0 )
    {
      v154 = (char *)qword_140230818;
      v155 = v191;
      if ( *(_QWORD *)((char *)qword_140230818 + v143 + 40) )
      {
        **(_QWORD **)((char *)qword_140230818 + v143 + 48) = PartitionFromKey;
      }
      else
      {
        *(_QWORD *)((char *)qword_140230818 + v143 + 40) = PartitionFromKey;
      }
      *(_QWORD *)&v154[v143 + 48] = v155;
      TcpScheduleFlushDelay(v141);
      *(_QWORD *)(v12 + 632) -= v142;
    }
    else
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
      {
        __fastfail(0xEu);
      }
      v147 = *(_QWORD *)(v12 + 904);
      v148 = 0;
      if ( (*(_DWORD *)(v147 + 48) & 0x200) == 0 )
      {
        v148 = InitializeEndpointContextFromParentContext(*(PKSPIN_LOCK *)(v12 + 904));
      }
      if ( v148 < 0 )
      {
        v149 = 0;
      }
      else
      {
        v149 = WfpStreamInspectReceive(v147, 0LL, (__int64)PartitionFromKey, v191, v142, (__int64)&v189, (__int64)v190);
      }
      if ( dword_14022C424 )
      {
        v213 = 0LL;
        if ( (unk_14023682C & 8) != 0 )
        {
          LODWORD(v186) = v148;
          LODWORD(v185) = v149;
          *(_DWORD *)v183 = 3;
          *(_QWORD *)&v213.Data1 = v12;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            &v213,
            v12,
            v147,
            *(_QWORD *)v183,
            v185,
            v186);
        }
      }
      if ( v189 )
      {
        *(_DWORD *)(v12 + 808) &= ~0x100u;
      }
      if ( v149 == 1 )
      {
        v157 = v188;
        v158 = v194;
        v159 = (_QWORD *)v191;
        *(_QWORD *)(v12 + 632) -= v142;
        TcpDeliverReceive(
          (LARGE_INTEGER *)v12,
          (_QWORD *)(v12 + 552),
          (int *)PartitionFromKey,
          v159,
          v142,
          v158,
          v157,
          1);
        TcpDereferenceTcb(v12, v160);
      }
      else if ( v149 )
      {
        if ( !v190[0] )
        {
          v150 = *(_WORD *)(v12 + 648);
          if ( v150 != -1 )
          {
            *(_WORD *)(v12 + 648) = v150 + 1;
          }
          goto LABEL_141;
        }
        if ( v142 )
        {
          *(_DWORD *)(v12 + 528) += v142;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            *(_DWORD *)v183 = *(_DWORD *)(v12 + 528);
            *(_DWORD *)v181 = v142;
            WPP_SF_qDD(
              WPP_GLOBAL_Control->Logger,
              0xAu,
              (__int64)&WPP_d4b05c1248773adea6152348c689b8d0_Traceguids,
              v12,
              *(_QWORD *)v181,
              *(_QWORD *)v183);
          }
          *(_DWORD *)(v12 + 544) -= v142;
          if ( (*(_BYTE *)(v12 + 776) & 1) != 0 )
          {
            *(_QWORD *)(**(_QWORD **)(v12 + 928) + 48LL) += v142;
          }
          if ( (*(_BYTE *)(v12 + 793) & 0x40) != 0 )
          {
            goto LABEL_291;
          }
          v151 = *(_DWORD *)(v12 + 124);
          if ( (v151 & 0x40) != 0 )
          {
            v162 = *(_DWORD *)(v12 + 120);
            v163 = *(_DWORD *)(v12 + 528);
            if ( (v162 & 0x1000000) != 0 )
            {
              if ( *(_DWORD *)(v12 + 536) - v163 <= 0 )
              {
                *(_DWORD *)(v12 + 124) = v151 & 0xFFFFFFBF;
                *(_DWORD *)(v12 + 120) = v162 & 0xFEFFFFFF;
                TcpSwitchTcbInput(v12);
                if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v164) + 24) )
                {
                  *(_BYTE *)(v12 + 795) |= 1u;
                }
                goto LABEL_291;
              }
            }
            else if ( *(_DWORD *)(v12 + 532) - v163 <= 0 )
            {
              *(_DWORD *)(v12 + 120) = v162 | 0x1000000;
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
              v139 = *(_QWORD *)(v12 + 656);
            }
            if ( v139 && *(_QWORD *)(v139 + 24) )
            {
              goto LABEL_291;
            }
LABEL_301:
            *(_BYTE *)(v12 + 795) &= ~1u;
          }
LABEL_291:
          *(_DWORD *)(v12 + 120) |= 0x400u;
          *(_QWORD *)(v12 + 640) += v142;
          v152 = *(_QWORD **)(v12 + 656);
          if ( v152 )
          {
            v153 = v152[4] + v152[9] + v152[10] - v152[11];
          }
          else
          {
            v153 = 0LL;
          }
          if ( !(v153 + *(_QWORD *)(v12 + 584)
                      + *(_QWORD *)(v12 + 624)
                      + *(_QWORD *)(v12 + 632)
                      - *(_QWORD *)(v12 + 640)) )
          {
            TcpDelayOrScheduleAck(v12, v194, v188, 1);
          }
        }
      }
      else
      {
        *(_QWORD *)(v12 + 632) -= v142;
        *(_DWORD *)(v12 + 120) |= 0x200u;
        TcpAbortTcbDelivery((_DWORD *)v12, -1073741790);
        TcpDereferenceTcb(v12, v156);
      }
    }
  }
  else
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v140 + 256);
    TcpDeliverReceive(
      (LARGE_INTEGER *)v12,
      (_QWORD *)(v12 + 552),
      (int *)v197,
      *((_QWORD **)&v197 + 1),
      LODWORD(v198[0]),
      *v6,
      v6[1],
      0);
  }
LABEL_141:
  if ( (*(_DWORD *)(v12 + 120) & 2) != 0 )
  {
    v91 = *(_QWORD **)(v12 + 656);
    if ( v91 )
    {
      v92 = v91[4] + v91[9] + v91[10];
    }
    else
    {
      v92 = 0LL;
    }
    if ( !(v92 + *(_QWORD *)(v12 + 584) + *(_QWORD *)(v12 + 624) + *(_QWORD *)(v12 + 632)) )
    {
      v93 = HIDWORD(v198[0]);
      v94 = v6[1];
      v95 = *v6;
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
              {
                __fastfail(0xEu);
              }
              v104 = qword_140230818;
              v105 = v12 + 704;
              *(_DWORD *)(v12 + 120) |= 0x400000u;
              v106 = v95 << 6;
              *(_QWORD *)(v12 + 704) = 0LL;
              if ( v104[8 * v95 + 1] )
              {
                **(_QWORD **)((char *)v104 + v106 + 16) = v105;
              }
              else
              {
                *(_QWORD *)((char *)v104 + v106 + 8) = v105;
              }
              *(_QWORD *)((char *)v104 + v106 + 16) = v105;
              TcpScheduleFlushDelay(v95);
            }
            if ( v93 )
            {
              v130 = *(unsigned __int8 *)(v12 + 180);
              if ( (unsigned int)(v97 + v130 - 1) > 0xFF )
              {
                *(_BYTE *)(v12 + 180) = -1;
              }
              else
              {
                *(_BYTE *)(v12 + 180) = v130 + v93;
              }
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
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
            }
            v101 = v98 + v94;
            if ( v98 + v94 != *(_DWORD *)(v12 + 1188) )
            {
              if ( !v101 )
              {
                v101 = 1;
              }
              *(_DWORD *)(v12 + 1188) = v101;
              v102 = *(_DWORD *)(v12 + 1176);
              if ( !v102 || v101 - v102 < 0 )
              {
                LOWORD(v188) = PartitionCount;
                PerformanceFrequency.QuadPart = (LONGLONG)TcpGetPartitionFromKey(v99);
                *(_QWORD *)&v207.Data1 = *(_QWORD *)PerformanceFrequency.QuadPart;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)&v207.Data1, &LockHandle);
                while ( *(_DWORD *)(*(_QWORD *)&v207.Data1 + 8LL) )
                {
                  ;
                }
                while ( (_WORD)v188 != PartitionCount )
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  LOWORD(v188) = PartitionCount;
                  PerformanceFrequency.QuadPart = (LONGLONG)TcpGetPartitionFromKey(v99);
                  *(_QWORD *)&v207.Data1 = *(_QWORD *)PerformanceFrequency.QuadPart;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)&v207.Data1, &LockHandle);
                  while ( *(_DWORD *)(*(_QWORD *)&v207.Data1 + 8LL) )
                  {
                    ;
                  }
                }
                QuadPart = PerformanceFrequency.QuadPart;
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(PerformanceFrequency.QuadPart + 64)) )
                {
                  RtlResumeTimerWheel(*(_QWORD *)(QuadPart + 64), v94);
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
              *(_QWORD *)v214.Data4 = 0LL;
              *(_QWORD *)&v214.Data1 = v12;
              LODWORD(v185) = v95;
              *(_DWORD *)v183 = v98;
              *(_DWORD *)v181 = 2;
              McTemplateK0pqqqxx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                240 * v95,
                &v214,
                v12,
                *(_QWORD *)v181,
                *(_QWORD *)v183,
                v185,
                *((_QWORD *)TimerTable + 30 * v95 + 3),
                *((_QWORD *)TimerTable + 30 * v95 + 2));
            }
          }
        }
      }
    }
    v107 = HIDWORD(v198[0]);
    v108 = v198[1];
    v109 = v198[0];
    if ( (*(_BYTE *)(v12 + 794) & 4) != 0 )
    {
      v116 = *v6;
      v117 = *(LARGE_INTEGER *)(v12 + 64);
      v118 = v6[1];
      v119 = *(_DWORD *)(v12 + 764);
      *(_QWORD *)&v206.OldIrql = 0LL;
      v120 = *(_DWORD *)(v12 + 120);
      v194 = v116;
      *(_BYTE *)(v12 + 754) = 0;
      PerformanceFrequency = v117;
      v206.LockQueue = 0LL;
      if ( (v120 & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v117 = PerformanceFrequency;
      }
      v121 = v118 + v119;
      if ( v118 + v119 != *(_DWORD *)(v12 + 1196) )
      {
        if ( !v121 )
        {
          v121 = 1;
        }
        *(_DWORD *)(v12 + 1196) = v121;
        v122 = *(_DWORD *)(v12 + 1176);
        if ( !v122 || v121 - v122 < 0 )
        {
          LOWORD(v188) = PartitionCount;
          PartitionFromKey = TcpGetPartitionFromKey(v117.QuadPart);
          *(_QWORD *)&v207.Data1 = *(_QWORD *)PartitionFromKey;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)&v207.Data1, &v206);
          while ( *(_DWORD *)(*(_QWORD *)&v207.Data1 + 8LL) )
          {
            ;
          }
          if ( (_WORD)v188 != PartitionCount )
          {
            v137 = PerformanceFrequency.QuadPart;
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v206);
              LOWORD(v188) = PartitionCount;
              PartitionFromKey = TcpGetPartitionFromKey(v137);
              *(_QWORD *)&v207.Data1 = *(_QWORD *)PartitionFromKey;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)&v207.Data1, &v206);
              while ( *(_DWORD *)(*(_QWORD *)&v207.Data1 + 8LL) )
              {
                ;
              }
            }
            while ( (_WORD)v188 != PartitionCount );
            v116 = v194;
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
          {
            v135 = v118;
            v136 = (int *)PartitionFromKey;
            RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), v135);
          }
          else
          {
            v136 = (int *)PartitionFromKey;
          }
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v136 + 8), v12 + 1160) )
          {
            TcpPartitionUpdateNextExpirationTick((__int64)v136, *(_DWORD *)(v12 + 1176));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v206);
        }
      }
      if ( (unk_140236822 & 8) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
      {
        v209 = v12;
        LODWORD(v185) = v116;
        *(_DWORD *)v183 = v119;
        *(_DWORD *)v181 = 4;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          240LL * v116,
          (const GUID *)&v209,
          v12,
          *(_QWORD *)v181,
          *(_QWORD *)v183,
          v185,
          *((_QWORD *)TimerTable + 30 * v116 + 3),
          *((_QWORD *)TimerTable + 30 * v116 + 2));
      }
      if ( !*(_WORD *)(v12 + 812) )
      {
        v123 = *(_QWORD *)(v12 + 32);
        if ( !v123
          || (v124 = *(_QWORD *)(v12 + 920)) == 0
          || (v125 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
              *(_DWORD *)(v123 + 32) != (_DWORD)v125)
          || *(_DWORD *)(v124 + 32) != (_DWORD)v125 )
        {
          v126 = *(_DWORD *)(v12 + 120);
          *(_DWORD *)(v12 + 120) = v126 | 0x10000;
          if ( (v126 & 0x400000) == 0 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
            {
              __fastfail(0xEu);
            }
            v127 = (char *)qword_140230818;
            v128 = v12 + 704;
            *(_DWORD *)(v12 + 120) |= 0x400000u;
            v129 = (unsigned __int64)v116 << 6;
            *(_QWORD *)(v12 + 704) = 0LL;
            if ( *(_QWORD *)&v127[v129 + 8] )
            {
              **(_QWORD **)&v127[v129 + 16] = v128;
            }
            else
            {
              *(_QWORD *)&v127[v129 + 8] = v128;
            }
            *(_QWORD *)&v127[v129 + 16] = v128;
            TcpScheduleFlushDelay(v116);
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
          v207 = 0LL;
          if ( (unk_140236822 & 8) != 0 )
          {
            *(_DWORD *)v183 = 0;
            *(_DWORD *)v181 = 4;
            *(_QWORD *)&v207.Data1 = v12;
            McTemplateK0pqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_TCB_STOP_TIMER,
              &v207,
              v12,
              *(_QWORD *)v181,
              *(_QWORD *)v183);
          }
        }
      }
    }
    *(_DWORD *)(v12 + 808) &= ~0x40u;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0) )
    {
      v208 = 0LL;
      if ( (unk_140236823 & 1) != 0 )
      {
        LODWORD(v185) = v107;
        *(_DWORD *)v183 = v108;
        *(_DWORD *)v181 = v109;
        *(_QWORD *)&v208.Data1 = v12;
        McTemplateK0pqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DATA_TRANSFER_RECEIVE_V1,
          &v208,
          v12,
          *(_QWORD *)v181,
          *(_QWORD *)v183,
          v185);
      }
    }
    if ( *(char *)(v12 + 776) < 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v111 = *(_QWORD *)(v12 + 928);
      v85 = v198[0];
      v188 = v198[0];
      v112 = *(_QWORD *)(v111 + 56);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v113 = (char *)TimerTable;
        v114 = 240LL * LockArray_high;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *(_QWORD *)((char *)TimerTable + v114 + 24) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v132 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v133 = PerformanceFrequency;
          *(_QWORD *)&v113[v114 + 24] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v134 = (1000000LL * v132.LowPart + ((1000000 * HIDWORD(v132.QuadPart) % (unsigned __int64)v133.QuadPart) << 32))
               / v133.QuadPart
               + ((1000000 * HIDWORD(v132.QuadPart) / (unsigned __int64)v133.QuadPart) << 32);
          if ( (__int64)(*(_QWORD *)&v113[v114 + 16] - v134) > 0 )
          {
            v134 = *(_QWORD *)&v113[v114 + 16];
          }
          *(_QWORD *)&v113[v114 + 16] = v134;
        }
        v115 = *(_QWORD *)&v113[v114 + 16];
      }
      else
      {
        LODWORD(v115) = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 6u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        *(_DWORD *)v181 = v85;
        WPP_SF_qD(
          WPP_GLOBAL_Control->Logger,
          0x1Bu,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          v12,
          *(_QWORD *)v181);
      }
      if ( (int)v115 - *(_DWORD *)(v112 + 24) - *(_DWORD *)(v112 + 20) >= 0 )
      {
        if ( v112 == *(_QWORD *)(*(_QWORD *)(v12 + 928) + 56LL) )
        {
          TcpBwUpdateCwndEstimate(v12);
          v76 = 1;
        }
        else
        {
          v76 = 0;
        }
        v77 = *(_DWORD *)(v112 + 20) + *(_DWORD *)(v112 + 24);
        v78 = 0;
        while ( (int)v115 - v77 >= 0 )
        {
          if ( v78 >= 0x10u )
          {
            goto LABEL_115;
          }
          v79 = *(_BYTE *)(v112 + 16);
          v80 = v79 + 1;
          if ( v79 == 15 )
          {
            v80 = 0;
          }
          v81 = *(_QWORD *)(v112 + 32);
          *(_BYTE *)(v112 + 16) = v80;
          *(_DWORD *)(v81 + 4LL * v80) = 0;
          *(_DWORD *)(v112 + 20) = v77;
          v77 += *(_DWORD *)(v112 + 24);
          ++v78;
        }
        if ( v78 < 0x10u )
        {
          v82 = 1000;
          goto LABEL_118;
        }
LABEL_115:
        v82 = 1000;
        *(_DWORD *)(v112 + 20) = v115;
        v83 = 1000;
        if ( *(_DWORD *)(v12 + 712) >> 3 > 0x3E8u )
        {
          v83 = *(_DWORD *)(v12 + 712) >> 3;
        }
        *(_DWORD *)(v112 + 24) = v83 / 0xF;
LABEL_118:
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          *(_DWORD *)v183 = 16;
          *(_DWORD *)v181 = v78;
          WPP_SF_qDD(
            WPP_GLOBAL_Control->Logger,
            0x14u,
            (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            v12,
            *(_QWORD *)v181,
            *(_QWORD *)v183);
        }
        TcpBwUpdateEre(v12, (unsigned int *)v112, v78 >= 0x10u);
        v84 = *(_WORD *)(v12 + 776);
        if ( v76 )
        {
          if ( (v84 & 0x80u) == 0 )
          {
            goto LABEL_121;
          }
LABEL_125:
          v86 = *(_DWORD *)(v112 + 24);
          if ( *(_DWORD *)(v12 + 712) >> 3 > 0x3E8u )
          {
            v82 = *(_DWORD *)(v12 + 712) >> 3;
          }
          v87 = v82;
          v88 = (v82 * (unsigned __int128)0x8888888888888889uLL) >> 64;
          v89 = v82 / 0xF;
          v90 = v87 / 0xF - v86;
          if ( v87 / 0xF <= v86 )
          {
            v90 = v86 - v87 / 0xF;
          }
          if ( v86 >> 2 <= v90 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 5u
              && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
            {
              *(_DWORD *)v183 = v88 >> 3;
              *(_DWORD *)v181 = *(_DWORD *)(v112 + 24);
              WPP_SF_qDD(
                WPP_GLOBAL_Control->Logger,
                0x15u,
                (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                v12,
                *(_QWORD *)v181,
                *(_QWORD *)v183);
            }
            *(_DWORD *)(v112 + 24) = v89;
            if ( v78 < 0x10u )
            {
              memset(*(void **)(v112 + 32), 0, 0x40uLL);
              *(_DWORD *)(v112 + 20) = v115;
            }
          }
        }
        else if ( (v84 & 0x40) != 0 )
        {
          goto LABEL_125;
        }
LABEL_121:
        v85 = v188;
      }
      if ( *(char *)(v12 + 776) < 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v112 + 32) + 4LL * *(unsigned __int8 *)(v112 + 16)) += v85;
      }
    }
  }
  v198[0] = 0LL;
  v197 = 0uLL;
LABEL_27:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
LABEL_28:
  PsUpdateNetworkCounters(*(_QWORD *)(v12 + 848), (__int64)&v211, 16LL);
  v28 = v204;
  if ( v204 )
  {
    v29 = 0LL;
    v191 = 0LL;
    v30 = &v191;
    v31 = 0LL;
    do
    {
      v32 = v28;
      v27 = (__int64)v28;
      v33 = (int *)v28;
      v34 = v28;
      v28 = (_QWORD *)*v28;
      if ( dword_14022C424 )
      {
        v35 = v32[10];
        if ( !TcpipTraceFiltersExist || *(char *)(v35 + 804) < 0 )
        {
          v209 = 0LL;
          if ( (unk_140236822 & 0x40) != 0 )
          {
            *(_QWORD *)&v209 = v35;
            McTemplateK0pzqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v27, (const GUID *)&v209);
            v27 = (__int64)v33;
          }
        }
      }
      v36 = (void (__fastcall *)(__int64, __int64))v34[4];
      if ( (v33[18] & 8) != 0 )
      {
        if ( v31 != v36 )
        {
          if ( v29 )
          {
            *v30 = 0LL;
            v175 = (_QWORD *)v191;
            v31(v191, v27);
            TcpFreeSendCompletions(v175, v176);
            v27 = (__int64)v33;
            v191 = 0LL;
            v30 = &v191;
          }
          v31 = (void (__fastcall *)(__int64, __int64))v34[4];
        }
        *((_QWORD *)v33 + 8) -= *((_QWORD *)v33 + 3);
        *v30 = v27 + 40;
        v30 = (__int64 *)(v27 + 40);
        v29 = v191;
      }
      else
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v36)(
          *((_QWORD *)v33 + 6),
          (unsigned int)v33[14],
          *((_QWORD *)v33 + 8) - *((_QWORD *)v33 + 3));
        TcpDereferenceTcb(*((_QWORD *)v33 + 10), v60);
        PplFreeToLookasideListProcessor(TcpSendRequestPool, v33, v33[26]);
      }
    }
    while ( v28 );
    v12 = *(_QWORD *)&v210.Data1;
    if ( v29 )
    {
      *v30 = 0LL;
      v37 = (_QWORD *)v191;
      ((void (__fastcall *)(__int64))v31)(v191);
      TcpFreeSendCompletions(v37, v38);
    }
  }
  return TcpDereferenceTcb(v12, v27);
}
