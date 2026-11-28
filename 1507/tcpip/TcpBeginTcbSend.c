/*
 * XREFs of TcpBeginTcbSend @ 0x1C001B930
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0001590 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00747A4 (TcpFastRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0075264 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00756D8 (TcpSackRetransmitTcbSend.c)
 * Callees:
 *     TcpLocateTcbSack @ 0x1C000154C (TcpLocateTcbSack.c)
 *     TcpCcmNotifyEvent @ 0x1C0019FB0 (TcpCcmNotifyEvent.c)
 *     TcpSegmentTcbSend @ 0x1C001CD00 (TcpSegmentTcbSend.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C001D4C0 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C006CBB4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpLocateTcbSend @ 0x1C0076114 (TcpLocateTcbSend.c)
 *     WfpAleInitializeEpochContext @ 0x1C0079774 (WfpAleInitializeEpochContext.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpComputeRtoTcbSend @ 0x1C00A14D8 (TcpComputeRtoTcbSend.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C011ABB0 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpQueryTimerTcb @ 0x1C011ADF0 (TcpQueryTimerTcb.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C011BA88 (TcpipTransferActivityIDToNBL.c)
 *     Template_pqpqqp @ 0x1C011BBAC (Template_pqpqqp.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     Template_pqqqq @ 0x1C011BD60 (Template_pqqqq.c)
 *     Template_pqqqqqqqq @ 0x1C011BEC8 (Template_pqqqqqqqq.c)
 *     Template_pqqqxxii @ 0x1C011C11C (Template_pqqqxxii.c)
 *     WPP_SF_qd @ 0x1C012F3F4 (WPP_SF_qd.c)
 */

