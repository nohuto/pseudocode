/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1C001F320
 * Callers:
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C01300F4 (TcpSynTcbReceive.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C001DD4C (TcpApplySynOptionsToTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C001EA10 (TcpUpdateTcbEstats.c)
 *     TcpInsertTcb @ 0x1C00207D0 (TcpInsertTcb.c)
 *     TcpipEvaluateTlFilter @ 0x1C0020ED8 (TcpipEvaluateTlFilter.c)
 *     TcpWsdProcessConnectionSetup @ 0x1C00301B4 (TcpWsdProcessConnectionSetup.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     InetInspectCleanupEndpoint @ 0x1C005A440 (InetInspectCleanupEndpoint.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbStartFineRttEstimation @ 0x1C0072780 (TcpTcbStartFineRttEstimation.c)
 *     TcpTcbIssueOrCancelPathBwEstimation @ 0x1C0072F1C (TcpTcbIssueOrCancelPathBwEstimation.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     TcpInvokeCcb @ 0x1C00B1AC0 (TcpInvokeCcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     InetGetRandomRngNumber @ 0x1C0118900 (InetGetRandomRngNumber.c)
 *     TcpDereferenceSynTcb @ 0x1C0118BF0 (TcpDereferenceSynTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 *     EtwEx_tidActivityInfo @ 0x1C011C50C (EtwEx_tidActivityInfo.c)
 *     TcpCloseTcb @ 0x1C011CE14 (TcpCloseTcb.c)
 *     TcpTcbApplyRcvScaleFactor @ 0x1C01203C8 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C01207CC (TcpTcbSelectRcvScaleFactor.c)
 *     Template_pqz @ 0x1C0120F5C (Template_pqz.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 *     Template_qqqp @ 0x1C0121530 (Template_qqqp.c)
 *     TcpUpdateIsnPartition @ 0x1C01260FC (TcpUpdateIsnPartition.c)
 *     TcpCloseSynTcb @ 0x1C0127684 (TcpCloseSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C01282B0 (TcpReplaceSynTcb.c)
 *     TcpTcbIsAutotuningEnabled @ 0x1C012A840 (TcpTcbIsAutotuningEnabled.c)
 */

PSLIST_ENTRY __fastcall TcpCreateAndAcceptTcb(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        void *a6,
        __int64 a7,
        int a8,
        __int64 a9,
        _SLIST_ENTRY *a10)
{
  unsigned int LockArray_high; // r12d
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rcx
  PSLIST_ENTRY v17; // rdi
  __int64 v18; // rdx
  __int64 (__fastcall *v19)(__int64, __int64, __int64, __int64); // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r8
  _BYTE *v25; // rcx
  void *v26; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v28; // rdx
  _SLIST_ENTRY *v29; // rax
  unsigned __int8 v30; // al
  _SLIST_ENTRY *v31; // rcx
  char v32; // dl
  char v33; // r8
  char Next_high; // dl
  int v35; // ecx
  _SLIST_ENTRY *v36; // rsi
  _SLIST_ENTRY *v37; // rax
  void *v38; // rsi
  int v39; // eax
  __int64 v40; // rdx
  int v41; // ecx
  _WORD *v42; // rsi
  __int16 *v43; // r14
  __int16 *v44; // r12
  __int16 v45; // cx
  _SLIST_ENTRY *v46; // rax
  unsigned __int8 *v47; // rdx
  int v48; // ecx
  unsigned __int64 v49; // r8
  int v50; // ecx
  unsigned int v51; // eax
  __int64 v52; // rbx
  int v53; // eax
  __int64 v54; // rcx
  __int64 v55; // r9
  volatile signed __int64 *v56; // r8
  __int16 v57; // cx
  int v58; // eax
  bool v59; // zf
  _SLIST_ENTRY *v60; // r8
  __int64 *v61; // rdx
  __int64 v62; // rax
  unsigned int v63; // eax
  __int64 v64; // r15
  unsigned __int32 v65; // eax
  __int64 v66; // r8
  __int64 *v67; // rdx
  _SLIST_ENTRY *v68; // rax
  __int64 v69; // r8
  __int64 *v70; // rcx
  KSPIN_LOCK v71; // rbx
  KSPIN_LOCK *v72; // rsi
  unsigned __int64 v73; // rbx
  unsigned __int64 v74; // rbx
  __int64 v75; // r13
  __int64 *v76; // rax
  void *v77; // rcx
  __int64 v78; // rax
  KSPIN_LOCK *v79; // rcx
  _SLIST_ENTRY *v80; // r12
  bool v81; // sf
  ULONG ActiveProcessorCount; // eax
  __int64 v83; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  unsigned __int8 v86; // r13
  __int64 v87; // r14
  volatile signed __int32 *v88; // rsi
  __int64 v89; // rax
  __int16 v90; // r15
  unsigned int v91; // eax
  signed __int32 v92; // eax
  size_t v93; // r8
  int *v94; // r14
  char *v95; // rsi
  __int64 v96; // rax
  ADDRESS_FAMILY *v97; // r12
  char *v98; // rsi
  int v99; // r9d
  int v100; // r8d
  int v101; // r10d
  int v102; // ecx
  int v103; // r10d
  int v104; // edx
  int v105; // r8d
  int v106; // r9d
  int v107; // r13d
  int v108; // r10d
  int v109; // edx
  int v110; // r8d
  int v111; // r9d
  int v112; // r10d
  int v113; // edx
  int v114; // r15d
  int v115; // r8d
  int v116; // r9d
  int v117; // r11d
  int v118; // r10d
  int v119; // r9d
  int v120; // r11d
  int v121; // r8d
  int v122; // r10d
  int v123; // edx
  int v124; // r9d
  int v125; // r8d
  int v126; // r10d
  int v127; // edx
  int v128; // r9d
  int v129; // r8d
  int v130; // r10d
  int v131; // r11d
  int v132; // edx
  int v133; // r8d
  int v134; // r9d
  int v135; // r10d
  int v136; // edx
  int v137; // r8d
  int v138; // r9d
  int v139; // r10d
  int v140; // edx
  int v141; // r8d
  int v142; // r9d
  int v143; // r10d
  int v144; // r11d
  int v145; // r8d
  int v146; // r9d
  int v147; // edx
  int v148; // ecx
  int v149; // r8d
  int v150; // r10d
  int v151; // edx
  int v152; // ecx
  int v153; // r8d
  int v154; // r9d
  int v155; // edx
  int v156; // ecx
  int v157; // r8d
  int v158; // r9d
  int v159; // r10d
  int v160; // r11d
  int v161; // r8d
  int v162; // edx
  int v163; // ecx
  int v164; // eax
  PSLIST_ENTRY result; // rax
  unsigned __int64 v166; // rax
  int v167; // ecx
  int v168; // ecx
  int v169; // ecx
  volatile signed __int32 *v170; // r10
  __int32 v171; // ecx
  int v172; // eax
  __int32 v173; // ecx
  unsigned int v174; // edx
  unsigned int v175; // eax
  unsigned __int64 v176; // rdx
  char v177; // al
  __int64 v178; // rcx
  __int64 v179; // rax
  __int16 v180; // dx
  ADDRESS_FAMILY *v181; // rax
  ADDRESS_FAMILY v182; // cx
  UCHAR v183; // al
  int v184; // edx
  int v185; // ecx
  __int64 v186; // r8
  __int64 v187; // r10
  signed __int64 v188; // rcx
  int v189; // eax
  int v190; // edx
  char v191; // cl
  int v192; // ecx
  unsigned int v193; // ecx
  char v194; // al
  char v195; // cl
  int updated; // r15d
  int v197; // eax
  __int64 v198; // r9
  _SLIST_ENTRY *v199; // rcx
  int v200; // eax
  int v201; // [rsp+28h] [rbp-D8h]
  char v202[3]; // [rsp+61h] [rbp-9Fh] BYREF
  int v203; // [rsp+64h] [rbp-9Ch]
  void *Src; // [rsp+68h] [rbp-98h]
  int v205; // [rsp+70h] [rbp-90h]
  unsigned int v206; // [rsp+74h] [rbp-8Ch]
  int v207; // [rsp+78h] [rbp-88h]
  int v208; // [rsp+7Ch] [rbp-84h]
  int v209; // [rsp+80h] [rbp-80h]
  int v210; // [rsp+84h] [rbp-7Ch]
  int v211; // [rsp+88h] [rbp-78h]
  int v212; // [rsp+8Ch] [rbp-74h]
  int v213; // [rsp+90h] [rbp-70h]
  void *v214; // [rsp+98h] [rbp-68h]
  __int64 v215; // [rsp+A0h] [rbp-60h]
  ADDRESS_FAMILY *v216; // [rsp+A8h] [rbp-58h]
  _SLIST_ENTRY *v217; // [rsp+B0h] [rbp-50h]
  __int64 v218; // [rsp+B8h] [rbp-48h]
  __int16 Argument2[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v220; // [rsp+C4h] [rbp-3Ch]
  int v221; // [rsp+C8h] [rbp-38h]
  __int64 v222; // [rsp+D0h] [rbp-30h]
  __int64 v223; // [rsp+D8h] [rbp-28h]
  __int16 v224; // [rsp+E0h] [rbp-20h]
  __int16 v225; // [rsp+E2h] [rbp-1Eh]
  int v226; // [rsp+E4h] [rbp-1Ch]
  int v227; // [rsp+E8h] [rbp-18h]
  int v228; // [rsp+ECh] [rbp-14h]
  __int128 v229; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v230; // [rsp+100h] [rbp+0h]
  _QWORD v231[5]; // [rsp+110h] [rbp+10h] BYREF
  int v232; // [rsp+138h] [rbp+38h]
  _QWORD v233[3]; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int8 v234; // [rsp+158h] [rbp+58h]
  _QWORD v235[20]; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v237[2]; // [rsp+218h] [rbp+118h] BYREF
  _QWORD v238[2]; // [rsp+228h] [rbp+128h] BYREF
  _QWORD v239[2]; // [rsp+238h] [rbp+138h] BYREF
  _QWORD v240[2]; // [rsp+248h] [rbp+148h] BYREF
  _QWORD v241[2]; // [rsp+258h] [rbp+158h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v215 = a5;
  v214 = a6;
  v218 = a7;
  v14 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  Src = a3;
  v206 = LockArray_high;
  if ( (unsigned int)v14 >= *(_DWORD *)TcpEndpointPool )
    v14 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
  v15 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v14);
  if ( !*(_BYTE *)(v15 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v14));
  ++*(_DWORD *)(v15 + 20);
  v17 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v15);
  if ( !v17 )
  {
    v18 = *(unsigned int *)(v15 + 44);
    v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v15 + 48);
    v20 = *(unsigned int *)(v15 + 40);
    v21 = *(unsigned int *)(v15 + 36);
    ++*(_DWORD *)(v15 + 24);
    v17 = (PSLIST_ENTRY)v19(v21, v18, v20, v15);
    if ( !v17 )
    {
      if ( v215 )
        InetInspectCleanupEndpoint(v215);
      if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v16, &TCPIP_MEMORY_FAILURES, v22, L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
      v42 = Src;
      goto LABEL_124;
    }
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v240[0] = v17;
    v240[1] = 0LL;
    EtwEx_tidActivityInfo(v16, &ActivityStart, v240);
  }
  memset(v17, 0, 0x2F0uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)v17);
  *((_DWORD *)&v17[6].Next + 2) = 1;
  v23 = *(_QWORD *)(a1 + 32);
  *((_QWORD *)&v17->Next + 1) = v23;
  _InterlockedIncrement((volatile signed __int32 *)(v23 + 16));
  v17[1].Next = (_SLIST_ENTRY *)a2;
  v24 = *(_QWORD *)(a2 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v24
                                    + (unsigned int)(*(_DWORD *)(v24 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v24 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v24 + 24), 2uLL);
  *((_WORD *)&v17[36].Next + 5) = *(_WORD *)(a2 + 24);
  if ( *(_QWORD *)(a1 + 40) == a2 )
    HIDWORD(v17[7].Next) &= ~0x10u;
  else
    HIDWORD(v17[7].Next) |= 0x10u;
  v17[37].Next = (_SLIST_ENTRY *)a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  WORD1(v17[36].Next) |= 8u;
  v25 = Src;
  if ( Src )
  {
    *((_QWORD *)&v17[39].Next + 1) = *((_QWORD *)Src + 12);
    v177 = v25[131];
    *((_QWORD *)v25 + 12) = 0LL;
    WORD1(v17[36].Next) = WORD1(v17[36].Next) & 0xEFFF | (((v177 & 4) != 0) << 12);
  }
  else
  {
    *((_QWORD *)&v17[39].Next + 1) = v215;
  }
  *((_WORD *)&v17[7].Next + 4) |= 1u;
  *((_QWORD *)&v17[25].Next + 1) = v17 + 24;
  v26 = *(void **)(a1 + 48);
  *((_QWORD *)&v17[37].Next + 1) = v26;
  ObfReferenceObject(v26);
  v17[39].Next = *(_SLIST_ENTRY **)(a1 + 72);
  Next = v17[1].Next;
  *((_QWORD *)&v17[38].Next + 1) = MEMORY[0xFFFFF78000000014];
  if ( *(_SLIST_ENTRY **)(a1 + 40) == Next )
  {
    v28 = *(_QWORD *)(a1 + 248);
  }
  else if ( Next == *(_SLIST_ENTRY **)(a1 + 272) )
  {
    v28 = *(_QWORD *)(a1 + 264);
  }
  else
  {
    v28 = 0LL;
  }
  v233[0] = *((_QWORD *)&Next[2].Next + 1);
  v29 = Next[3].Next;
  v233[1] = v28;
  if ( ((int (__fastcall *)(_QWORD *))v29[19].Next)(v233) < 0 )
  {
    v17[40].Next = 0LL;
    v30 = 0;
  }
  else
  {
    v17[40].Next = (_SLIST_ENTRY *)v233[2];
    v30 = v234;
  }
  v31 = v17[1].Next;
  HIDWORD(v17[36].Next) ^= (HIDWORD(v17[36].Next) ^ (v30 << 21)) & 0x200000;
  *(PSLIST_ENTRY)((char *)v17 + 536) = *(PSLIST_ENTRY)(a1 + 208);
  *(PSLIST_ENTRY)((char *)v17 + 552) = *(PSLIST_ENTRY)(a1 + 224);
  *((_QWORD *)&v17[35].Next + 1) = *(_QWORD *)(a1 + 240);
  v32 = *((_BYTE *)&v17[35].Next + 8);
  *((_BYTE *)&v17[35].Next + 10) ^= (*((_BYTE *)&v17[35].Next + 10) ^ (4 * (*((_BYTE *)&v31[9].Next + 12) != 0))) & 4;
  if ( (v32 & 8) == 0 )
    *((_BYTE *)&v17[35].Next + 8) = v32 ^ (v32 ^ (16 * (*((_BYTE *)&v31[11].Next + 9) != 0))) & 0x10;
  v33 = *((_BYTE *)&v17[35].Next + 8);
  if ( (v33 & 1) == 0 )
  {
    *((_DWORD *)&v17[33].Next + 3) = HIDWORD(v31[10].Next);
    LODWORD(v17[34].Next) = *((_DWORD *)&v31[10].Next + 2);
  }
  Next_high = HIBYTE(v17[35].Next);
  if ( Next_high >= 0 )
    *((_BYTE *)&v17[35].Next + 9) ^= (*((_BYTE *)&v17[35].Next + 9) ^ (*((_BYTE *)&v31[9].Next + 13) != 0)) & 1;
  HIBYTE(v17[35].Next) = Next_high & 0xF8;
  BYTE4(v17[35].Next) = BYTE3(v31[10].Next);
  if ( *((_BYTE *)&v31[13].Next + 8) )
    *((_WORD *)&v17[34].Next + 6) = *((_WORD *)&v31[12].Next + 6);
  if ( BYTE6(v31[12].Next) )
    *((_BYTE *)&v17[35].Next + 8) = v33 & 0xFB;
  HIDWORD(v17[33].Next) ^= (TcpGlobalDefaultTemplate ^ HIDWORD(v17[33].Next)) & 0xFFFFFF;
  v35 = HIDWORD(v17[33].Next);
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (WORD1(v17[36].Next) & 0x1000) != 0)
    && (dword_1C01C6D34 & 0x40000) != 0 )
  {
    v239[1] = 0LL;
    v239[0] = v17;
    Template_pqz(
      v35 << 8 >> 8,
      4096,
      (unsigned int)v239,
      (_DWORD)v17,
      v35,
      (__int64)L"Initializing Template Accept TCB");
  }
  v36 = v17[40].Next;
  *((_DWORD *)&v17[20].Next + 3) = *((_DWORD *)&v17[33].Next + 2);
  v215 = *((_QWORD *)&v17[39].Next + 1);
  v235[0] = 0LL;
  v37 = v17[1].Next;
  v216 = (ADDRESS_FAMILY *)**((_QWORD **)v214 + 1);
  v217 = v37;
  memset(&v235[1], 0, 0x90uLL);
  v235[8] = v218;
  v235[2] = v36;
  LODWORD(v235[3]) = 0;
  v235[4] = 0LL;
  LODWORD(v235[7]) = a8;
  if ( v216 )
    v235[0] = v216;
  else
    LODWORD(v235[1]) = 0;
  v38 = v214;
  v235[17] = 0LL;
  v235[16] = v215;
  v235[9] = v214;
  v39 = (*((__int64 (__fastcall **)(_QWORD, _QWORD *))&v217[3].Next[4].Next + 1))(*((_QWORD *)&v217[2].Next + 1), v235);
  v41 = v235[15];
  *((_QWORD *)&v17[1].Next + 1) = v235[15];
  LODWORD(v217) = v39;
  if ( v39 < 0 )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v178 = *(_QWORD *)(a1 + 40);
      LOBYTE(v40) = v178 != a2;
      v179 = InetFormatLocalSockAddrAtDispatchLevel(v178, v40, v38, *(unsigned __int16 *)(a1 + 114));
      v42 = Src;
      v216 = (ADDRESS_FAMILY *)v179;
      if ( Src )
        v180 = *((_WORD *)Src + 63);
      else
        v180 = *(_WORD *)a4;
      v181 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                 *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 24LL),
                                 *(_QWORD *)(a1 + 40) != a2,
                                 1,
                                 v218,
                                 a8,
                                 v180);
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (WORD1(v17[36].Next) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v182 = *v181;
        v241[1] = 0LL;
        v241[0] = a1;
        SOCKADDR_SIZE(v182);
        v183 = SOCKADDR_SIZE(*v216);
        Template_qbqbqqqp(
          v185,
          (unsigned int)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE,
          (unsigned int)v241,
          v183,
          v187,
          v184,
          v186,
          (char)v217,
          0,
          0,
          (char)v17);
      }
    }
    else
    {
      v42 = Src;
    }
    TcpDereferenceTcb(v17);
    goto LABEL_124;
  }
  if ( InetWorkstationSku )
  {
    LOBYTE(v40) = 1;
    if ( (int)TcpTcbIssueOrCancelPathBwEstimation(v17, v40) >= 0 )
    {
      WORD1(v17[36].Next) |= 0x40u;
      TcpTcbStartFineRttEstimation(v17);
    }
  }
  if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v237[1] = 0LL;
    v201 = (int)v17[8].Next;
    v237[0] = a1;
    Template_qqqp(v41, v40, (unsigned int)v237, 1, 3, v201, (char)v17);
  }
  v42 = Src;
  v43 = (__int16 *)&v17[7].Next + 1;
  *((_DWORD *)&v17[6].Next + 3) = 3;
  v44 = (__int16 *)&v17[7];
  if ( v42 )
  {
    *v43 = v42[63];
    *v44 = v42[62];
    HIWORD(v17[10].Next) = v42[78];
    v189 = *((_DWORD *)v42 + 35);
    *((_DWORD *)&v17[9].Next + 2) = v189;
    LODWORD(v17[10].Next) = v189;
    *((_BYTE *)&v17[35].Next + 8) ^= (*((_BYTE *)&v17[35].Next + 8) ^ (*((_BYTE *)v42 + 130) >> 1)) & 0x20;
    LOBYTE(v17[36].Next) = *((_BYTE *)v42 + 159);
    TcpTcbApplyRcvScaleFactor(v17, *((unsigned __int8 *)v42 + 158));
    v191 = *((_BYTE *)&v17[35].Next + 8) ^ (*((_BYTE *)&v17[35].Next + 8) ^ (*((_BYTE *)v42 + 130) >> 1)) & 0x10;
    *((_BYTE *)&v17[35].Next + 8) = v191;
    if ( (v191 & 0x10) != 0 )
    {
      HIDWORD(v17[32].Next) = *((_DWORD *)v42 + 38);
      *((_DWORD *)&v17[31].Next + 2) = *((_DWORD *)v42 + 36);
      *((_DWORD *)&v17[31].Next + 3) = *((_DWORD *)v42 + 37);
    }
    *((_BYTE *)&v17[35].Next + 8) = v191 ^ (v191 ^ (*((_BYTE *)v42 + 130) >> 2)) & 4;
    v192 = *((_DWORD *)v42 + 41);
    HIDWORD(v17[33].Next) = v192;
    if ( dword_1C01C00E4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v190 = 4096, (WORD1(v17[36].Next) & 0x1000) != 0) )
      {
        if ( (dword_1C01C6D34 & 0x40000) != 0 )
        {
          v238[1] = 0LL;
          v238[0] = v17;
          Template_pqz(
            v192 << 8 >> 8,
            v190,
            (unsigned int)v238,
            (_DWORD)v17,
            v192,
            (__int64)L"Initializing Template Accept from SYN_TCB");
        }
      }
    }
    *((_WORD *)&v17[34].Next + 6) = v42[80];
    TcpApplySynOptionsToTcb((__int64)v17, 0LL, (*((_BYTE *)v42 + 131) & 2) != 0);
    v193 = HIDWORD(v17[36].Next) & 0xFFFF7FFF | ((v42[65] & 0x80) << 8);
    HIDWORD(v17[36].Next) = v193;
    if ( (v193 & 0x8000) != 0 )
      HIDWORD(v17[36].Next) = v193 & 0xFFFCFFFF | 0x10000;
  }
  else
  {
    *v43 = *(_WORD *)a4;
    v45 = 556;
    *v44 = *(_WORD *)(a4 + 2);
    v46 = v17[1].Next;
    v229 = 0LL;
    v230 = 0LL;
    if ( *((_WORD *)&v46[1].Next + 4) == 23 )
      v45 = 1240;
    v47 = (unsigned __int8 *)(a4 + 20);
    HIWORD(v17[10].Next) = v45 - 20;
    v48 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 14), 8);
    *((_DWORD *)&v17[9].Next + 2) = v48;
    LODWORD(v17[10].Next) = v48;
    v49 = a4 + 4 * (*(unsigned __int8 *)(a4 + 12) >> 4);
    if ( a4 + 20 < v49 )
    {
      do
      {
        v50 = *v47;
        if ( v50 == 1 )
        {
          ++v47;
        }
        else
        {
          if ( !*v47 )
            break;
          v166 = v49 - (_QWORD)v47;
          v167 = v50 - 2;
          if ( v167 )
          {
            v168 = v167 - 1;
            if ( v168 )
            {
              v169 = v168 - 1;
              if ( v169 )
              {
                if ( v169 == 4 )
                {
                  if ( v166 < 0xA || v47[1] != 10 )
                    break;
                  *((_QWORD *)&v230 + 1) = v47;
                  v47 += 10;
                }
                else
                {
                  if ( v166 < 2 )
                    break;
                  v188 = v47[1];
                  if ( (__int64)(v49 - (_QWORD)v47) < v188 || (unsigned __int8)v188 < 2u )
                    break;
                  v47 += v188;
                }
              }
              else
              {
                if ( v166 < 2 || v47[1] != 2 )
                  break;
                *(_QWORD *)&v230 = v47;
                v47 += 2;
              }
            }
            else
            {
              if ( v166 < 3 || v47[1] != 3 )
                break;
              *((_QWORD *)&v229 + 1) = v47;
              v47 += 3;
            }
          }
          else
          {
            if ( v166 < 4 || v47[1] != 4 )
              break;
            *(_QWORD *)&v229 = v47;
            v47 += 4;
          }
        }
      }
      while ( (unsigned __int64)v47 < v49 );
    }
    TcpApplySynOptionsToTcb((__int64)v17, &v229, 1);
    HIDWORD(v17[36].Next) ^= (HIDWORD(v17[36].Next) ^ (*(unsigned __int8 *)(a2 + 162) << 15)) & 0x8000;
    v51 = HIDWORD(v17[36].Next) & ((((*(_BYTE *)(a4 + 13) & 0xC0) == 0xC0) << 15) | 0xFFFF7FFF);
    HIDWORD(v17[36].Next) = v51;
    if ( (v51 & 0x8000) != 0 )
      HIDWORD(v17[36].Next) = v51 & 0xFFFCFFFF | 0x10000;
    if ( dword_1C01C00E4 )
      WORD1(v17[36].Next) = WORD1(v17[36].Next) & 0xEFFF | ((TcpipEvaluateTlFilter(
                                                               *((unsigned __int16 *)&v17[1].Next[1].Next + 4),
                                                               ***(_DWORD ***)(**((_QWORD **)&v17[1].Next + 1) + 8LL),
                                                               **(_QWORD **)(**((_QWORD **)&v17[1].Next + 1) + 16LL),
                                                               *(_QWORD *)(*((_QWORD *)&v17[1].Next + 1) + 16LL),
                                                               (__int64)&v17[7],
                                                               (__int64)&v17[7].Next + 2,
                                                               *((PEPROCESS *)&v17[37].Next + 1)) & 1) << 12);
  }
  v52 = *((_QWORD *)&v17[39].Next + 1);
  if ( *(_DWORD *)(v52 + 24) == 6 )
  {
    v53 = *(_DWORD *)(v52 + 32);
    if ( (v53 & 0x10) == 0 )
    {
      *(_QWORD *)(v52 + 320) = v17;
      if ( *((_QWORD *)&v17[1].Next + 1) )
      {
        if ( (v53 & 0x100000) == 0 && (*(_BYTE *)(v52 + 296) & 1) != 0 )
        {
          v54 = *(_QWORD *)(v52 + 432);
          if ( *(_DWORD *)(v54 + 24) == 3 )
          {
            IppDereferenceLocalMulticastAddress(v54);
          }
          else
          {
            v55 = *(_QWORD *)(v54 + 32);
            v56 = (volatile signed __int64 *)(*(_QWORD *)v55
                                            + (unsigned int)(*(_DWORD *)(v55 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v55 + 20))));
            if ( (_InterlockedExchangeAdd64(v56, 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v55 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              IppCleanupLocalAddress(v54, 2LL, v56, v55);
            }
          }
        }
        if ( (*(_DWORD *)(v52 + 36) & 0x10) == 0 )
          *(_QWORD *)(v52 + 432) = **((_QWORD **)&v17[1].Next + 1);
        *(_WORD *)(v52 + 42) = *v44;
        *(_QWORD *)(v52 + 16) = *(_QWORD *)(*((_QWORD *)&v17[1].Next + 1) + 16LL);
        *(_WORD *)(v52 + 44) = *v43;
        v57 = *((_WORD *)&v17[1].Next[1].Next + 4);
        if ( *(_WORD *)(v52 + 40) != v57 )
          *(_WORD *)(v52 + 40) = v57;
      }
    }
  }
  v58 = *((unsigned __int16 *)&v17[34].Next + 6) << 10;
  v59 = *((_DWORD *)&v17[6].Next + 3) == 2;
  LODWORD(v17[31].Next) = 0;
  HIDWORD(v17[31].Next) = v58;
  if ( v59 )
  {
    *((_BYTE *)&v17[35].Next + 8) ^= (*((_BYTE *)&v17[35].Next + 8) ^ (32 * TcpTcbIsAutotuningEnabled(v17[1].Next, v17))) & 0x20;
    v194 = TcpWsdProcessConnectionSetup(v17);
    v195 = *((_BYTE *)&v17[35].Next + 8);
    if ( (v195 & 0x20) != 0 )
    {
      if ( v194 )
      {
        BYTE1(v17[36].Next) = 2;
        if ( (v195 & 2) != 0 && *((_DWORD *)&v17[33].Next + 2) > 0x3FFFCu )
          *((_DWORD *)&v17[33].Next + 2) = 262140;
      }
      else
      {
        TcpTcbSelectRcvScaleFactor(v17);
      }
    }
    else
    {
      BYTE1(v17[36].Next) = 0;
      if ( (v195 & 2) != 0 && *((_DWORD *)&v17[33].Next + 2) > 0xFFFFu )
        *((_DWORD *)&v17[33].Next + 2) = 0xFFFF;
    }
  }
  v60 = v17[1].Next;
  v61 = (__int64 *)*((_QWORD *)&v17[1].Next + 1);
  v231[4] = 6LL;
  v231[1] = 0LL;
  v231[0] = *((_QWORD *)&v60[2].Next + 1);
  v62 = *v61;
  v232 = 0;
  v231[2] = **(_QWORD **)(v62 + 16);
  v231[3] = v61[2];
  *((_WORD *)&v17[10].Next + 7) = (*((__int64 (__fastcall **)(_QWORD *))&v60[3].Next->Next + 1))(v231);
  if ( dword_1C01C6D34 < 0 )
    *((_WORD *)&v17[34].Next + 4) |= 7u;
  if ( (int)TcpUpdateTcbEstats((__int64)v17) < 0 )
  {
    TcpDereferenceTcb(v17);
    LockArray_high = v206;
LABEL_124:
    if ( v42 )
    {
      TcpCloseSynTcb((PKSPIN_LOCK)v42);
      v176 = (unsigned __int64)LockArray_high << 7;
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v42 + 9) + 128LL) + v176 + 52);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v42 + 9) + 128LL) + v176 + 8);
    }
    return 0LL;
  }
  *((_QWORD *)&v17[3].Next + 1) = a9;
  v17[5].Next = a10;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v17);
  if ( v42 )
  {
    v197 = *((_DWORD *)v42 + 34);
    v198 = *((_QWORD *)&v17[1].Next + 1);
    v199 = v17[1].Next;
    *((_DWORD *)&v17[19].Next + 3) = v197;
    *((_DWORD *)&v17[20].Next + 2) = v197;
    *((_DWORD *)&v17[7].Next + 3) = *((_DWORD *)v42 + 33) - 1;
    v200 = *((_DWORD *)v42 + 33);
    HIDWORD(v17[9].Next) = v200;
    LODWORD(v17[8].Next) = v200;
    HIDWORD(v17[8].Next) = v200;
    LODWORD(v17[9].Next) = v200;
    *((_DWORD *)&v17[8].Next + 3) = *((_DWORD *)v42 + 34);
    *((_DWORD *)&v17[32].Next + 2) = *((_DWORD *)v42 + 34);
    *((_QWORD *)&v17[28].Next + 1) = *((_QWORD *)v42 + 4);
    LODWORD(v17[29].Next) = *((_DWORD *)v42 + 16);
    TcpInvokeCcb(
      *((unsigned __int16 *)&v199[1].Next + 4),
      4,
      5,
      *(_QWORD *)v198,
      *(_QWORD *)(v198 + 16),
      *v44,
      *v43,
      *(_DWORD *)(v198 + 8));
    TcpReplaceSynTcb(v42, v17);
    HIDWORD(v17[7].Next) |= 4u;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v42);
    TcpDereferenceSynTcb(v42);
    _InterlockedIncrement((volatile signed __int32 *)&v17[6].Next + 2);
    LODWORD(v64) = v206;
