/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002F110
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0030D80 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C011D6B0 (TcpCreateAndConnectTcbRateLimitWorkQueueRoutine.c)
 * Callees:
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     TcpInsertTcb @ 0x1C00207D0 (TcpInsertTcb.c)
 *     TcpWsdProcessConnectionSetup @ 0x1C00301B4 (TcpWsdProcessConnectionSetup.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     InetGetRandomRngNumber @ 0x1C0118900 (InetGetRandomRngNumber.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x1C011CE14 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C011D6DC (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     Template_pqqc @ 0x1C0120D84 (Template_pqqc.c)
 *     Template_pqz @ 0x1C0120F5C (Template_pqz.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 *     TcpUpdateIsnPartition @ 0x1C01260FC (TcpUpdateIsnPartition.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C012A6B0 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitComplete(unsigned __int16 *SpinLock)
{
  int v2; // ecx
  bool v3; // zf
  KSPIN_LOCK v4; // rcx
  _DWORD *v5; // rax
  bool v6; // al
  char v7; // al
  char v8; // r10
  KSPIN_LOCK v9; // r9
  unsigned __int8 v10; // dl
  int *v11; // rax
  int v12; // r11d
  int v13; // r8d
  unsigned __int8 v14; // cl
  bool v15; // cc
  unsigned int v16; // r8d
  __int64 v17; // r9
  unsigned int v18; // r10d
  unsigned int v19; // r11d
  __int64 v20; // rcx
  KSPIN_LOCK v21; // r8
  __int64 *v22; // rdx
  __int64 v23; // rax
  unsigned __int16 v24; // ax
  int v25; // ecx
  KSPIN_LOCK v26; // rdi
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r12
  int v30; // ebx
  __int64 v31; // r8
  unsigned int v32; // r14d
  __int64 v33; // r15
  int v34; // ebx
  int v35; // eax
  __int64 v36; // r9
  __int64 v37; // rax
  KSPIN_LOCK v38; // rbx
  _QWORD *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r12
  int v42; // edi
  int v43; // edi
  int v44; // ebx
  KIRQL v45; // r12
  KSPIN_LOCK *v46; // r14
  int inserted; // ebx
  KSPIN_LOCK v48; // rdx
  KSPIN_LOCK v49; // rax
  __int64 v50; // r8
  __int64 *v51; // rcx
  KSPIN_LOCK v52; // rbx
  KSPIN_LOCK *v53; // rdi
  unsigned __int64 v54; // rbx
  KSPIN_LOCK v55; // r14
  __int64 *v56; // rax
  unsigned __int64 v57; // rbx
  void *v58; // rcx
  __int64 v59; // rax
  KSPIN_LOCK *v60; // rcx
  __int64 v61; // r13
  bool v62; // sf
  ULONG ActiveProcessorCount; // eax
  __int64 v64; // rcx
  ULONG i; // r11d
  unsigned int j; // r9d
  unsigned __int8 v67; // r14
  __int64 v68; // r12
  volatile signed __int32 *v69; // rdi
  __int64 v70; // rax
  __int16 v71; // si
  unsigned int v72; // eax
  signed __int32 v73; // eax
  size_t v74; // r8
  char *v75; // rdi
  char *v76; // rdi
  int v77; // r9d
  int v78; // r8d
  int v79; // r10d
  int v80; // ecx
  int v81; // r10d
  int v82; // edx
  int v83; // r8d
  int v84; // r9d
  int v85; // r10d
  int v86; // edx
  int v87; // r8d
  int v88; // r11d
  int v89; // r12d
  int v90; // r9d
  int v91; // r10d
  int v92; // edx
  int v93; // r14d
  int v94; // r13d
  int v95; // r15d
  int v96; // esi
  int v97; // r9d
  int v98; // r11d
  int v99; // r10d
  int v100; // esi
  int v101; // r10d
  int v102; // r9d
  int v103; // r8d
  int v104; // edx
  int v105; // r10d
  int v106; // r9d
  int v107; // r8d
  int v108; // edx
  int v109; // r10d
  int v110; // r9d
  int v111; // r8d
  int v112; // r11d
  int v113; // r10d
  int v114; // edx
  int v115; // r8d
  int v116; // r9d
  int v117; // r10d
  int v118; // edx
  int v119; // r8d
  int v120; // r9d
  int v121; // r10d
  int v122; // edx
  int v123; // r8d
  int v124; // r9d
  int v125; // r10d
  int v126; // r11d
  int v127; // r8d
  int v128; // r9d
  int v129; // edx
  int v130; // ecx
  int v131; // r8d
  int v132; // r9d
  int v133; // edx
  int v134; // ecx
  int v135; // r8d
  int v136; // r9d
  int v137; // edx
  int v138; // ecx
  int v139; // r8d
  int v140; // r9d
  int v141; // r10d
  int v142; // r11d
  int v143; // r8d
  PKSPIN_LOCK v144; // r14
  unsigned int v145; // r15d
  int v146; // edx
  int v147; // ecx
  int v148; // ecx
  KSPIN_LOCK v149; // rax
  __int64 v150; // rcx
  unsigned __int64 v151; // rdx
  char v152; // cl
  __int64 result; // rax
  volatile signed __int32 *v154; // r10
  __int32 v155; // edx
  int v156; // eax
  __int32 v157; // edx
  unsigned int v158; // r8d
  unsigned int v159; // eax
  unsigned int v160; // edx
  __int64 v161; // rcx
  ADDRESS_FAMILY v162; // r13
  int v163; // ecx
  ADDRESS_FAMILY v164; // bx
  bool v165; // r15
  __int64 v166; // rdi
  int v167; // ebx
  UCHAR v168; // al
  __int64 v169; // rdx
  int v170; // ecx
  int updated; // esi
  unsigned __int64 v172; // rdx
  int v173; // ecx
  ADDRESS_FAMILY v174; // r13
  ADDRESS_FAMILY v175; // di
  bool v176; // r12
  __int64 v177; // rsi
  int v178; // edi
  UCHAR v179; // al
  __int64 v180; // rdx
  int v181; // ecx
  KIRQL v182; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v183; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v184; // [rsp+70h] [rbp-90h] BYREF
  int v185; // [rsp+78h] [rbp-88h]
  int v186; // [rsp+7Ch] [rbp-84h]
  unsigned __int16 v187; // [rsp+80h] [rbp-80h] BYREF
  int v188; // [rsp+88h] [rbp-78h]
  int v189; // [rsp+8Ch] [rbp-74h]
  unsigned __int16 v190; // [rsp+90h] [rbp-70h]
  int v191; // [rsp+98h] [rbp-68h]
  unsigned __int16 v192; // [rsp+A0h] [rbp-60h]
  int v193; // [rsp+A8h] [rbp-58h]
  unsigned __int16 v194; // [rsp+B0h] [rbp-50h] BYREF
  int v195; // [rsp+B8h] [rbp-48h]
  int v196; // [rsp+BCh] [rbp-44h]
  unsigned int v197; // [rsp+C0h] [rbp-40h]
  int v198; // [rsp+C4h] [rbp-3Ch]
  int v199; // [rsp+C8h] [rbp-38h]
  void *Src; // [rsp+D0h] [rbp-30h]
  void *v201; // [rsp+D8h] [rbp-28h]
  signed __int32 v202; // [rsp+E0h] [rbp-20h]
  _DWORD *v203; // [rsp+E8h] [rbp-18h]
  PKSPIN_LOCK SpinLocka; // [rsp+F0h] [rbp-10h]
  __int16 Argument2[2]; // [rsp+F8h] [rbp-8h] BYREF
  int v206; // [rsp+FCh] [rbp-4h]
  int v207; // [rsp+100h] [rbp+0h]
  __int64 v208; // [rsp+108h] [rbp+8h]
  __int64 v209; // [rsp+110h] [rbp+10h]
  unsigned __int16 v210; // [rsp+118h] [rbp+18h]
  unsigned __int16 v211; // [rsp+11Ah] [rbp+1Ah]
  int v212; // [rsp+11Ch] [rbp+1Ch]
  int v213; // [rsp+120h] [rbp+20h]
  int v214; // [rsp+124h] [rbp+24h]
  _QWORD v215[5]; // [rsp+128h] [rbp+28h] BYREF
  int v216; // [rsp+150h] [rbp+50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v218[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v219[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v220[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v221[2]; // [rsp+1A0h] [rbp+A0h] BYREF

  SpinLocka = (PKSPIN_LOCK)SpinLock;
  v2 = *((_DWORD *)SpinLock + 42);
  *((_DWORD *)SpinLock + 49) = -1;
  *((_DWORD *)SpinLock + 124) = 0;
  *((_DWORD *)SpinLock + 38) = 2 * v2;
  *((_DWORD *)SpinLock + 48) = 4 * v2;
  v3 = *((_DWORD *)SpinLock + 27) == 2;
  *((_DWORD *)SpinLock + 125) = SpinLock[278] << 10;
  if ( !v3 )
    goto LABEL_29;
  v4 = *((_QWORD *)SpinLock + 2);
  v5 = (_DWORD *)(v4 + 192);
  if ( *(_DWORD *)(v4 + 192) == -2 )
    v5 = (_DWORD *)(v4 + 188);
  v6 = *v5 && (*((_BYTE *)SpinLock + 567) & 0x18) != 8;
  *((_BYTE *)SpinLock + 568) ^= (*((_BYTE *)SpinLock + 568) ^ (32 * v6)) & 0x20;
  v7 = TcpWsdProcessConnectionSetup(SpinLock);
  v8 = *((_BYTE *)SpinLock + 568);
  if ( (v8 & 0x20) != 0 )
  {
    if ( !v7 )
    {
      v9 = *((_QWORD *)SpinLock + 2);
      v10 = 0;
      if ( (v8 & 2) != 0 )
      {
        v160 = *((_DWORD *)SpinLock + 134);
        v14 = 0;
        if ( v160 > 0xFFFF )
        {
          do
            ++v14;
          while ( v160 >> v14 > 0xFFFF );
        }
        if ( (*((_BYTE *)SpinLock + 571) & 0x40) == 0 )
          goto LABEL_19;
        v10 = v14;
      }
      v11 = (int *)(v9 + 192);
      v12 = *(_DWORD *)(v9 + 192);
      if ( v12 == -2 )
        v11 = (int *)(v9 + 188);
      v13 = *v11;
      if ( *v11 > 0 && (*((_BYTE *)SpinLock + 567) & 0x18) == 0x10 )
      {
        v14 = 2;
      }
      else
      {
        if ( v13 == 3 )
        {
          v14 = 8;
        }
        else if ( v13 )
        {
          if ( v13 == 1 )
          {
            v14 = 2;
          }
          else if ( v13 == 2 )
          {
            v14 = 4;
          }
          else
          {
            v14 = 14;
          }
        }
        else
        {
          v14 = 0;
        }
        v15 = v14 <= v10;
        if ( v14 == v10 )
        {
          if ( !*(_BYTE *)(v9 + 152) && v12 == -2 )
          {
            v161 = (unsigned int)(v13 + 1);
            if ( (int)v161 >= 4 )
              v161 = 4LL;
            v14 = TcpRcvWindScaleFactorFromAutoTuningLevel(v161);
          }
          v15 = v14 <= v10;
        }
        if ( v15 )
          v14 = v10;
      }
LABEL_19:
      *((_BYTE *)SpinLock + 577) = v14;
      if ( (v8 & 2) == 0 )
      {
        v16 = *((_DWORD *)SpinLock + 134);
        if ( v16 <= 1 << v14 )
          v16 = 1 << v14;
        v17 = *((unsigned int *)SpinLock + 42);
        v18 = 0xFFFF << v14;
        *((_DWORD *)SpinLock + 134) = v16;
        if ( (_DWORD)v17 )
        {
          v19 = v16 / (unsigned int)v17;
          if ( v16 / (unsigned int)v17 < 4 )
          {
            v20 = (unsigned int)(4 * v17);
          }
          else if ( v16 == v19 * (_DWORD)v17 )
          {
            v20 = v16;
          }
          else
          {
            v20 = ++v19 * v17;
          }
          if ( v20 > v18 )
          {
            if ( v18 == v19 * (_DWORD)v17 )
              LODWORD(v20) = v18;
            else
              LODWORD(v20) = v17 * (v18 / (unsigned int)v17);
          }
          *((_DWORD *)SpinLock + 134) = v20;
        }
        *((_DWORD *)SpinLock + 29) |= 0x800u;
      }
      goto LABEL_29;
    }
    *((_BYTE *)SpinLock + 577) = 2;
    if ( (v8 & 2) != 0 && *((_DWORD *)SpinLock + 134) > 0x3FFFCu )
      *((_DWORD *)SpinLock + 134) = 262140;
  }
  else
  {
    *((_BYTE *)SpinLock + 577) = 0;
    if ( (v8 & 2) != 0 && *((_DWORD *)SpinLock + 134) > 0xFFFFu )
      *((_DWORD *)SpinLock + 134) = 0xFFFF;
  }
LABEL_29:
  v21 = *((_QWORD *)SpinLock + 2);
  v22 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v215[4] = 6LL;
  v215[1] = 0LL;
  v215[0] = *(_QWORD *)(v21 + 40);
  v23 = *v22;
  v216 = 0;
  v215[2] = **(_QWORD **)(v23 + 16);
  v215[3] = v22[2];
  v24 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v21 + 48) + 8LL))(v215);
  v25 = (int)(*((_DWORD *)SpinLock + 133) << 8) >> 8;
  SpinLock[87] = v24;
  if ( v25 != TcpGlobalDefaultTemplate
    && dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
    && (dword_1C01C6D34 & 0x40000) != 0 )
  {
    v221[0] = SpinLock;
    v221[1] = 0LL;
    Template_pqz(
      v25,
      4096,
      (unsigned int)v221,
      (_DWORD)SpinLock,
      v25,
      (__int64)L"Updating Template Connect Inspect completed.");
  }
  v26 = *((_QWORD *)SpinLock + 2);
  v183 = SpinLock[56];
  v184 = SpinLock[57];
  v27 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  v28 = *v27;
  v29 = v27[2];
  if ( *(_QWORD *)(*v27 + 48LL) )
    v30 = *(_DWORD *)(v28 + 48);
  else
    v30 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v28 + 16),
            *(unsigned __int16 *)(v26 + 72),
            *(unsigned __int16 *)(v26 + 72));
  v31 = *(unsigned __int16 *)(v26 + 72);
  v32 = 32;
  v33 = 34LL;
  if ( *(_WORD *)(v26 + 24) == 23 )
  {
    v34 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v29, v31, 0LL) ^ v30;
    v35 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v184, 2LL, 32LL);
    v36 = 34LL;
  }
  else
  {
    v34 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v29, v31, 0LL) ^ v30;
    v35 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v184, 2LL, 8LL);
    v36 = 10LL;
  }
  v37 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v183, 2LL, v36) ^ v35 ^ v34;
  v38 = *((_QWORD *)SpinLock + 2);
  *((_QWORD *)SpinLock + 7) = v37 | 0x80000000LL;
  v192 = SpinLock[56];
  v190 = SpinLock[57];
  v39 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  v40 = *v39;
  v41 = v39[2];
  if ( *(_QWORD *)(*v39 + 48LL) )
    v42 = *(_DWORD *)(v40 + 48);
  else
    v42 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v40 + 16),
            *(unsigned __int16 *)(v38 + 72),
            *(unsigned __int16 *)(v38 + 72));
  v43 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v41, *(unsigned __int16 *)(v38 + 72), 0LL) ^ v42;
  v3 = *(_WORD *)(v38 + 24) == 23;
  v187 = v192;
  v194 = v190;
  if ( !v3 )
  {
    v32 = 8;
    v33 = 10LL;
  }
  v44 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v194, 2LL, v32);
  *((_QWORD *)SpinLock + 10) = v43 ^ (v44 ^ (unsigned int)RtlComputeToeplitzHash(
                                                            &TcpToeplitzHashContext,
                                                            &v187,
                                                            2LL,
                                                            (unsigned int)v33)) & 0x7FFFFFC0 | 0x80000000LL;
  v45 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v182 = v45;
  v46 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *((unsigned int *)SpinLock + 116));
  KeAcquireSpinLockAtDpcLevel(v46);
  LODWORD(v33) = HIDWORD(KeGetPcr()[1].LockArray);
  v197 = v33;
  *((_BYTE *)SpinLock + 468) = 1;
  if ( *((_BYTE *)SpinLock + 469) )
  {
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v162 = 23;
      v163 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v163 )
        v164 = 23;
      else
        v164 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v165 = v163 != 0;
      if ( !v163 )
        v162 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v166 = InetFormatSockAddrAtDispatchLevel(
               *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
               ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
               1,
               *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
               *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
               SpinLock[57]);
      v220[0] = SpinLock;
      v220[1] = 0LL;
      v167 = SOCKADDR_SIZE(v164);
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v165, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v168 = SOCKADDR_SIZE(v162);
      Template_qbqbqqqp(
        v170,
        (unsigned int)&TCP_CONNECT_TCB_CANCEL,
        (unsigned int)v220,
        v168,
        v169,
        v167,
        v166,
        0,
        0,
        0,
        (char)SpinLock);
    }
    KeReleaseSpinLockFromDpcLevel(v46);
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    goto LABEL_124;
  }
  KeReleaseSpinLockFromDpcLevel(v46);
  inserted = TcpInsertTcb((__int64)SpinLock, 0LL, v33);
  if ( inserted < 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    if ( inserted == -1073741302 )
      TcpCreateAndConnectTcbTimeWaitCollision();
LABEL_124:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v45);
    return TcpCloseTcb((PKSPIN_LOCK)SpinLock);
  }
  v48 = *((_QWORD *)SpinLock + 3);
  v49 = *((_QWORD *)SpinLock + 2);
  v206 = 1;
  v207 = 3;
  v50 = *(_QWORD *)v48;
  Argument2[0] = *(_WORD *)(v49 + 24);
  v51 = *(__int64 **)(v50 + 16);
  v208 = *v51;
  v209 = *(_QWORD *)(v48 + 16);
  v210 = SpinLock[56];
  v211 = SpinLock[57];
  v212 = *((_DWORD *)v51 + 2);
  v213 = *(_DWORD *)(v48 + 8);
  v214 = *(_DWORD *)(*(_QWORD *)(v50 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v52 = MEMORY[0xFFFFF78000000008];
    v53 = &TimerTable[48 * v33];
    if ( MEMORY[0xFFFFF78000000008] != v53[3] )
    {
      v53[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[48 * v33], MEMORY[0xFFFFF78000000008]);
      v53[3] = v52;
    }
    v54 = v53[2];
  }
  else
  {
    v54 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v55 = *((_QWORD *)SpinLock + 7);
  LOWORD(v185) = SpinLock[57];
  LOWORD(v186) = SpinLock[56];
  v56 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v57 = v54 / 0x3E8;
  v58 = (void *)v56[2];
  v59 = *v56;
  v201 = v58;
  Src = **(void ***)(v59 + 16);
  v60 = &TimerTable[48 * v33];
  v61 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 80LL);
  if ( (unsigned int)(v57 - *((_DWORD *)v60 + 82)) >= 0xA )
  {
    v62 = *((int *)v60 + 91) < 0;
    *((_DWORD *)v60 + 82) = v57;
    if ( v62 )
      ++*((_DWORD *)v60 + 92);
    *((_DWORD *)v60 + 91) = 50;
    _InterlockedIncrement(&dword_1C01C6178);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C01C6178);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
      _InterlockedIncrement(&dword_1C01C6178);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v64 = AfIsnListHead;
    for ( i = ActiveProcessorCount; (__int64 *)v64 != &AfIsnListHead; v64 = *(_QWORD *)v64 )
    {
      for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v64 + 16); j += i )
      {
        v154 = (volatile signed __int32 *)(*(_QWORD *)(v64 + 32) + 12LL * j);
        v155 = _InterlockedExchange(v154 + 1, v57);
        if ( v155 - (int)v57 < 0 )
        {
          v156 = v57 - v155;
          v157 = 5;
          v158 = (unsigned int)(v156 << 9) >> 1;
          v159 = 5 * v156;
          if ( v159 > 5 )
            v157 = v159;
          _InterlockedExchange(v154 + 2, v157);
          _InterlockedExchangeAdd(v154, v158);
        }
      }
    }
    _InterlockedDecrement(&dword_1C01C6178);
  }
  v67 = v55 & 3;
  v68 = *(_QWORD *)(*(_QWORD *)(v61 + 24) + 8 * v33);
  v203 = (_DWORD *)v68;
  v69 = (volatile signed __int32 *)(*(_QWORD *)(v61 + 32) + 12LL * v67);
  if ( *((_DWORD *)v69 + 2) && _InterlockedExchangeAdd(v69 + 2, 0xFFFFFFFF) > 1 )
  {
    v70 = *(unsigned __int16 *)(v68 + 80);
    v71 = *(_WORD *)(v68 + 2 * v70 + 82);
    LOWORD(v70) = v70 + 1;
    *(_WORD *)(v68 + 80) = v70;
    if ( (_WORD)v70 == 256 )
    {
      SystemPrng(v68 + 82, 512LL);
      *(_WORD *)(v68 + 80) = 0;
    }
    v72 = v71 & 0x1FFF | 0x2000;
  }
  else if ( v67 % KeQueryActiveProcessorCountEx(0xFFFFu) == (_DWORD)v33
         || (updated = TcpUpdateIsnPartition(v69, (unsigned int)v57)) == 0 )
  {
    v72 = 0;
  }
  else
  {
    _InterlockedDecrement(v69 + 2);
    v72 = updated * (InetGetRandomRngNumber(v68 + 80) & 0x1FFF | 0x2000);
  }
  v73 = _InterlockedExchangeAdd(v69, v72);
  v74 = *(unsigned __int16 *)(v61 + 20);
  v202 = v73;
  memmove((void *)(v68 + 16), Src, v74);
  v75 = (char *)(v68 + 16 + *(unsigned __int16 *)(v61 + 20));
  memmove(v75, v201, *(unsigned __int16 *)(v61 + 22));
  v76 = &v75[*(unsigned __int16 *)(v61 + 22)];
  *(_WORD *)v76 = v186;
  *((_WORD *)v76 + 1) = v185;
  v77 = *(_DWORD *)(v68 + 4);
  v78 = *(_DWORD *)(v68 + 8);
  v79 = *(_DWORD *)(v68 + 16);
  v80 = v77 & v78 | *(_DWORD *)(v68 + 12) & ~v77;
  LODWORD(Src) = *(_DWORD *)v68;
  v185 = v79;
  v189 = *(_DWORD *)(v68 + 20);
  v81 = v77 + __ROL4__((_DWORD)Src - 680876936 + v80 + v79, 7);
  v199 = *(_DWORD *)(v68 + 24);
  v82 = v81 + __ROL4__(*(_DWORD *)(v68 + 12) + (v81 & v77 | v78 & ~v81) + v189 - 389564586, 12);
  v83 = v82 + __ROR4__(v78 + (v81 & v82 | v77 & ~v82) + v199 + 606105819, 15);
  v188 = *(_DWORD *)(v68 + 28);
  v84 = v83 + __ROR4__(v77 + (v83 & v82 | v81 & ~v83) + v188 - 1044525330, 10);
  v195 = *(_DWORD *)(v68 + 32);
  v186 = *(_DWORD *)(v68 + 36);
  v85 = v84 + __ROL4__(v81 + (v84 & v83 | v82 & ~v84) + v195 - 176418897, 7);
  v86 = v85 + __ROL4__(v82 + (v85 & v84 | v83 & ~v85) + v186 + 1200080426, 12);
  v193 = *(_DWORD *)(v68 + 40);
  v87 = v86 + __ROR4__(v83 + (v85 & v86 | v84 & ~v86) + v193 - 1473231341, 15);
  LODWORD(v201) = *(_DWORD *)(v68 + 44);
  v88 = *(_DWORD *)(v68 + 48);
  v89 = *(_DWORD *)(v68 + 52);
  v90 = v87 + __ROR4__(v84 + (v87 & v86 | v85 & ~v87) + (_DWORD)v201 - 45705983, 10);
  v191 = v88;
  v91 = v90 + __ROL4__(v85 + (v90 & v87 | v86 & ~v90) + v88 + 1770035416, 7);
  v196 = v203[14];
  v92 = v91 + __ROL4__(v86 + (v91 & v90 | v87 & ~v91) + v89 - 1958414417, 12);
  v93 = v203[15];
  v94 = v203[16];
  v95 = v203[18];
  v198 = v203[17];
  v96 = v92 + __ROR4__(v87 + (v91 & v92 | v90 & ~v92) + v196 - 42063, 15);
  v97 = v96 + __ROR4__(v90 + (v96 & v92 | v91 & ~v96) + v93 - 1990404162, 10);
  LODWORD(v76) = v97 + __ROL4__(v91 + (v97 & v96 | v92 & ~v97) + v94 + 1804603682, 7);
  v98 = (_DWORD)v76 + __ROL4__(v92 + ((unsigned int)v76 & v97 | v96 & ~(_DWORD)v76) + v198 - 40341101, 12);
  v99 = __ROR4__(v96 + ((unsigned int)v76 & v98 | ~v98 & v97) + v95 - 1502002290, 15);
  v100 = v203[19];
  v101 = v98 + v99;
  v102 = v101 + __ROR4__(v97 + (v101 & v98 | ~v101 & (unsigned int)v76) + v100 + 1236535329, 10);
  v103 = v102 + __ROL4__((_DWORD)v76 + (v102 & v98 | ~v98 & v101) + v189 - 165796510, 5);
  v104 = v103 + __ROL4__(v98 + (v103 & v101 | ~v101 & v102) + v193 - 1069501632, 9);
  v105 = v104 + __ROL4__(v101 + (v102 & v104 | v103 & ~v102) + v93 + 643717713, 14);
  v106 = v105 + __ROR4__(v102 + (v103 & v105 | v104 & ~v103) + v185 - 373897302, 12);
  v107 = v106 + __ROL4__(v103 + (v106 & v104 | v105 & ~v104) + v186 - 701558691, 5);
  v108 = v107 + __ROL4__(v104 + (v107 & v105 | v106 & ~v105) + v196 + 38016083, 9);
  v109 = v108 + __ROL4__(v105 + (v106 & v108 | v107 & ~v106) + v100 - 660478335, 14);
  v110 = v109 + __ROR4__(v106 + (v107 & v109 | v108 & ~v107) + v195 - 405537848, 12);
  v111 = v110 + __ROL4__(v107 + (v110 & v108 | v109 & ~v108) + v89 + 568446438, 5);
  v112 = v111 + __ROL4__(v108 + (v111 & v109 | v110 & ~v109) + v95 - 1019803690, 9);
  v113 = v112 + __ROL4__(v109 + (v110 & v112 | v111 & ~v110) + v188 - 187363961, 14);
  LODWORD(v76) = v113 + __ROR4__(v110 + (v111 & v113 | v112 & ~v111) + v191 + 1163531501, 12);
  v114 = (_DWORD)v76 + __ROL4__(v111 + ((unsigned int)v76 & v112 | v113 & ~v112) + v198 - 1444681467, 5);
  v115 = v114 + __ROL4__(v112 + (v114 & v113 | (unsigned int)v76 & ~v113) + v199 - 51403784, 9);
  v116 = v115 + __ROL4__(v113 + ((unsigned int)v76 & v115 | v114 & ~(_DWORD)v76) + (_DWORD)v201 + 1735328473, 14);
  v117 = v116 + __ROR4__((_DWORD)v76 + (v114 & v116 | v115 & ~v114) + v94 - 1926607734, 12);
  v118 = v117 + __ROL4__(v114 + (v117 ^ v116 ^ v115) + v186 - 378558, 4);
  v119 = v118 + __ROL4__(v115 + (v118 ^ v117 ^ v116) + v191 - 2022574463, 11);
  v120 = v119 + __ROL4__(v116 + (v118 ^ v117 ^ v119) + v93 + 1839030562, 16);
  v121 = v120 + __ROR4__(v117 + (v120 ^ v119 ^ v118) + v95 - 35309556, 9);
  v122 = v121 + __ROL4__(v118 + (v120 ^ v119 ^ v121) + v189 - 1530992060, 4);
  v123 = v122 + __ROL4__(v119 + (v122 ^ v121 ^ v120) + v195 + 1272893353, 11);
  v124 = v123 + __ROL4__(v120 + (v122 ^ v121 ^ v123) + (_DWORD)v201 - 155497632, 16);
  v125 = v124 + __ROR4__(v121 + (v124 ^ v123 ^ v122) + v196 - 1094730640, 9);
  v126 = v125 + __ROL4__(v122 + (v124 ^ v123 ^ v125) + v198 + 681279174, 4);
  v127 = v126 + __ROL4__(v123 + (v126 ^ v125 ^ v124) + v185 - 358537222, 11);
  v128 = v127 + __ROL4__(v124 + (v126 ^ v125 ^ v127) + v188 - 722521979, 16);
  v129 = v128 + __ROR4__(v125 + (v128 ^ v127 ^ v126) + v193 + 76029189, 9);
  v130 = v129 + __ROL4__(v126 + (v128 ^ v127 ^ v129) + v89 - 640364487, 4);
  v131 = v130 + __ROL4__(v127 + (v130 ^ v129 ^ v128) + v94 - 421815835, 11);
  v132 = v131 + __ROL4__(v128 + (v130 ^ v129 ^ v131) + v100 + 530742520, 16);
  v133 = v132 + __ROR4__(v129 + (v130 ^ v132 ^ v131) + v199 - 995338651, 9);
  v134 = v133 + __ROL4__(v130 + (v132 ^ (v133 | ~v131)) + v185 - 198630844, 6);
  v135 = v134 + __ROL4__(v131 + (v133 ^ (v134 | ~v132)) + (_DWORD)v201 + 1126891415, 10);
  v136 = v135 + __ROL4__(v132 + (v134 ^ (v135 | ~v133)) + v95 - 1416354905, 15);
  v137 = v136 + __ROR4__(v133 + (v135 ^ (v136 | ~v134)) + v186 - 57434055, 11);
  v138 = v137 + __ROL4__(v134 + (v136 ^ (v137 | ~v135)) + v94 + 1700485571, 6);
  v139 = v138 + __ROL4__(v135 + (v137 ^ (v138 | ~v136)) + v188 - 1894986606, 10);
  v140 = v139 + __ROL4__(v136 + (v138 ^ (v139 | ~v137)) + v196 - 1051523, 15);
  v141 = v140 + __ROR4__(v137 + (v139 ^ (v140 | ~v138)) + v189 - 2054922799, 11);
  v142 = v141 + __ROL4__(v138 + (v140 ^ (v141 | ~v139)) + v191 + 1873313359, 6);
  v143 = v142 + __ROL4__(v139 + (v141 ^ (v142 | ~v140)) + v100 - 30611744, 10);
  v144 = SpinLocka;
  v145 = v197;
  v146 = v143 + __ROL4__(v140 + (v142 ^ (v143 | ~v141)) + v193 - 1560198380, 15);
  v147 = v146 + __ROR4__(v141 + (v143 ^ (v146 | ~v142)) + v198 + 1309151649, 11);
  v148 = v202 + v147 + __ROL4__(v142 + (v146 ^ (v147 | ~v143)) + v195 - 145523070, 6) + (_DWORD)Src;
  v149 = SpinLocka[59];
  *((_DWORD *)SpinLocka + 162) = v148;
  *((_DWORD *)v144 + 37) = v148;
  *((_DWORD *)v144 + 31) = v148;
  *((_DWORD *)v144 + 32) = v148;
  *((_DWORD *)v144 + 33) = v148;
  *((_DWORD *)v144 + 36) = v148;
  v150 = *(_QWORD *)(v149 + 104);
  if ( (unsigned __int64)(v150 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v172 = (__int64)((unsigned __int128)(v150 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbAndTraceInternal((_DWORD)v144, 1, v172 + (v172 >> 63), v57, v145, 1);
  }
  v151 = (unsigned __int64)v145 << 7;
  ++*(_DWORD *)(v151 + *(_QWORD *)(v144[2] + 128));
  if ( dword_1C01C00E4 != 1 )
    goto LABEL_65;
  v152 = TcpipTraceFiltersExist;
  if ( TcpipTraceFiltersExist && (*((_WORD *)v144 + 289) & 0x1000) == 0 || (Microsoft_Windows_TCPIPEnableBits & 4) == 0 )
    goto LABEL_63;
  v219[0] = v144;
  v219[1] = 0LL;
  Template_pqqc(
    (unsigned __int8)TcpipTraceFiltersExist,
    v151,
    (unsigned int)v219,
    (_DWORD)v144,
    *((_DWORD *)v144 + 32),
    *((_DWORD *)v144 + 83),
    *((_BYTE *)v144 + 577));
  if ( dword_1C01C00E4 == 1 )
  {
    v152 = TcpipTraceFiltersExist;
LABEL_63:
    if ( (!v152 || (*((_WORD *)v144 + 289) & 0x1000) != 0) && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v173 = (*((_DWORD *)v144 + 29) >> 4) & 1;
      v174 = 23;
      if ( v173 )
        v175 = 23;
      else
        v175 = *(_WORD *)(v144[2] + 24);
      v176 = v173 != 0;
      if ( !v173 )
        v174 = *(_WORD *)(v144[2] + 24);
      v177 = InetFormatSockAddrAtDispatchLevel(
               *(unsigned __int16 *)(v144[2] + 24),
               ((*((_DWORD *)v144 + 29) >> 4) & 1) != 0,
               1,
               *(_QWORD *)(v144[3] + 16),
               *(_DWORD *)(v144[3] + 8),
               *((_WORD *)v144 + 57));
      v218[0] = v144;
      v218[1] = 0LL;
      v178 = SOCKADDR_SIZE(v175);
      InetFormatLocalSockAddrAtDispatchLevel(v144[2], v176, *(_QWORD *)v144[3], *((unsigned __int16 *)v144 + 56));
      v179 = SOCKADDR_SIZE(v174);
      Template_qbqbqqqp(
        v181,
        (unsigned int)&TCP_CONNECT_TCB_PROCEEDING,
        (unsigned int)v218,
        v179,
        v180,
        v178,
        v177,
        0,
        0,
        0,
        (char)v144);
    }
  }
LABEL_65:
  _InterlockedIncrement((volatile signed __int32 *)v144 + 26);
  if ( TcpTcbSend(v144, v182, v145, v57) )
    KeReleaseSpinLock(v144, v182);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v144 + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( (*((_DWORD *)v144 + 29) & 1) != 0 && KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v144 + 60);
    }
    else
    {
      v144[60] = 0LL;
      return TcpCleanupTcbWorkQueueRoutine();
    }
  }
  return result;
}