__int64 __fastcall TcpBeginTcbSend(
        __int64 a1,
        int *a2,
        unsigned int a3,
        char a4,
        _WORD *a5,
        unsigned __int8 *a6,
        int a7,
        unsigned int a8)
{
  _WORD *v8; // r11
  int *v9; // r14
  unsigned int v10; // ebx
  __int64 v12; // r15
  unsigned __int8 v13; // r10
  int v14; // ecx
  unsigned int v15; // r12d
  __int64 v16; // rcx
  __int16 v17; // ax
  __int64 v18; // rcx
  unsigned __int64 v19; // r13
  int v20; // eax
  int v21; // ecx
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 **v29; // rbx
  __int64 v30; // rcx
  char *v31; // rax
  char *v32; // r9
  __int64 v33; // rcx
  __int64 v34; // rax
  const struct _TlgProvider_t *v35; // r10
  unsigned int v36; // ebx
  _QWORD *v37; // rax
  __int64 v38; // rcx
  __int16 v39; // ax
  __int64 **v40; // rbx
  __int64 *v41; // rdx
  int v42; // edi
  __int64 v43; // r12
  unsigned int v44; // r15d
  KSPIN_LOCK v45; // rbx
  KSPIN_LOCK *v46; // rdi
  __int64 v47; // rax
  __int16 v48; // cx
  __int64 v49; // rax
  unsigned int v50; // edx
  int v51; // ecx
  unsigned int v52; // eax
  __int64 v54; // rax
  __int64 v55; // r11
  int v56; // r9d
  unsigned int v57; // r8d
  __int64 v58; // rax
  unsigned int v59; // r8d
  unsigned int v60; // r9d
  unsigned int v61; // ecx
  unsigned int v62; // r10d
  unsigned int v63; // r10d
  __int64 *v64; // rax
  __int64 v65; // rdx
  __int64 v66; // r10
  __int64 v67; // rax
  __int64 v68; // r10
  __int64 v69; // rax
  PKSPIN_LOCK v70; // rax
  _QWORD *v71; // rcx
  __int64 v72; // rax
  int v73; // eax
  __int64 v74; // rcx
  int v75; // eax
  __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // rax
  int v79; // ecx
  __int64 v80; // rcx
  __int64 v81; // rdx
  int v82; // ecx
  __int16 v83; // ax
  __int64 v84; // rcx
  _QWORD *v85; // rdx
  __int64 v86; // rax
  int v87; // eax
  __int64 v88; // rcx
  int v89; // eax
  __int64 v90; // r13
  KSPIN_LOCK v91; // rbx
  KSPIN_LOCK *v92; // r15
  KSPIN_LOCK v93; // rax
  char v94; // al
  int v95; // eax
  __int64 v96; // r8
  int v97; // edx
  int v98; // eax
  __int16 v99; // cx
  int v100; // r9d
  int v101; // ecx
  int v102; // r9d
  unsigned int v103; // r8d
  __int64 v104; // rax
  __int64 v105; // rdx
  unsigned int v106; // r10d
  int v107; // eax
  int v108; // ecx
  int v109; // ecx
  int v110; // r8d
  int v111; // eax
  int v112; // ecx
  TraceLoggingHProvider v113; // rcx
  __int64 NetBufferMdlAndData; // rax
  __int64 v115; // rax
  char *v116; // rax
  LARGE_INTEGER v117; // rax
  LARGE_INTEGER v118; // r9
  LARGE_INTEGER v119; // r8
  unsigned __int16 v120; // dx
  unsigned __int64 v121; // rcx
  unsigned __int16 v122; // ax
  unsigned __int16 v123; // ax
  int v124; // eax
  int v125; // edx
  _DWORD *v126; // rcx
  unsigned int v127; // r8d
  int v128; // edx
  unsigned int v129; // edx
  int v130; // eax
  int v131; // ecx
  __int64 *v132; // rax
  int v133; // edx
  __int128 v134; // xmm0
  __int128 v135; // xmm1
  unsigned __int64 v136; // rax
  unsigned int v137; // ecx
  unsigned int *v138; // rdx
  __int64 v139; // rcx
  unsigned int v140; // eax
  unsigned int *v141; // rcx
  unsigned int v142; // eax
  signed __int32 *v143; // roff
  signed __int32 v144; // eax
  signed __int32 v145; // ett
  __int64 v146; // rdx
  __int16 v147; // r13
  __int16 v148; // di
  __int16 v149; // dx
  unsigned __int16 v150; // dx
  KSPIN_LOCK *v151; // rcx
  void *v152; // rdi
  __int64 v153; // rax
  __int64 v154; // r8
  __int64 v155; // rdx
  __int64 **v156; // rcx
  __int64 v157; // rcx
  void *v158; // rbx
  __int64 v159; // rdx
  __int64 v160; // r8
  __int64 v161; // rax
  __int64 v162; // r8
  __int64 v163; // rdx
  char v164; // al
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  int v166; // [rsp+38h] [rbp-C8h]
  int v167; // [rsp+40h] [rbp-C0h]
  ULONG BufferSize; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v169; // [rsp+60h] [rbp-A0h]
  char v170; // [rsp+61h] [rbp-9Fh]
  __int64 v171; // [rsp+68h] [rbp-98h]
  char *v172; // [rsp+68h] [rbp-98h]
  __int64 v173; // [rsp+68h] [rbp-98h]
  __int64 *v174; // [rsp+68h] [rbp-98h]
  int v175[2]; // [rsp+70h] [rbp-90h]
  unsigned int v176; // [rsp+70h] [rbp-90h]
  unsigned __int16 v177; // [rsp+70h] [rbp-90h]
  __int64 v178; // [rsp+78h] [rbp-88h]
  unsigned int v179; // [rsp+78h] [rbp-88h]
  __int64 v180; // [rsp+80h] [rbp-80h]
  unsigned int v181; // [rsp+80h] [rbp-80h]
  int v182; // [rsp+80h] [rbp-80h]
  char v183; // [rsp+88h] [rbp-78h] BYREF
  char v184[3]; // [rsp+89h] [rbp-77h] BYREF
  int v185; // [rsp+8Ch] [rbp-74h]
  __int64 v186; // [rsp+90h] [rbp-70h]
  unsigned int v187; // [rsp+98h] [rbp-68h]
  __int64 **v188; // [rsp+A0h] [rbp-60h]
  int v189; // [rsp+A8h] [rbp-58h]
  unsigned int v190; // [rsp+ACh] [rbp-54h] BYREF
  __int64 v191; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v192; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v193; // [rsp+C0h] [rbp-40h]
  __int64 v194; // [rsp+C8h] [rbp-38h]
  PKSPIN_LOCK SpinLock; // [rsp+D0h] [rbp-30h]
  __int64 v196; // [rsp+D8h] [rbp-28h]
  __int64 v197; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v198; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v199; // [rsp+F0h] [rbp-10h]
  _WORD *v200; // [rsp+F8h] [rbp-8h]
  __int64 v201; // [rsp+100h] [rbp+0h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+108h] [rbp+8h] BYREF
  __int64 v203; // [rsp+110h] [rbp+10h] BYREF
  int v204; // [rsp+118h] [rbp+18h] BYREF
  __int64 v206; // [rsp+128h] [rbp+28h]
  __int64 v207; // [rsp+130h] [rbp+30h]
  int v208; // [rsp+138h] [rbp+38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v210[2]; // [rsp+158h] [rbp+58h] BYREF
  __int64 v211; // [rsp+178h] [rbp+78h]
  struct _KLOCK_QUEUE_HANDLE v212; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v213; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v214; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v215; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v216; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v217[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  _QWORD v218[2]; // [rsp+208h] [rbp+108h] BYREF
  _QWORD v219[2]; // [rsp+218h] [rbp+118h] BYREF
  _QWORD v220[2]; // [rsp+228h] [rbp+128h] BYREF
  _QWORD v221[2]; // [rsp+238h] [rbp+138h] BYREF
  _QWORD v222[2]; // [rsp+248h] [rbp+148h] BYREF
  _QWORD v223[2]; // [rsp+258h] [rbp+158h] BYREF

  v8 = a5;
  v9 = a2;
  v10 = a7;
  v170 = a4;
  v12 = a3;
  v200 = a5;
  v189 = a7;
  if ( !a2 )
  {
    v9 = &v204;
    v204 = *(_DWORD *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 288) )
    {
      v206 = *(_QWORD *)(a1 + 296);
      v207 = *(_QWORD *)(a1 + 304);
      v208 = *(_DWORD *)(a1 + 312);
    }
  }
  if ( (a4 & 2) != 0 )
  {
    v94 = *(_BYTE *)(a1 + 568);
    if ( (*(_BYTE *)(a1 + 570) & 4) != 0 )
      v13 = 24;
    else
      v13 = 20;
    v169 = v13;
    if ( (v94 & 0x20) != 0 )
    {
      v13 += 4;
      v169 = v13;
    }
    if ( ((v94 & 4) != 0) != ((v94 & 0x10) != 0) )
    {
      v13 += 2;
      v169 = v13;
    }
    if ( (v94 & 4) != 0 )
    {
      v13 += 2;
      v169 = v13;
    }
    if ( (v94 & 0x10) != 0 )
    {
      v13 += 10;
      v169 = v13;
    }
    v15 = *(_DWORD *)(a1 + 332);
    v10 = v189;
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 568) & 0x10) != 0 )
      v13 = 32;
    else
      v13 = 20;
    v14 = *(_DWORD *)(a1 + 116);
    v169 = v13;
    if ( (v14 & 0x800) != 0 )
    {
      v54 = *(_QWORD *)(a1 + 448);
      if ( v54 )
        v55 = *(_QWORD *)(v54 + 24);
      else
        LODWORD(v55) = 0;
      v56 = *(_DWORD *)(a1 + 536) - *(_DWORD *)(a1 + 368) - v55;
      v57 = *(_DWORD *)(a1 + 536) >> 1;
      if ( v57 >= *(_DWORD *)(a1 + 168) )
        v57 = *(_DWORD *)(a1 + 168);
      if ( v56 - *(_DWORD *)(a1 + 332) >= (int)v57 )
        *(_DWORD *)(a1 + 332) = v56;
      a4 = v170;
      v8 = v200;
      *(_DWORD *)(a1 + 116) = v14 & 0xFFFFF7FF;
    }
    v15 = *(_DWORD *)(a1 + 332) >> *(_BYTE *)(a1 + 577);
  }
  *a6 = v13;
  if ( v15 > 0xFFFF )
    LOWORD(v15) = -1;
  if ( v13 == 20 )
    *v8 = 0;
  else
    *v8 = 2;
  LODWORD(v16) = *(_DWORD *)(a1 + 132);
  if ( *v9 - (int)v16 < 0 )
  {
    if ( (*(_BYTE *)(a1 + 552) & 0x40) != 0 )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL);
      *(_DWORD *)(v16 + 20) = 0;
    }
    if ( (*(_BYTE *)(a1 + 568) & 0x10) == 0 )
    {
      *(_QWORD *)(a1 + 504) = 0LL;
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v220[1] = 0LL;
        v220[0] = a1;
        Template_pqqqq(v16, (unsigned int)&TCP_SRTT_MEASUREMENT_CANCELLED, (unsigned int)v220, a1, 0, 0, 0, 0);
        v13 = v169;
        a4 = v170;
      }
    }
  }
  if ( (_DWORD)v12 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 36LL) += v12;
    v17 = *(_WORD *)(a1 + 552);
    if ( v17 )
    {
      if ( (v17 & 2) != 0 )
      {
        v128 = *(_DWORD *)(a1 + 132);
        if ( *v9 - v128 < 0 )
        {
          v129 = v128 - *v9;
          if ( (unsigned int)v12 < v129 )
            v129 = v12;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 20LL) += v129;
        }
      }
      if ( (*(_BYTE *)(a1 + 552) & 1) != 0 )
        ***(_QWORD ***)(a1 + 664) += v12;
      if ( (*(_BYTE *)(a1 + 552) & 8) != 0 )
      {
        v137 = *v9 + v12 - *(_DWORD *)(a1 + 124);
        v138 = *(unsigned int **)(*(_QWORD *)(a1 + 664) + 24LL);
        if ( *v138 < v137 )
          *v138 = v137;
      }
      if ( (*(_BYTE *)(a1 + 552) & 0x20) != 0 )
      {
        v139 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL);
        v140 = *(_DWORD *)(a1 + 332);
        if ( *(_DWORD *)(v139 + 4) > v140 )
          *(_DWORD *)(v139 + 4) = v140;
        v141 = *(unsigned int **)(*(_QWORD *)(a1 + 664) + 40LL);
        v142 = *(_DWORD *)(a1 + 332);
        if ( *v141 < v142 )
          *v141 = v142;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 44LL) = *(_DWORD *)(a1 + 332);
      }
    }
  }
  v18 = *(_QWORD *)(a1 + 16);
  v19 = *(_QWORD *)(v18 + 128) + ((unsigned __int64)v10 << 7);
  v194 = v10;
  v20 = *(_DWORD *)(a1 + 580);
  v188 = (__int64 **)&v191;
  v199 = v19;
  v191 = 0LL;
  if ( (v20 & 4) != 0 )
  {
LABEL_19:
    v21 = *(_DWORD *)(a1 + 580);
    if ( (v21 & 8) == 0 && *(_DWORD *)(a1 + 168) + 1 <= (unsigned int)v12 && v9 == &v204 )
    {
      v58 = *(_QWORD *)(a1 + 688);
      if ( (!v58 || !*(_QWORD *)(v58 + 16))
        && (a4 & 0xFE) == 0x10
        && (*(_DWORD *)(a1 + 116) & 0x1000) == 0
        && *(_QWORD *)(a1 + 656)
        && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 158LL) )
      {
        *(_DWORD *)(a1 + 580) = v21 | 4;
        if ( (int)OlmQuerySegmentationOffloadSupport(
                    a1,
                    (unsigned int)&v190,
                    (unsigned int)&v198,
                    (unsigned int)&v192,
                    (__int64)v184,
                    (__int64)&v183) < 0
          || v190 <= 1
          && ((*(_BYTE *)(a1 + 568) & 0x10) != 0 && !v184[0]
           || (*(_DWORD *)(a1 + 580) & 0x200000) != 0 && !v183
           || *(_WORD *)(a1 + 584) > 0x80u) )
        {
          *(_DWORD *)(a1 + 580) &= ~4u;
        }
        else
        {
          v59 = v192;
          v60 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 128);
          v176 = v60;
          v181 = *(_DWORD *)(a1 + 168) * (v192 - 1) + 1;
          if ( (unsigned int)v12 >= v181 )
          {
            while ( 1 )
            {
              v61 = *(_DWORD *)(a1 + 168);
              if ( (unsigned int)v12 > v198 )
              {
                v124 = v198 / v61;
                v179 = v198 / v61;
                if ( v198 / v61 > 0x4000 )
                {
                  v124 = 0x4000;
                  v179 = 0x4000;
                }
                v185 = v124 * v61;
              }
              else
              {
                v62 = v12 + v61 - 1;
                if ( v61 == 1460 )
                  v63 = v62 / 0x5B4;
                else
                  v63 = v62 / v61;
                v179 = v63;
                if ( (unsigned int)v12 < v60 && (*(_DWORD *)(a1 + 116) & 0x200000) == 0 )
                {
                  v100 = v12 - v63 * v61;
                  if ( v100 < 0 )
                    v100 += v61;
                  if ( v100 )
                  {
                    v101 = *(_DWORD *)(a1 + 156);
                    if ( v100 < v101 / 2 )
                    {
                      v179 = v63 - 1;
                      if ( v63 - 1 < v59 )
                        goto LABEL_136;
                      LODWORD(v12) = v12 - v100;
                      if ( *(int *)(a1 + 108) >= 4 )
                      {
                        *(_DWORD *)(a1 + 580) |= 0x100u;
                        if ( dword_1C01C00E4 == 1
                          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
                          && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
                        {
                          v146 = *(_QWORD *)(a1 + 16);
                          v221[0] = a1;
                          v221[1] = 0LL;
                          Template_pqpqqp(
                            v12,
                            (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                            (unsigned int)v221,
                            a1,
                            *(_DWORD *)(v146 + 176),
                            v12,
                            *(_DWORD *)(a1 + 264),
                            *(_DWORD *)(a1 + 192),
                            v101);
                        }
                        v102 = *(_DWORD *)(a1 + 736);
                        v103 = a8;
                        if ( !v102 || (int)TcpQueryTimerTcb(a1, 129LL) > *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
                        {
                          v104 = *(_QWORD *)(a1 + 16);
                          v105 = *(_QWORD *)(a1 + 56);
                          v186 = v105;
                          v106 = *(_DWORD *)(v104 + 176);
                          v187 = v106;
                          v107 = v106 + v103;
                          if ( v106 + v103 != v102 )
                          {
                            if ( !v107 )
                              v107 = 1;
                            *(_DWORD *)(a1 + 736) = v107;
                            v108 = *(_DWORD *)(a1 + 728);
                            if ( !v108 || v107 - v108 < 0 )
                            {
                              LOWORD(v185) = PartitionMask;
                              v174 = (__int64 *)((char *)PartitionTable + 120 * (unsigned __int16)(PartitionMask & v105));
                              v196 = *v174;
                              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v196, &LockHandle);
                              v125 = 0;
                              if ( *(int *)(v196 + 8) >= 0 )
                              {
                                v126 = (_DWORD *)(v196 + 64);
                                do
                                {
                                  while ( *v126 )
                                    ;
                                  ++v125;
                                  v126 += 16;
                                }
                                while ( v125 <= *(_DWORD *)(v196 + 8) );
                              }
                              if ( (_WORD)v185 != PartitionMask )
                              {
                                v147 = v186;
                                do
                                {
                                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                                  v148 = PartitionMask;
                                  v174 = (__int64 *)((char *)PartitionTable
                                                   + 120 * (unsigned __int16)(PartitionMask & v147));
                                  RtlAcquireScalableWriteLockAtDpcLevel(*v174, &LockHandle);
                                }
                                while ( v148 != PartitionMask );
                                v19 = v199;
                              }
                              if ( (unsigned __int8)RtlIsTimerWheelSuspended(v174[3]) )
                                RtlResumeTimerWheel(v174[3], a8);
                              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v174[3], a1 + 712) )
                                TcpPartitionUpdateNextExpirationTick(v174, *(unsigned int *)(a1 + 728));
                              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                              LOBYTE(v106) = v187;
                            }
                          }
                          if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                          {
                            v149 = TimerTable[48 * v194 + 4];
                            v150 = v149 ? v149 - 1 : 2;
                            if ( dword_1C01C00E4 == 1
                              && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
                            {
                              v223[1] = 0LL;
                              v223[0] = a1;
                              Template_pqqqxxii(
                                48 * v194,
                                48 * v194 + v150,
                                (unsigned int)v223,
                                a1,
                                6,
                                v106,
                                v189,
                                TimerTable[48 * v194 + 3],
                                TimerTable[48 * v194 + 2],
                                TimerTable[48 * v194 + 5 + v150],
                                TimerTable[48 * v194 + 8 + v150]);
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v185 = v12;
              }
              v64 = (__int64 *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                                 TcpSendNetBufferListPool,
                                 260LL,
                                 v169,
                                 16LL,
                                 TcpTcbSendDatagramsComplete,
                                 0LL);
              *v188 = v64;
              if ( !v64 )
                goto LABEL_136;
              v65 = v64[2];
              v196 = v64[1];
              v66 = *(unsigned __int16 *)(v65 + 10) + 16LL;
              v64[26] = *(unsigned int *)(a1 + 56);
              v67 = *(_QWORD *)(a1 + 632);
              v68 = v65 + v66;
              v186 = v68;
              v173 = 0LL;
              if ( v67 )
              {
                v69 = v67 + 592;
                SpinLock = (PKSPIN_LOCK)v69;
                if ( *(_QWORD *)(v69 + 24) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v69 + 8));
                  if ( !KeTestSpinLock((PKSPIN_LOCK)v69) )
                  {
                    v151 = SpinLock;
                    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v151, &v216);
                    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v216);
                  }
                  v70 = SpinLock;
                  v71 = (_QWORD *)SpinLock[3];
                  if ( v71 )
                  {
                    if ( (SpinLock[2] & 0x20) == 0 )
                    {
                      v72 = v71[1] ? v71[2] : *v71;
                      v173 = v72;
                      if ( v72 )
                      {
                        do
                        {
                          v73 = dword_1C01C3280;
                          if ( (dword_1C01C3280 & 1) != 0 )
                            goto LABEL_337;
                        }
                        while ( v73 != _InterlockedCompareExchange(
                                         &dword_1C01C3280,
                                         dword_1C01C3280 + 2,
                                         dword_1C01C3280) );
                        v74 = *(_QWORD *)(qword_1C01C3278 + 8);
                        v201 = v173;
                        v75 = (*(__int64 (__fastcall **)(__int64 *))(v74 + 40))(&v201);
                        v187 = v75;
                        if ( _InterlockedExchangeAdd(&dword_1C01C3280, 0xFFFFFFFE) == 3 )
                        {
                          v152 = *(void **)(qword_1C01C3278 + 24);
                          *(_QWORD *)(qword_1C01C3278 + 24) = 0LL;
                          RtlAcquireWriteLock(&qword_1C01C3288, &v212);
                          qword_1C01C3278 = 0LL;
                          KeReleaseInStackQueuedSpinLock(&v212);
                          NmrClientDetachProviderComplete(v152);
                          v75 = v187;
                        }
                        if ( v75 < 0 )
LABEL_337:
                          v173 = 0LL;
                      }
                    }
                    v70 = SpinLock;
                  }
                  else
                  {
                    v173 = 0LL;
                  }
                  v68 = v186;
                  _InterlockedDecrement((volatile signed __int32 *)v70 + 2);
                }
                else
                {
                  v173 = 0LL;
                }
              }
              v76 = v196;
              (*v188)[21] = v173;
              v77 = *(_QWORD *)(v76 + 32);
              if ( (*(_BYTE *)(v77 + 10) & 5) != 0 )
              {
                v78 = *(_QWORD *)(v77 + 24);
              }
              else
              {
                LODWORD(v78) = (unsigned int)MmMapLockedPagesSpecifyCache((PMDL)v77, 0, MmCached, 0LL, 0, 0x40000010u);
                v76 = v196;
                v68 = v186;
              }
              if ( (*(_DWORD *)(a1 + 580) & 4) != 0 )
              {
                v79 = *(_DWORD *)(a1 + 168) & 0xFFFFF | v193 & 0xBFF00000 | ((v190 & 1) << 30);
                LODWORD(v193) = v79;
                if ( v190 == 1 || !v190 )
                  LODWORD(v193) = v79 & 0xC00FFFFF;
                (*v188)[20] = v193;
              }
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 1) + 60LL));
              v80 = *((_QWORD *)v9 + 1);
              *(_QWORD *)v68 = v80;
              *(_DWORD *)(v68 + 8) = 1;
              *(_DWORD *)(v80 + 100) = *v9;
              LOBYTE(BufferSize) = v170;
              LOBYTE(v167) = v169;
              LOWORD(v166) = *(_WORD *)(a1 + 174);
              if ( (int)TcpSegmentTcbSend(a1, v68, (int)v9, (int)v78 + 264, v76, v185, v15, v166, v167, BufferSize, a8) < 0 )
                break;
              if ( Microsoft_Windows_Networking_CorrelationEnabled )
              {
                v153 = TcpFindAndTransferActivityIDForSend(v186);
                if ( v153 )
                {
                  v154 = 19LL;
                  v155 = v153;
                }
                else
                {
                  v154 = 20LL;
                  v155 = a1;
                }
                TcpipTransferActivityIDToNBL(*v188, v155, v154);
              }
              *(_QWORD *)(v19 + 32) += v179;
              v82 = v185;
              LODWORD(v12) = v12 - v185;
              v60 = v176 - v185;
              v188 = (__int64 **)*v188;
              v176 -= v185;
              *v200 |= 1u;
              v83 = *(_WORD *)(a1 + 552);
              if ( v83 && (v83 & 1) != 0 )
              {
                ++*(_QWORD *)(**(_QWORD **)(a1 + 664) + 32LL);
                v82 = v185;
              }
              if ( dword_1C01C00E4 == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
              {
                v222[0] = a1;
                v222[1] = 0LL;
                Template_pqq(v82, (unsigned int)&TCP_LSO, (unsigned int)v222, a1, v82, v60);
                v60 = v176;
              }
              if ( (unsigned int)v12 < v181 )
                goto LABEL_136;
              v59 = v192;
            }
            v156 = v188;
            LOBYTE(v81) = 1;
            (*v188)[14] = 305419896LL;
            NetioDereferenceNetBufferList(*v156, v81);
            *v188 = 0LL;
          }
        }
LABEL_136:
        v13 = v169;
      }
    }
    goto LABEL_21;
  }
  v95 = *(unsigned __int16 *)(v18 + 24);
  v96 = *(_QWORD *)(a1 + 632);
  v186 = v96;
  if ( v95 == 2 )
  {
    v97 = 0;
  }
  else
  {
    if ( v95 != 23 )
      goto LABEL_21;
    v97 = 41;
  }
  if ( v96 )
  {
    if ( *(_DWORD *)(v96 + 24) == 6 )
    {
      v98 = *(_DWORD *)(v96 + 32);
      if ( (v98 & 0x10) == 0 )
      {
        v99 = 23;
        if ( !v97 )
          v99 = 2;
        v177 = v99;
        if ( (v98 & 0x1000) == 0 )
        {
          RtlAcquireWriteLock(v96, &v215);
          v143 = (signed __int32 *)(v186 + 32);
          _m_prefetchw((const void *)(v186 + 32));
          v144 = *v143;
          do
          {
            v145 = v144;
            v144 = _InterlockedCompareExchange((volatile signed __int32 *)(v186 + 32), v144 | 0x1000, v144);
          }
          while ( v145 != v144 );
          if ( (v144 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(v177, 6, 0, 0, 0, v186 + 328);
          KeReleaseInStackQueuedSpinLock(&v215);
          v13 = v169;
          a4 = v170;
          v96 = v186;
        }
        if ( (*(_DWORD *)(v96 + 168) & 0x800) != 0 )
        {
          if ( (*(_BYTE *)(v96 + 396) & 8) != 0 )
            goto LABEL_19;
        }
        else if ( gIPSecNumIPsecLsoOffloadIf && (*(_BYTE *)(v96 + 396) & 6) == 6 )
        {
          goto LABEL_19;
        }
      }
    }
  }
LABEL_21:
  if ( !(_DWORD)v12 && v191 )
    goto LABEL_52;
  v187 = v13;
  v22 = (__int64 *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                     TcpSendNetBufferListPool,
                     260LL,
                     v13,
                     16LL,
                     TcpTcbSendDatagramsComplete,
                     0LL);
  *v188 = v22;
  if ( !v22 )
    goto LABEL_52;
  v23 = v22[2];
  v171 = 0LL;
  v24 = *(unsigned __int16 *)(v23 + 10);
  v25 = v23 + 16;
  v26 = v22[1];
  v27 = v24 + v25;
  v22[26] = *(unsigned int *)(a1 + 56);
  v28 = *(_QWORD *)(a1 + 632);
  *(_QWORD *)v175 = v27;
  v178 = v26;
  v186 = v28;
  if ( v28 )
  {
    if ( *(_QWORD *)(v28 + 616) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 600));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v28 + 592)) )
      {
        v157 = v186;
        _InterlockedDecrement((volatile signed __int32 *)(v186 + 600));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v157 + 592), &v213);
        _InterlockedIncrement((volatile signed __int32 *)(v186 + 600));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v213);
      }
      v84 = v186;
      v85 = *(_QWORD **)(v186 + 616);
      if ( v85 )
      {
        if ( (*(_DWORD *)(v186 + 608) & 0x20) == 0 )
        {
          v86 = v85[1] ? v85[2] : *v85;
          v171 = v86;
          if ( v86 )
          {
            do
            {
              v87 = dword_1C01C3280;
              if ( (dword_1C01C3280 & 1) != 0 )
                goto LABEL_350;
            }
            while ( v87 != _InterlockedCompareExchange(&dword_1C01C3280, dword_1C01C3280 + 2, dword_1C01C3280) );
            v88 = *(_QWORD *)(qword_1C01C3278 + 8);
            v203 = v171;
            v89 = (*(__int64 (__fastcall **)(__int64 *))(v88 + 40))(&v203);
            v182 = v89;
            if ( _InterlockedExchangeAdd(&dword_1C01C3280, 0xFFFFFFFE) == 3 )
            {
              v158 = *(void **)(qword_1C01C3278 + 24);
              *(_QWORD *)(qword_1C01C3278 + 24) = 0LL;
              RtlAcquireWriteLock(&qword_1C01C3288, &v214);
              qword_1C01C3278 = 0LL;
              KeReleaseInStackQueuedSpinLock(&v214);
              NmrClientDetachProviderComplete(v158);
              v89 = v182;
            }
            if ( v89 < 0 )
LABEL_350:
              v171 = 0LL;
          }
        }
        v84 = v186;
      }
      else
      {
        v171 = 0LL;
      }
      v27 = *(_QWORD *)v175;
      v26 = v178;
      _InterlockedDecrement((volatile signed __int32 *)(v84 + 600));
    }
    else
    {
      v171 = 0LL;
    }
  }
  v29 = v188;
  (*v188)[21] = v171;
  v30 = *(_QWORD *)(v26 + 32);
  if ( (*(_BYTE *)(v30 + 10) & 5) != 0 )
  {
    v31 = *(char **)(v30 + 24);
  }
  else
  {
    v31 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v30, 0, MmCached, 0LL, 0, 0x40000010u);
    v26 = v178;
    v27 = *(_QWORD *)v175;
  }
  v32 = v31 + 264;
  v172 = v31 + 264;
  if ( (_DWORD)v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 1) + 60LL));
    v33 = *((_QWORD *)v9 + 1);
    *(_QWORD *)v27 = v33;
    *(_DWORD *)(v27 + 8) = 1;
    *(_DWORD *)(v33 + 100) = *v9;
  }
  else
  {
    *(_QWORD *)v27 = 0LL;
    *(_DWORD *)(v27 + 8) = 0;
  }
  v34 = *(_QWORD *)(a1 + 688);
  if ( v34 )
    v197 = *(_QWORD *)(v34 + 16);
  else
    v197 = 0LL;
  v180 = (__int64)(*v29 + 1);
  while ( 1 )
  {
    v35 = (const struct _TlgProvider_t *)&WPP_GLOBAL_Control;
    if ( !(_DWORD)v12 )
    {
      v36 = 0;
      goto LABEL_39;
    }
    v36 = *(_DWORD *)(a1 + 168);
    if ( (unsigned int)v12 < v36 )
      break;
LABEL_39:
    if ( v197 && v9 == &v204 && v36 && (*(_DWORD *)(a1 + 116) & 0x200000) == 0 )
    {
      v132 = TcpLocateTcbSack(a1, *v9, &v197);
      if ( v132 )
      {
        v133 = *v9;
        if ( *v9 - *((_DWORD *)v132 + 2) >= 0 && (int)(v36 + v133 - *((_DWORD *)v132 + 3)) <= 0 )
        {
          v134 = *(_OWORD *)v9;
          v135 = *((_OWORD *)v9 + 1);
          v199 = *((_QWORD *)v9 + 1);
          v210[0] = v134;
          v211 = *((_QWORD *)v9 + 4);
          v210[1] = v135;
          *v9 = v133 + v36;
          TcpLocateTcbSend(a1, v210, v9);
          v136 = v199;
          LODWORD(v12) = v12 - v36;
          v27 = *(_QWORD *)v175;
          while ( v136 != *((_QWORD *)v9 + 1) )
          {
            v136 = *(_QWORD *)v136;
            if ( v136 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v136 + 60));
              ++*(_DWORD *)(*(_QWORD *)v175 + 8LL);
            }
          }
          v38 = v180;
          v26 = v178;
          goto LABEL_47;
        }
      }
      v26 = v178;
      v32 = v172;
    }
    if ( *v9 - *(_DWORD *)(a1 + 132) < 0 )
    {
      ++*(_DWORD *)(v19 + 40);
      if ( (*(_DWORD *)(a1 + 580) & 0x400000) != 0 )
        goto LABEL_44;
      v109 = *(_DWORD *)(a1 + 116);
      if ( v109 >= 0 )
        goto LABEL_44;
      v110 = *(_DWORD *)(a1 + 176);
      v111 = v110 - *v9;
      if ( v111 < 0 || (int)(v111 - v36) > 0 )
        goto LABEL_44;
      if ( (v36 >= *(_DWORD *)(a1 + 168) || (*(_WORD *)(a1 + 120) & 0x800) != 0) && (*(_WORD *)(a1 + 120) & 0x800) == 0 )
        goto LABEL_44;
      *(_DWORD *)(a1 + 116) = v109 & 0x7FFFFFFF;
      v113 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == v35
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_44;
      }
      v159 = 15LL;
    }
    else
    {
      ++*(_QWORD *)(v19 + 32);
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 159LL) != 1 )
        goto LABEL_44;
      if ( (*(_WORD *)(a1 + 120) & 0x800) != 0 )
        goto LABEL_44;
      if ( v36 != *(_DWORD *)(a1 + 168) )
        goto LABEL_44;
      v112 = *(_DWORD *)(a1 + 116);
      if ( v112 < 0 )
        goto LABEL_44;
      if ( (*(_DWORD *)(a1 + 580) & 0x400080) != 0 )
        goto LABEL_44;
      v110 = *v9;
      *(_DWORD *)(a1 + 116) = v112 | 0x80000000;
      *(_DWORD *)(a1 + 176) = v110;
      v113 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == v35
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_44;
      }
      v159 = 16LL;
    }
    WPP_SF_qd(*((_QWORD *)v113 + 3), v159, &WPP_1b911121cec1f6546dd9945d03bc2af7_Traceguids, a1, v110);
    v32 = v172;
    v26 = v178;