LABEL_92:
    result = v17;
    ++HIDWORD(v17[1].Next[8].Next[8 * (unsigned __int64)(unsigned int)v64].Next);
    return result;
  }
  v63 = *(_DWORD *)(a4 + 4);
  v64 = v206;
  v65 = _byteswap_ulong(v63) + 1;
  v66 = v206;
  *((_DWORD *)&v17[19].Next + 3) = v65;
  *((_DWORD *)&v17[20].Next + 2) = v65;
  if ( (int)TcpInsertTcb(v17, v202, v66) >= 0 )
  {
    v67 = (__int64 *)*((_QWORD *)&v17[1].Next + 1);
    v68 = v17[1].Next;
    v220 = 1;
    v221 = 4;
    v69 = *v67;
    Argument2[0] = *((_WORD *)&v68[1].Next + 4);
    v70 = *(__int64 **)(v69 + 16);
    v222 = *v70;
    v223 = v67[2];
    v224 = *v44;
    v225 = *v43;
    v226 = *((_DWORD *)v70 + 2);
    v227 = *((_DWORD *)v67 + 2);
    v228 = *(_DWORD *)(*(_QWORD *)(v69 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v71 = MEMORY[0xFFFFF78000000008];
      v72 = &TimerTable[48 * v64];
      if ( MEMORY[0xFFFFF78000000008] != v72[3] )
      {
        v72[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[48 * v64], MEMORY[0xFFFFF78000000008]);
        v72[3] = v71;
      }
      v73 = v72[2];
    }
    else
    {
      v73 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v74 = v73 / 0x3E8;
    if ( !v202[0] )
    {
      v75 = *((_QWORD *)&v17[3].Next + 1);
      LOWORD(v205) = *v43;
      LOWORD(v203) = *v44;
      v76 = (__int64 *)*((_QWORD *)&v17[1].Next + 1);
      v77 = (void *)v76[2];
      v78 = *v76;
      v214 = v77;
      Src = **(void ***)(v78 + 16);
      v79 = &TimerTable[48 * v64];
      v80 = v17[1].Next[5].Next;
      if ( (unsigned int)(v74 - *((_DWORD *)v79 + 82)) >= 0xA )
      {
        v81 = *((int *)v79 + 91) < 0;
        *((_DWORD *)v79 + 82) = v74;
        if ( v81 )
          ++*((_DWORD *)v79 + 92);
        *((_DWORD *)v79 + 91) = 50;
        _InterlockedIncrement(&dword_1C01C6178);
        if ( !KeTestSpinLock(&AfIsnLock) )
        {
          _InterlockedDecrement(&dword_1C01C6178);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
          _InterlockedIncrement(&dword_1C01C6178);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v83 = AfIsnListHead;
        for ( i = ActiveProcessorCount; (__int64 *)v83 != &AfIsnListHead; v83 = *(_QWORD *)v83 )
        {
          for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v83 + 16); j += i )
          {
            v170 = (volatile signed __int32 *)(*(_QWORD *)(v83 + 32) + 12LL * j);
            v171 = _InterlockedExchange(v170 + 1, v74);
            if ( v171 - (int)v74 < 0 )
            {
              v172 = v74 - v171;
              v173 = 5;
              v174 = (unsigned int)(v172 << 9) >> 1;
              v175 = 5 * v172;
              if ( v175 > 5 )
                v173 = v175;
              _InterlockedExchange(v170 + 2, v173);
              _InterlockedExchangeAdd(v170, v174);
            }
          }
        }
        _InterlockedDecrement(&dword_1C01C6178);
      }
      v86 = v75 & 3;
      v87 = *(_QWORD *)(*((_QWORD *)&v80[1].Next + 1) + 8 * v64);
      v216 = (ADDRESS_FAMILY *)v87;
      v88 = (volatile signed __int32 *)v80[2].Next + 3 * v86;
      if ( *((_DWORD *)v88 + 2) && _InterlockedExchangeAdd(v88 + 2, 0xFFFFFFFF) > 1 )
      {
        v89 = *(unsigned __int16 *)(v87 + 80);
        v90 = *(_WORD *)(v87 + 2 * v89 + 82);
        LOWORD(v89) = v89 + 1;
        *(_WORD *)(v87 + 80) = v89;
        if ( (_WORD)v89 == 256 )
        {
          SystemPrng(v87 + 82, 512LL);
          *(_WORD *)(v87 + 80) = 0;
        }
        v91 = v90 & 0x1FFF | 0x2000;
      }
      else if ( v86 % KeQueryActiveProcessorCountEx(0xFFFFu) == (_DWORD)v64
             || (updated = TcpUpdateIsnPartition(v88, (unsigned int)v74)) == 0 )
      {
        v91 = 0;
      }
      else
      {
        _InterlockedDecrement(v88 + 2);
        v91 = updated * (InetGetRandomRngNumber(v87 + 80) & 0x1FFF | 0x2000);
      }
      v92 = _InterlockedExchangeAdd(v88, v91);
      v93 = WORD2(v80[1].Next);
      v94 = (int *)(v87 + 16);
      LODWORD(v215) = v92;
      memmove(v94, Src, v93);
      v95 = (char *)v94 + WORD2(v80[1].Next);
      memmove(v95, v214, HIWORD(v80[1].Next));
      v96 = HIWORD(v80[1].Next);
      v97 = v216;
      v98 = &v95[v96];
      *(_WORD *)v98 = v203;
      *((_WORD *)v98 + 1) = v205;
      v99 = *((_DWORD *)v97 + 1);
      v100 = *((_DWORD *)v97 + 2);
      v101 = *v94;
      v102 = v99 & v100 | *((_DWORD *)v97 + 3) & ~v99;
      LODWORD(Src) = *(_DWORD *)v97;
      v205 = v101;
      v212 = *((_DWORD *)v97 + 5);
      v103 = v99 + __ROL4__((_DWORD)Src - 680876936 + v102 + v101, 7);
      LODWORD(v217) = *((_DWORD *)v97 + 6);
      v104 = v103 + __ROL4__(*((_DWORD *)v97 + 3) + (v103 & v99 | v100 & ~v103) + v212 - 389564586, 12);
      v105 = v104 + __ROR4__(v100 + (v103 & v104 | v99 & ~v104) + (_DWORD)v217 + 606105819, 15);
      v213 = *((_DWORD *)v97 + 7);
      v106 = v105 + __ROR4__(v99 + (v105 & v104 | v103 & ~v105) + v213 - 1044525330, 10);
      v211 = *((_DWORD *)v97 + 8);
      v107 = *((_DWORD *)v97 + 13);
      v108 = v106 + __ROL4__(v103 + (v106 & v105 | v104 & ~v106) + v211 - 176418897, 7);
      v203 = *((_DWORD *)v97 + 9);
      v109 = v108 + __ROL4__(v104 + (v108 & v106 | v105 & ~v108) + v203 + 1200080426, 12);
      v208 = *((_DWORD *)v97 + 10);
      v110 = v109 + __ROR4__(v105 + (v108 & v109 | v106 & ~v109) + v208 - 1473231341, 15);
      LODWORD(v218) = *((_DWORD *)v97 + 11);
      v111 = v110 + __ROR4__(v106 + (v110 & v109 | v108 & ~v110) + v218 - 45705983, 10);
      v210 = *((_DWORD *)v97 + 12);
      v112 = v111 + __ROL4__(v108 + (v111 & v110 | v109 & ~v111) + v210 + 1770035416, 7);
      v207 = *((_DWORD *)v97 + 14);
      v113 = v112 + __ROL4__(v109 + (v112 & v111 | v110 & ~v112) + v107 - 1958414417, 12);
      v114 = *((_DWORD *)v97 + 15);
      LODWORD(v214) = *((_DWORD *)v97 + 16);
      LODWORD(v94) = v113 + __ROR4__(v110 + (v112 & v113 | v111 & ~v113) + v207 - 42063, 15);
      v115 = *((_DWORD *)v97 + 17);
      LODWORD(v97) = *((_DWORD *)v97 + 18);
      v209 = v115;
      v116 = (_DWORD)v94 + __ROR4__(v111 + ((unsigned int)v94 & v113 | v112 & ~(_DWORD)v94) + v114 - 1990404162, 10);
      v117 = v116 + __ROL4__(v112 + (v116 & (unsigned int)v94 | v113 & ~v116) + (_DWORD)v214 + 1804603682, 7);
      LODWORD(v98) = v117 + __ROL4__(v113 + (v117 & v116 | (unsigned int)v94 & ~v117) + v115 - 40341101, 12);
      v118 = (_DWORD)v98
           + __ROR4__((_DWORD)v94 + (v117 & (unsigned int)v98 | v116 & ~(_DWORD)v98) + (_DWORD)v97 - 1502002290, 15);
      LODWORD(v94) = *((_DWORD *)v216 + 19);
      v119 = v118 + __ROR4__((_DWORD)v94 + (v118 & (unsigned int)v98 | v117 & ~v118) + 1236535329 + v116, 10);
      v120 = v119 + __ROL4__(v117 + (v119 & (unsigned int)v98 | v118 & ~(_DWORD)v98) + v212 - 165796510, 5);
      v121 = v120 + __ROL4__((_DWORD)v98 + (v120 & v118 | v119 & ~v118) + v208 - 1069501632, 9);
      v122 = v121 + __ROL4__(v118 + (v119 & v121 | v120 & ~v119) + v114 + 643717713, 14);
      v123 = v122 + __ROR4__(v119 + (v120 & v122 | v121 & ~v120) + v205 - 373897302, 12);
      v124 = v123 + __ROL4__(v120 + (v123 & v121 | v122 & ~v121) + v203 - 701558691, 5);
      v125 = v124 + __ROL4__(v121 + (v124 & v122 | v123 & ~v122) + v207 + 38016083, 9);
      v126 = v125 + __ROL4__((_DWORD)v94 + (v123 & v125 | v124 & ~v123) - 660478335 + v122, 14);
      v127 = v126 + __ROR4__(v123 + (v124 & v126 | v125 & ~v124) + v211 - 405537848, 12);
      v128 = v127 + __ROL4__(v124 + (v127 & v125 | v126 & ~v125) + v107 + 568446438, 5);
      v129 = v128 + __ROL4__(v125 + (v128 & v126 | v127 & ~v126) + (_DWORD)v97 - 1019803690, 9);
      v130 = v129 + __ROL4__(v126 + (v127 & v129 | v128 & ~v127) + v213 - 187363961, 14);
      v131 = v130 + __ROR4__(v127 + (v128 & v130 | v129 & ~v128) + v210 + 1163531501, 12);
      v132 = v131 + __ROL4__(v128 + (v131 & v129 | v130 & ~v129) + v209 - 1444681467, 5);
      v133 = v132 + __ROL4__(v129 + (v132 & v130 | v131 & ~v130) + (_DWORD)v217 - 51403784, 9);
      v134 = v133 + __ROL4__(v130 + (v131 & v133 | v132 & ~v131) + v218 + 1735328473, 14);
      v135 = v134 + __ROR4__(v131 + (v132 & v134 | v133 & ~v132) + (_DWORD)v214 - 1926607734, 12);
      v136 = v135 + __ROL4__(v132 + (v135 ^ v134 ^ v133) + v203 - 378558, 4);
      v137 = v136 + __ROL4__(v133 + (v136 ^ v135 ^ v134) + v210 - 2022574463, 11);
      v138 = v137 + __ROL4__(v134 + (v136 ^ v135 ^ v137) + v114 + 1839030562, 16);
      v139 = v138 + __ROR4__(v135 + (v138 ^ v137 ^ v136) + (_DWORD)v97 - 35309556, 9);
      v140 = v139 + __ROL4__(v136 + (v138 ^ v137 ^ v139) + v212 - 1530992060, 4);
      v141 = v140 + __ROL4__(v137 + (v140 ^ v139 ^ v138) + v211 + 1272893353, 11);
      v142 = v141 + __ROL4__(v138 + (v140 ^ v139 ^ v141) + v218 - 155497632, 16);
      v143 = v142 + __ROR4__(v139 + (v142 ^ v141 ^ v140) + v207 - 1094730640, 9);
      v144 = v143 + __ROL4__(v140 + (v142 ^ v141 ^ v143) + v209 + 681279174, 4);
      v145 = v144 + __ROL4__(v141 + (v144 ^ v143 ^ v142) + v205 - 358537222, 11);
      v146 = v145 + __ROL4__(v142 + (v144 ^ v143 ^ v145) + v213 - 722521979, 16);
      v147 = v146 + __ROR4__(v143 + (v146 ^ v145 ^ v144) + v208 + 76029189, 9);
      v148 = v147 + __ROL4__(v144 + (v146 ^ v145 ^ v147) + v107 - 640364487, 4);
      v149 = v148 + __ROL4__(v145 + (v148 ^ v147 ^ v146) + (_DWORD)v214 - 421815835, 11);
      v150 = v149 + __ROL4__(v146 + (_DWORD)v94 + (v148 ^ v147 ^ v149) + 530742520, 16);
      v151 = v150 + __ROR4__(v147 + (v148 ^ v150 ^ v149) + (_DWORD)v217 - 995338651, 9);
      v152 = v151 + __ROL4__(v148 + (v150 ^ (v151 | ~v149)) + v205 - 198630844, 6);
      v153 = v152 + __ROL4__(v149 + (v151 ^ (v152 | ~v150)) + v218 + 1126891415, 10);
      v154 = v153 + __ROL4__(v150 + (v152 ^ (v153 | ~v151)) + (_DWORD)v97 - 1416354905, 15);
      v155 = v154 + __ROR4__(v151 + (v153 ^ (v154 | ~v152)) + v203 - 57434055, 11);
      v156 = v155 + __ROL4__(v152 + (v154 ^ (v155 | ~v153)) + (_DWORD)v214 + 1700485571, 6);
      v157 = v156 + __ROL4__(v153 + (v155 ^ (v156 | ~v154)) + v213 - 1894986606, 10);
      v158 = v157 + __ROL4__(v154 + (v156 ^ (v157 | ~v155)) + v207 - 1051523, 15);
      v159 = v158 + __ROR4__(v155 + (v157 ^ (v158 | ~v156)) + v212 - 2054922799, 11);
      v160 = v159 + __ROL4__(v156 + (v158 ^ (v159 | ~v157)) + v210 + 1873313359, 6);
      v161 = v160 + __ROL4__((_DWORD)v94 + (v159 ^ (v160 | ~v158)) - 30611744 + v157, 10);
      LODWORD(v64) = v206;
      v162 = v161 + __ROL4__(v158 + (v160 ^ (v161 | ~v159)) + v208 - 1560198380, 15);
      v163 = v162 + __ROR4__(v159 + (v161 ^ (v162 | ~v160)) + v209 + 1309151649, 11);
      *((_DWORD *)&v17[7].Next + 3) = (_DWORD)Src
                                    + v215
                                    + v163
                                    + __ROL4__(v160 + (v162 ^ (v163 | ~v161)) + v211 - 145523070, 6);
    }
    v164 = *((_DWORD *)&v17[7].Next + 3);
    HIDWORD(v17[9].Next) = v164;
    *((_DWORD *)&v17[40].Next + 2) = v164;
    LODWORD(v17[8].Next) = v164;
    HIDWORD(v17[8].Next) = v164;
    LODWORD(v17[9].Next) = v164;
    *((_QWORD *)&v17[28].Next + 1) = 0LL;
    LODWORD(v17[29].Next) = 0;
    _InterlockedIncrement((volatile signed __int32 *)&v17[6].Next + 2);
    if ( !*((_DWORD *)&v17[9].Next + 2) )
      HIDWORD(v17[7].Next) |= 0x200000u;
    if ( !TcpTcbSend((KSPIN_LOCK *)v17, 2u, v64, v74) )
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v17);
    goto LABEL_92;
  }
  TcpShutdownTcb((PKSPIN_LOCK)v17);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v17);
  TcpCloseTcb((PKSPIN_LOCK)v17);
  return 0LL;
}