LABEL_44:
    if ( (__int64 *)v180 != *v188 + 1 )
    {
      LOBYTE(v32) = 1;
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, v187, v32);
      v178 = NetBufferMdlAndData;
      v26 = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
        goto LABEL_276;
      v115 = *(_QWORD *)(NetBufferMdlAndData + 32);
      if ( (*(_BYTE *)(v115 + 10) & 5) != 0 )
      {
        v116 = *(char **)(v115 + 24);
      }
      else
      {
        v116 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v115, 0, MmCached, 0LL, 0, 0x40000010u);
        v26 = v178;
      }
      LODWORD(v32) = (_DWORD)v116 + 264;
      v172 = v116 + 264;
    }
    LOBYTE(BufferSize) = v170;
    LOBYTE(v167) = v169;
    LOWORD(v166) = 0;
    if ( (int)TcpSegmentTcbSend(a1, v175[0], (int)v9, (int)v32, v26, v36, v15, v166, v167, BufferSize, a8) < 0 )
      goto LABEL_276;
    v37 = (_QWORD *)v180;
    LODWORD(v12) = v12 - v36;
    v26 = v178;
    v27 = *(_QWORD *)v175;
    v38 = v178;
    v180 = v178;
    *v37 = v178;
    v39 = *(_WORD *)(a1 + 552);
    if ( v39 && (v39 & 1) != 0 )
    {
      ++*(_QWORD *)(**(_QWORD **)(a1 + 664) + 32LL);
      v38 = v178;
    }
LABEL_47:
    if ( !(_DWORD)v12 )
      goto LABEL_48;
    v32 = v172;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x200000) != 0
    || !*((_QWORD *)v9 + 1)
    || (unsigned int)v12 >= (unsigned int)*((_QWORD *)v9 + 2)
    || (unsigned int)v12 >= *(_DWORD *)(a1 + 156) >> 1
    || v9 != &v204 )
  {
    v36 = v12;
    goto LABEL_39;
  }
  if ( *(int *)(a1 + 108) < 4 )
    goto LABEL_277;
  *(_DWORD *)(a1 + 580) |= 0x100u;
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
  {
    v160 = *(_QWORD *)(a1 + 16);
    v217[0] = a1;
    v217[1] = 0LL;
    Template_pqpqqp(
      v12,
      (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
      (unsigned int)v217,
      a1,
      *(_DWORD *)(v160 + 176),
      v12,
      *(_DWORD *)(a1 + 264),
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 156));
  }
  v127 = a8;
  if ( !*(_DWORD *)(a1 + 736) || (int)TcpQueryTimerTcb(a1, 129LL) > *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
    TcpStartTimerTcbAndTraceInternal(a1, 129, *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL), v127, v189, 6);
LABEL_276:
  v27 = *(_QWORD *)v175;
LABEL_277:
  v38 = v180;
LABEL_48:
  v40 = v188;
  v41 = *v188;
  if ( *v188 && v41 + 1 == (__int64 *)v38 )
  {
    v41[14] = 305419896LL;
    LOBYTE(v41) = 1;
    NetioDereferenceNetBufferList(*v40, v41);
    v27 = *(_QWORD *)v175;
    *v40 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v40 )
  {
    v161 = TcpFindAndTransferActivityIDForSend(v27);
    if ( v161 )
    {
      v162 = 21LL;
      v163 = v161;
    }
    else
    {
      v162 = 22LL;
      v163 = a1;
    }
    TcpipTransferActivityIDToNBL(*v40, v163, v162);
  }
LABEL_52:
  v42 = *(_DWORD *)(a1 + 132);
  if ( *v9 - v42 > 0 )
  {
    if ( (*(_BYTE *)(a1 + 552) & 0x40) == 0 || (v90 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL), *(_DWORD *)(v90 + 20)) )
    {
      v43 = v194;
    }
    else
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v43 = v194;
        v91 = MEMORY[0xFFFFF78000000008];
        v92 = &TimerTable[48 * v194];
        if ( MEMORY[0xFFFFF78000000008] != v92[3] )
        {
          v92[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[48 * v194], MEMORY[0xFFFFF78000000008]);
          v92[3] = v91;
        }
        v93 = v92[2];
      }
      else
      {
        LODWORD(v93) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        v43 = v194;
      }
      *(_DWORD *)(v90 + 20) = v93;
      *(_DWORD *)(v90 + 24) = v42;
    }
    if ( !*(_QWORD *)(a1 + 504) && (*(_BYTE *)(a1 + 568) & 0x10) == 0 )
    {
      if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
      {
        v44 = a8;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v218[0] = a1;
          v218[1] = 0LL;
          Template_pqqqq(
            8,
            (unsigned int)&TCP_SRTT_MEASUREMENT_STARTED,
            (unsigned int)v218,
            a1,
            *(_DWORD *)(a1 + 132),
            a8,
            0,
            0);
        }
      }
      else
      {
        v44 = a8;
      }
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v45 = MEMORY[0xFFFFF78000000008];
        v46 = &TimerTable[48 * v43];
        if ( MEMORY[0xFFFFF78000000008] != v46[3] )
        {
          v117 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v118 = PerformanceFrequency;
          v119 = v117;
          v120 = *((_WORD *)v46 + 16);
          v121 = ((1000000 * HIDWORD(v117.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + (((1000000 * HIDWORD(v117.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + 1000000LL * v117.LowPart)
               / PerformanceFrequency.QuadPart;
          if ( v120 )
            v122 = v120 - 1;
          else
            v122 = 2;
          if ( (__int64)(v46[v122 + 5] - v119.QuadPart) > 0 )
            v46[v120 + 5] = v46[v122 + 5];
          else
            v46[v120 + 5] = v119.QuadPart;
          if ( (__int64)(v46[v122 + 11] - v121) > 0 )
          {
            v46[v120 + 11] = v46[v122 + 11];
            v121 = v46[v122 + 11];
          }
          else
          {
            v46[v120 + 11] = v121;
          }
          v46[v120 + 8] = v118.QuadPart;
          v46[v120 + 14] = v45;
          v123 = *((_WORD *)v46 + 16) + 1;
          v46[2] = v121;
          v46[3] = v45;
          *((_WORD *)v46 + 16) = v123 % 3;
        }
        v47 = v46[2];
      }
      else
      {
        v47 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v48 = *(_WORD *)(a1 + 120);
      *(_QWORD *)(a1 + 504) = v47;
      *(_DWORD *)(a1 + 512) = *(_DWORD *)(a1 + 132);
      if ( (v48 & 0x3000) == 0x2000 )
      {
        *(_WORD *)(a1 + 120) = v48 | 0x7000;
        if ( *(_DWORD *)(a1 + 732) )
          TcpStopTimerTcbAndTraceInternal(a1, 0LL, 0LL);
        v130 = TcpComputeRtoTcbSend(a1);
        v131 = v189;
        *(_DWORD *)(a1 + 524) += v130;
        TcpStartTimerTcbAndTraceInternal(a1, 0, v130, v44, v131, 0);
      }
    }
    if ( (*(_BYTE *)(a1 + 567) & 7) == 2 && (*(_BYTE *)(a1 + 120) & 1) == 0 )
      TcpCcmNotifyEvent(a1, 5, *v9 - *(_DWORD *)(a1 + 132), *(_DWORD *)(a1 + 132), BugCheckOnFailure, 0);
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
      && (*(_BYTE *)(a1 + 567) & 7) != 2
      && dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
    {
      v219[0] = a1;
      v219[1] = 0LL;
      v164 = TcpComputeRtoTcbSend(a1);
      Template_pqqqqqqqq(
        *(_DWORD *)(a1 + 332),
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)v219,
        a1,
        *(_DWORD *)(a1 + 192),
        *(_DWORD *)(a1 + 152),
        *(_BYTE *)v9 - *(_BYTE *)(a1 + 132),
        *(_DWORD *)(a1 + 128),
        *(_DWORD *)(a1 + 496),
        *(_DWORD *)(a1 + 500),
        v164,
        *(_DWORD *)(a1 + 332));
    }
    *(_DWORD *)(a1 + 132) = *v9;
  }
  if ( v9 == &v204 && *v9 != *(_DWORD *)(a1 + 128) )
  {
    *(_DWORD *)(a1 + 128) = *v9;
    v49 = *((_QWORD *)v9 + 1);
    *(_QWORD *)(a1 + 288) = v49;
    if ( v49 )
    {
      *(_QWORD *)(a1 + 296) = *((_QWORD *)v9 + 2);
      *(_QWORD *)(a1 + 304) = *((_QWORD *)v9 + 3);
      *(_DWORD *)(a1 + 312) = v9[8];
    }
  }
  if ( v191 && (v170 & 0x10) != 0 )
  {
    v50 = *(_DWORD *)(a1 + 580);
    v51 = *(unsigned __int8 *)(a1 + 172);
    *(_DWORD *)(a1 + 116) &= 0xFFFD7FFF;
    v52 = v51 + ((v50 >> 23) & 3);
    if ( v52 < 2 )
      *(_DWORD *)(a1 + 580) = v50 ^ (v50 ^ (v52 << 23)) & 0x1800000;
    else
      *(_DWORD *)(a1 + 580) = v50 & 0xFE7FFFFF | 0x1000000;
    *(_DWORD *)(a1 + 520) = *(_DWORD *)(a1 + 316);
    *(_BYTE *)(a1 + 172) = 0;
  }
  return v191;
}
