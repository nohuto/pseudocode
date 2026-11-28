/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C00260A0
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C0025830 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00270E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IndicateDropAudit @ 0x1C0027A60 (IndicateDropAudit.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0078060 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00780AC (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C013E014 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C013E4B4 (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0141584 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C0146248 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C01462D0 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0148050 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C01484B0 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014900C (WfpAleDereferencePeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01493E4 (WfpAleReleasePeerInformation.c)
 *     WPP_SF_sD @ 0x1C0154078 (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C01540F0 (WPP_SF_sd_ea_1C01540F0.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C018E5F0 (WfpGetProfileIdFromPacketInbound.c)
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        int **a6,
        __int64 a7,
        _SLIST_ENTRY *a8,
        __int16 a9,
        char a10,
        char a11,
        __int64 a12,
        _SLIST_ENTRY *a13,
        __int16 a14,
        _QWORD *a15,
        __int64 a16,
        char a17,
        char a18,
        int a19,
        int a20,
        int a21,
        int a22,
        __int64 a23,
        int a24,
        __int64 a25,
        __int64 a26,
        _QWORD *a27,
        char a28,
        char a29,
        char a30,
        __int64 a31,
        _QWORD *a32,
        __int64 a33)
{
  _QWORD *v33; // rbx
  __int64 v34; // r14
  __int64 v35; // r15
  __int64 v36; // r13
  __int64 v39; // rdi
  _QWORD *v40; // rax
  __int64 v41; // rcx
  _QWORD *v42; // rax
  _QWORD *v43; // rdx
  __int16 v44; // cx
  __int64 CurrentIrql; // rax
  _SLIST_ENTRY *v46; // rbx
  PSLIST_ENTRY v47; // rdi
  __int64 v48; // rcx
  __int64 v49; // rcx
  void *v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rax
  int v53; // edx
  _SLIST_ENTRY *v54; // rax
  int v55; // ecx
  __int16 v56; // cx
  __int64 v57; // r8
  int **v58; // r9
  unsigned int ProfileIdFromPacketInbound; // r12d
  __int64 v60; // rdx
  __int64 v61; // rcx
  int v62; // r15d
  int v63; // eax
  int v64; // edx
  int ThreadObjectCompartmentId; // edi
  KIRQL v66; // r14
  _QWORD **v67; // rcx
  _QWORD *v68; // rax
  _QWORD *v69; // rbx
  KIRQL v70; // r14
  _QWORD *v71; // rax
  _QWORD *v72; // rdi
  int v73; // ebx
  KIRQL v74; // r14
  _QWORD **v75; // rcx
  _QWORD *v76; // rax
  _QWORD *v77; // rdi
  KIRQL v78; // r14
  _QWORD *v79; // rax
  volatile signed __int32 *v80; // rbx
  int v81; // r9d
  int **v82; // r14
  int v83; // r12d
  bool v84; // zf
  __int64 *v85; // rsi
  int v86; // eax
  __int64 v87; // rcx
  _QWORD *v88; // rcx
  __int64 v89; // rax
  PSLIST_ENTRY v90; // rbx
  __int64 inserted; // r14
  int v92; // r8d
  __int64 v93; // rdi
  int v94; // eax
  __int64 v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // rsi
  TraceLoggingHProvider v98; // rcx
  unsigned __int16 v99; // di
  unsigned __int16 v100; // si
  int v101; // r15d
  __int64 v102; // rax
  char v103; // bl
  unsigned __int8 v104; // si
  __int64 v105; // rcx
  __int64 v106; // rax
  PSLIST_ENTRY *v107; // rcx
  _QWORD *v109; // r9
  unsigned int v110; // eax
  __int16 v111; // si
  int v112; // ecx
  int v113; // r9d
  char v114; // dl
  __int64 v115; // rbx
  volatile signed __int32 *v116; // rdx
  int *v117; // rcx
  char v118; // al
  const void *v119; // rdx
  const void *v120; // rcx
  __int16 v121; // ax
  __int64 v122; // rcx
  __int64 v123; // rax
  __int64 v124; // rbx
  int v125; // ecx
  __int64 v126; // rax
  void (__fastcall *v127)(__int64, _QWORD); // rax
  __int64 v128; // rax
  _OWORD *v129; // rcx
  _OWORD *v130; // rax
  __int64 v131; // rdx
  __int128 v132; // xmm0
  __int128 v133; // xmm1
  __int128 v134; // xmm0
  __int128 v135; // xmm1
  __int128 v136; // xmm0
  __int128 v137; // xmm1
  __int128 v138; // xmm0
  __int128 v139; // xmm1
  __int128 v140; // xmm1
  __int64 v141; // r9
  __int128 v142; // xmm0
  __int128 v143; // xmm1
  __int128 v144; // xmm0
  int v145; // eax
  __int64 v146; // rcx
  __int64 v147; // rax
  __int64 v148; // rax
  __int64 v149; // rbx
  __int64 v150; // rax
  __int64 v151; // rbx
  __int64 v152; // [rsp+38h] [rbp-F8h]
  unsigned __int8 v153; // [rsp+B0h] [rbp-80h]
  char v154; // [rsp+B1h] [rbp-7Fh]
  char v155; // [rsp+B2h] [rbp-7Eh]
  __int16 v156; // [rsp+B4h] [rbp-7Ch]
  PSLIST_ENTRY v159; // [rsp+C0h] [rbp-70h] BYREF
  int v160; // [rsp+C8h] [rbp-68h]
  PSLIST_ENTRY ListEntry; // [rsp+D0h] [rbp-60h] BYREF
  int v162; // [rsp+D8h] [rbp-58h]
  int **v163; // [rsp+E0h] [rbp-50h]
  int v164; // [rsp+E8h] [rbp-48h]
  __int64 v165; // [rsp+F0h] [rbp-40h]
  __int64 v166; // [rsp+F8h] [rbp-38h]
  __int64 v167; // [rsp+100h] [rbp-30h]
  _WORD v168[2]; // [rsp+108h] [rbp-28h] BYREF
  int v169; // [rsp+10Ch] [rbp-24h]
  _SLIST_ENTRY *v170; // [rsp+110h] [rbp-20h]
  __int64 v171; // [rsp+118h] [rbp-18h]
  int v172; // [rsp+120h] [rbp-10h]
  int v173; // [rsp+124h] [rbp-Ch] BYREF
  int v174; // [rsp+128h] [rbp-8h]
  __int64 v175; // [rsp+130h] [rbp+0h]
  int v176; // [rsp+138h] [rbp+8h]
  __int64 v177; // [rsp+140h] [rbp+10h]
  _QWORD *v178; // [rsp+148h] [rbp+18h]
  int v179; // [rsp+150h] [rbp+20h] BYREF
  __int64 v180; // [rsp+158h] [rbp+28h]
  _QWORD *v181; // [rsp+160h] [rbp+30h]
  __int64 v182; // [rsp+168h] [rbp+38h]
  _SLIST_ENTRY *v183; // [rsp+170h] [rbp+40h] BYREF
  __int64 v184; // [rsp+178h] [rbp+48h] BYREF
  __int64 v185; // [rsp+180h] [rbp+50h] BYREF
  __int64 v186; // [rsp+188h] [rbp+58h] BYREF
  __int128 v187; // [rsp+190h] [rbp+60h] BYREF
  __int64 v188; // [rsp+1A0h] [rbp+70h]
  int v189; // [rsp+1A8h] [rbp+78h] BYREF
  void *v190; // [rsp+1B0h] [rbp+80h] BYREF
  _QWORD v191[3]; // [rsp+1B8h] [rbp+88h] BYREF
  int v192; // [rsp+1D0h] [rbp+A0h] BYREF
  __int64 v193; // [rsp+1D8h] [rbp+A8h]
  int v194; // [rsp+1E0h] [rbp+B0h] BYREF
  __int64 v195; // [rsp+1E8h] [rbp+B8h]
  int v196; // [rsp+1F0h] [rbp+C0h] BYREF
  __int64 v197; // [rsp+1F8h] [rbp+C8h]
  int v198; // [rsp+200h] [rbp+D0h] BYREF
  __int64 v199; // [rsp+208h] [rbp+D8h]
  int v200; // [rsp+210h] [rbp+E0h] BYREF
  __int64 v201; // [rsp+218h] [rbp+E8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+220h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v203; // [rsp+238h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v204; // [rsp+250h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v205; // [rsp+268h] [rbp+138h] BYREF
  int v206; // [rsp+280h] [rbp+150h] BYREF
  __int64 v207; // [rsp+288h] [rbp+158h]
  __int64 v208; // [rsp+290h] [rbp+160h]
  _BYTE Source2[80]; // [rsp+2B0h] [rbp+180h] BYREF
  _OWORD v210[37]; // [rsp+300h] [rbp+1D0h] BYREF
  char v211; // [rsp+550h] [rbp+420h] BYREF
  __int64 v212; // [rsp+551h] [rbp+421h]
  int v213; // [rsp+559h] [rbp+429h]
  __int16 v214; // [rsp+55Dh] [rbp+42Dh]
  char v215; // [rsp+55Fh] [rbp+42Fh]

  v33 = 0LL;
  v34 = a23;
  v35 = a1;
  v36 = a25;
  v160 = a5;
  v39 = 0LL;
  v163 = a6;
  v167 = a7;
  v180 = a12;
  v177 = a1;
  v178 = a15;
  v188 = a33;
  v171 = a31;
  v40 = a32;
  v190 = 0LL;
  v155 = 0;
  v154 = 0;
  v41 = a23;
  *a32 = 0LL;
  v165 = v41;
  v181 = v40;
  v166 = 0LL;
  v182 = 0LL;
  v184 = 0LL;
  v186 = 0LL;
  v189 = 0;
  v168[0] = 0;
  v169 = 0;
  v170 = 0LL;
  v174 = 0;
  v183 = 0LL;
  v42 = (_QWORD *)WfpNblInfoGet(v41);
  if ( !v42 || (v43 = MmBadPointer, v42 == MmBadPointer) )
  {
    v43 = MmBadPointer;
    if ( v42 == MmBadPointer )
      v33 = MmBadPointer;
  }
  else
  {
    v33 = (_QWORD *)v42[1];
  }
  if ( !v34 || !v33 || v33 == v43 )
    goto LABEL_6;
  memset(Source2, 0, sizeof(Source2));
  if ( RtlCompareMemory(v33 + 22, Source2, 0x50uLL) != 80 )
  {
    WfpAleTransferAleIpsecContext(v33 + 22, v36 + 136);
    _InterlockedDecrement(&gAleASyncCount);
  }
  if ( !v33[39] )
  {
LABEL_6:
    v44 = a9;
    goto LABEL_7;
  }
  v119 = **(const void ***)(v167 + 16);
  v120 = **(const void ***)(v33[37] + 16LL);
  if ( a4 == 2 )
  {
    if ( RtlCompareMemory(v120, v119, 4uLL) == 4 )
      goto LABEL_210;
    goto LABEL_209;
  }
  if ( RtlCompareMemory(v120, v119, 0x10uLL) != 16 )
LABEL_209:
    v167 = v33[37];
LABEL_210:
  v121 = *((_WORD *)v33 + 152);
  v39 = v33[39];
  v44 = a9;
  v166 = v39;
  if ( a9 != v121 )
    v44 = v121;
  v182 = v33[37];
  v33[37] = 0LL;
  v33[39] = 0LL;
  _InterlockedDecrement(&gAleASyncCount);
LABEL_7:
  v156 = v44;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v153 = CurrentIrql;
    v155 = 1;
  }
  else
  {
    v153 = 0;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v46 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v47 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = v46;
    v159 = v47;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
    goto LABEL_11;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v159) )
    {
      v47 = v159;
      v46 = ListEntry;
LABEL_11:
      memset(v46, 0, 0x220uLL);
      memset(v47, 0, 0x250uLL);
      v48 = *(_QWORD *)(v35 + 440);
      v169 = *a3;
      v168[0] = a2;
      v170 = v46;
      v193 = *(_QWORD *)(v48 + 16);
      v192 = *(unsigned __int16 *)(v48 + 10);
      LODWORD(v46[a3[1]].Next) = 12;
      *((_QWORD *)&v46[a3[1]].Next + 1) = &v192;
      v49 = *(_QWORD *)(v35 + 448);
      v199 = v49 + 104;
      v198 = *(_DWORD *)(v49 + 48);
      LODWORD(v46[a3[2]].Next) = 16;
      *((_QWORD *)&v46[a3[2]].Next + 1) = &v198;
      v50 = *(void **)(*(_QWORD *)(v35 + 448) + 160LL);
      if ( !v50 )
        v50 = &gAleNullSid;
      LODWORD(v46[a3[37]].Next) = 13;
      *((_QWORD *)&v46[a3[37]].Next + 1) = v50;
      v51 = *(_QWORD *)(*(_QWORD *)(v35 + 448) + 96LL);
      if ( v51 )
      {
        inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 32LL), &v189);
        if ( inserted )
        {
LABEL_119:
          v39 = v166;
          v103 = 1;
          v104 = v153;
          goto LABEL_120;
        }
        v34 = v165;
      }
      v52 = a3[38];
      v53 = 0;
      v172 = 2;
      LODWORD(v46[v52].Next) = 12;
      *((_QWORD *)&v46[a3[38]].Next + 1) = &v189;
      v54 = a13;
      v46[a3[3]] = *a8;
      v46[a3[7]] = *v54;
      v55 = v160;
      LODWORD(v46[a3[6]].Next) = 1;
      *((_BYTE *)&v46[a3[6]].Next + 8) = v55;
      LODWORD(v46[a3[16]].Next) = 3;
      if ( v36 && v36 != -136 )
      {
        if ( (*(_DWORD *)(v36 + 168) & 1) != 0 )
          v53 = 2;
        v55 = v160;
        if ( (*(_DWORD *)(v36 + 168) & 0x800) != 0 )
          v53 |= 0x10000u;
      }
      if ( a17 )
        v53 |= 1u;
      if ( (*(_DWORD *)(v35 + 32) & 0x10) != 0 )
        v53 |= 0x10u;
      if ( a28 )
        v53 |= 0x400000u;
      if ( a29 )
        v53 |= 0x800000u;
      if ( a30 )
        v53 |= 0x1000000u;
      *((_DWORD *)&v46[a3[16]].Next + 2) = v53;
      if ( a4 == 2 )
      {
        if ( v55 != 1 )
        {
LABEL_32:
          LODWORD(v46[a3[5]].Next) = 2;
          *((_WORD *)&v46[a3[5]].Next + 4) = __ROR2__(v156, 8);
          v56 = __ROR2__(a14, 8);
          LODWORD(v46[a3[8]].Next) = 2;
          *((_WORD *)&v46[a3[8]].Next + 4) = v56;
          goto LABEL_33;
        }
      }
      else if ( v55 != 58 || a4 != 23 )
      {
        goto LABEL_32;
      }
      v109 = v178;
      LODWORD(v46[a3[5]].Next) = 2;
      *((_WORD *)&v46[a3[5]].Next + 4) = *((unsigned __int8 *)v109 + 4);
      LODWORD(v46[a3[8]].Next) = 2;
      *((_WORD *)&v46[a3[8]].Next + 4) = *((unsigned __int8 *)v109 + 5);
      LODWORD(v46[a3[34]].Next) = 2;
      *((_WORD *)&v46[a3[34]].Next + 4) = *((unsigned __int8 *)v109 + 4);
      v110 = *((unsigned __int8 *)v109 + 4);
      if ( a4 == 2 )
      {
        if ( (unsigned __int8)v110 > 0x11u || (v125 = 155905, !_bittest(&v125, v110)) )
        {
LABEL_33:
          v57 = v167;
          v58 = v163;
          LODWORD(v46[a3[4]].Next) = 1;
          *((_BYTE *)&v46[a3[4]].Next + 8) = a10;
          LODWORD(v46[a3[12]].Next) = 4;
          *((_QWORD *)&v46[a3[12]].Next + 1) = &a11;
          LODWORD(v46[a3[19]].Next) = 3;
          *((_DWORD *)&v46[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v57 + 8) + 8LL);
          LODWORD(v46[a3[13]].Next) = 3;
          *((_DWORD *)&v46[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v57 + 8) + 40LL) + 20LL);
          LODWORD(v46[a3[14]].Next) = 3;
          ProfileIdFromPacketInbound = 0;
          v60 = 2LL * a3[14];
          v61 = *(_QWORD *)(*(_QWORD *)(v57 + 8) + 40LL);
          *((_DWORD *)&v46[a3[14]].Next + 2) = *(_DWORD *)(v61 + 24);
          if ( v58[5][5] == 131 )
          {
            if ( v34 )
              ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v58, v60, v34);
          }
          else
          {
            if ( v34 )
            {
              v62 = *(_DWORD *)(v34 + 272);
              LODWORD(v61) = 0;
              v164 = 0;
              v63 = 0;
              v176 = 0;
              v64 = 0;
              if ( v62 )
              {
                ThreadObjectCompartmentId = **v58;
                if ( !ThreadObjectCompartmentId )
                  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
                v66 = KfRaiseIrql(2u);
                _InterlockedIncrement(&dword_1C01BD950);
                if ( !KeTestSpinLock(&SpinLock) )
                {
                  _InterlockedDecrement(&dword_1C01BD950);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
                  _InterlockedIncrement(&dword_1C01BD950);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                }
                v67 = (_QWORD **)(qword_1C01BD940
                                + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01BD93C - 1)));
                v68 = *v67;
                if ( *v67 == v67 )
                {
LABEL_236:
                  v69 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v69 = v68 - 3;
                    if ( *((_DWORD *)v68 - 6) == ThreadObjectCompartmentId )
                      break;
                    v68 = (_QWORD *)*v68;
                    if ( v68 == v67 )
                      goto LABEL_236;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)v69 + 4);
                }
                _InterlockedDecrement(&dword_1C01BD950);
                KeLowerIrql(v66);
                if ( v69 )
                {
                  v70 = KfRaiseIrql(2u);
                  _InterlockedIncrement((volatile signed __int32 *)v69 + 34);
                  if ( !KeTestSpinLock(v69 + 16) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v69 + 34);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v69 + 16, &v204);
                    _InterlockedIncrement((volatile signed __int32 *)v69 + 34);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v204);
                  }
                  v71 = (_QWORD *)v69[18];
                  if ( v71 == v69 + 18 )
                  {
LABEL_237:
                    v72 = 0LL;
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v72 = v71 - 21;
                      if ( *((_DWORD *)v71 - 40) == v62 )
                        break;
                      v71 = (_QWORD *)*v71;
                      if ( v71 == v69 + 18 )
                        goto LABEL_237;
                    }
                    _InterlockedIncrement((volatile signed __int32 *)v72 + 36);
                  }
                  _InterlockedDecrement((volatile signed __int32 *)v69 + 34);
                  KeLowerIrql(v70);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v69 + 4, 0xFFFFFFFF) == 1 )
                    IppCleanupCompartment(v69);
                  if ( v72 )
                  {
                    ProfileIdFromPacketInbound = *((_DWORD *)v72 + 12);
                    v176 = 1;
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v72 + 36, 0xFFFFFFFF) == 1 )
                      IoQueueWorkItem((PIO_WORKITEM)v72[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v72);
                  }
                }
                v73 = **v163;
                if ( !v73 )
                  v73 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
                v74 = KfRaiseIrql(2u);
                _InterlockedIncrement(&dword_1C01B8610);
                if ( !KeTestSpinLock(&qword_1C01B8608) )
                {
                  _InterlockedDecrement(&dword_1C01B8610);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B8608, &v205);
                  _InterlockedIncrement(&dword_1C01B8610);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v205);
                }
                v75 = (_QWORD **)(qword_1C01B8600 + 16LL * (v73 & (unsigned int)(dword_1C01B85FC - 1)));
                v76 = *v75;
                if ( *v75 == v75 )
                {
LABEL_239:
                  v77 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v77 = v76 - 3;
                    if ( *((_DWORD *)v76 - 6) == v73 )
                      break;
                    v76 = (_QWORD *)*v76;
                    if ( v76 == v75 )
                      goto LABEL_239;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)v77 + 4);
                }
                _InterlockedDecrement(&dword_1C01B8610);
                KeLowerIrql(v74);
                if ( !v77 )
                  goto LABEL_241;
                v78 = KfRaiseIrql(2u);
                _InterlockedIncrement((volatile signed __int32 *)v77 + 34);
                if ( !KeTestSpinLock(v77 + 16) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)v77 + 34);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(v77 + 16, &v203);
                  _InterlockedIncrement((volatile signed __int32 *)v77 + 34);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v203);
                }
                v79 = (_QWORD *)v77[18];
                if ( v79 == v77 + 18 )
                {
LABEL_240:
                  v80 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v80 = (volatile signed __int32 *)(v79 - 21);
                    if ( *((_DWORD *)v79 - 40) == v62 )
                      break;
                    v79 = (_QWORD *)*v79;
                    if ( v79 == v77 + 18 )
                      goto LABEL_240;
                  }
                  _InterlockedIncrement(v80 + 36);
                }
                _InterlockedDecrement((volatile signed __int32 *)v77 + 34);
                KeLowerIrql(v78);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v77 + 4, 0xFFFFFFFF) == 1 )
                  IppCleanupCompartment(v77);
                if ( v80 )
                {
                  LODWORD(v61) = *((_DWORD *)v80 + 12);
                  v64 = 1;
                  v164 = v61;
                  v162 = 1;
                  if ( _InterlockedExchangeAdd(v80 + 36, 0xFFFFFFFF) == 1 )
                  {
                    IoQueueWorkItem(
                      *((PIO_WORKITEM *)v80 + 17),
                      IppCleanupInterfaceWorkerRoutine,
                      DelayedWorkQueue,
                      (PVOID)v80);
                    LODWORD(v61) = v164;
                    v64 = v162;
                  }
                }
                else
                {
LABEL_241:
                  LODWORD(v61) = v164;
                  v64 = v164;
                }
                v63 = v176;
                if ( v176 )
                {
                  if ( !v64 )
                  {
                    v47 = v159;
                    v46 = ListEntry;
                    LODWORD(v34) = v165;
                    v58 = v163;
LABEL_80:
                    if ( v63 )
                    {
LABEL_81:
                      v35 = v177;
                      goto LABEL_82;
                    }
LABEL_245:
                    if ( !v64 )
                      ProfileIdFromPacketInbound = *((_DWORD *)v58 + 12);
                    goto LABEL_81;
                  }
                }
                else if ( v64 )
                {
                  v47 = v159;
                  ProfileIdFromPacketInbound = v61;
                  v46 = ListEntry;
                  LODWORD(v34) = v165;
                  v58 = v163;
                  goto LABEL_245;
                }
                v47 = v159;
                v46 = ListEntry;
                LODWORD(v34) = v165;
                v58 = v163;
                if ( ProfileIdFromPacketInbound < (unsigned int)v61 )
                  goto LABEL_80;
              }
              ProfileIdFromPacketInbound = v61;
              goto LABEL_80;
            }
            ProfileIdFromPacketInbound = *((_DWORD *)v58 + 12);
          }
LABEL_82:
          v81 = v34;
          v82 = v163;
          AlepFillEdgeInterfaceRelatedFields(
            v61,
            (_DWORD)a3,
            (_DWORD)v163,
            v81,
            0LL,
            0LL,
            0LL,
            a21,
            0,
            ProfileIdFromPacketInbound,
            0,
            (__int64)v46);
          LODWORD(v46[a3[35]].Next) = 4;
          *((_QWORD *)&v46[a3[35]].Next + 1) = v82 + 9;
          if ( *(_QWORD *)(v36 + 216) )
          {
            WfpAleQueryPeerTokenInformation(v36, &v186, &v184);
            if ( v184 )
            {
              v195 = v184 + 104;
              v194 = *(_DWORD *)(v184 + 48);
              LODWORD(v46[a3[9]].Next) = 16;
              *((_QWORD *)&v46[a3[9]].Next + 1) = &v194;
            }
            if ( v186 )
            {
              v197 = v186 + 104;
              v196 = *(_DWORD *)(v186 + 48);
              LODWORD(v46[a3[10]].Next) = 16;
              *((_QWORD *)&v46[a3[10]].Next + 1) = &v196;
            }
          }
          v83 = a24;
          LODWORD(v46[a3[18]].Next) = 3;
          *((_DWORD *)&v46[a3[18]].Next + 2) = v83;
          if ( (*(_DWORD *)(v35 + 32) & 0x2000) != 0 )
          {
            LODWORD(v46[a3[17]].Next) = 3;
            *((_DWORD *)&v46[a3[17]].Next + 2) = *(_DWORD *)(v35 + 468);
          }
          v191[0] = v36;
          v84 = *(_DWORD *)(v35 + 640) == 1;
          v191[1] = 0LL;
          v191[2] = 0LL;
          if ( v84 )
            HIDWORD(v47->Next) |= 0x80000u;
          LODWORD(v47->Next) |= 0x80u;
          v85 = (__int64 *)(&v47[6].Next + 1);
          *((_QWORD *)&v47->Next + 1) = v191;
          LODWORD(v47->Next) |= 0x20u;
          v86 = a19;
          v47[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v35 + 440) + 32LL);
          LODWORD(v47->Next) |= 4u;
          *((_DWORD *)&v47[2].Next + 2) = v86;
          LODWORD(v47->Next) |= 0x400u;
          *((_DWORD *)&v47[2].Next + 3) = a20;
          LODWORD(v47->Next) |= 0x800u;
          LODWORD(v47[5].Next) = *(_DWORD *)(v35 + 572);
          LODWORD(v47->Next) |= 0x4000u;
          *((_QWORD *)&v47[6].Next + 1) = a16;
          v87 = *(_QWORD *)(v35 + 440);
          v201 = *(_QWORD *)(v87 + 16);
          v200 = *(unsigned __int16 *)(v87 + 10);
          LODWORD(v47->Next) |= 8u;
          v47[3].Next = (_SLIST_ENTRY *)&v200;
          LODWORD(v47->Next) |= 0x10u;
          *((_QWORD *)&v47[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v35 + 448) + 40LL);
          *((_DWORD *)&v47[17].Next + 2) = a22;
          *(_WORD *)(v35 + 384) = a2;
          KfdGetLayerCacheEpoch(a2, v35 + 376);
          if ( (*(_DWORD *)(v35 + 32) & 0x40) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v35 + 32), 0x40u);
            v47 = v159;
          }
          KfdGetLayerCacheEpoch(a2, &v173);
          LODWORD(v47->Next) |= 0x8000u;
          v88 = a27;
          v47[7].Next = (_SLIST_ENTRY *)*a27;
          if ( v88[6] )
          {
            LODWORD(v47->Next) |= 0x4000000u;
            v47[12].Next = (_SLIST_ENTRY *)v88[6];
          }
          if ( *((_DWORD *)v88 + 2) )
          {
            LODWORD(v47->Next) |= 0x20000u;
            *((_DWORD *)&v47[7].Next + 2) = *((_DWORD *)v88 + 2);
          }
          if ( v88[2] )
          {
            LODWORD(v47->Next) |= 0x10000u;
            v47[8].Next = (_SLIST_ENTRY *)v88[2];
            *((_DWORD *)&v47[8].Next + 2) = *((_DWORD *)v88 + 6);
          }
          if ( v88[4] )
          {
            LODWORD(v47->Next) |= 0x800000u;
            v47[9].Next = (_SLIST_ENTRY *)v88[4];
            *((_DWORD *)&v47[9].Next + 2) = *((_DWORD *)v88 + 10);
          }
          *(_DWORD *)(v36 + 104) = 1;
          v175 = v36 + 104;
          *(_WORD *)(v36 + 108) = 256;
          *(_QWORD *)(v36 + 112) = 0LL;
          *(_QWORD *)(v36 + 120) = 0LL;
          *(_DWORD *)(v36 + 104) = *(_DWORD *)(v36 + 104) & 3 ^ ((*(_DWORD *)(v36 + 104) & 0xFFFFFFFC) + 4);
          KfdAleInitializeFlowTable(v36 + 48, 0LL);
          v89 = KfdAleAcquireFlowHandleForFlow(v35, v36, &v183);
          v90 = v159;
          if ( !v89 )
          {
            LODWORD(v159->Next) |= 2u;
            v90[2].Next = v183;
            KfdAleReleaseFlowHandleForFlow(v35);
          }
          inserted = 0LL;
          v92 = 17;
          if ( a18 )
          {
            v97 = v171;
            *(_DWORD *)v171 = 4097;
            v98 = WPP_GLOBAL_Control;
            inserted = -1073741790LL;
            if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
            {
              goto LABEL_106;
            }
LABEL_253:
            WPP_SF_sd(*((_QWORD *)v98 + 3), 10, v92, (unsigned int)"WfpAleClassify", 34);
LABEL_106:
            v99 = v168[0];
            *((_QWORD *)&v187 + 1) = *(_QWORD *)(v97 + 16);
            *(_QWORD *)&v187 = 2LL;
            if ( v168[0] == 44 )
            {
              v100 = v168[0] + 1;
            }
            else if ( v168[0] == 46 )
            {
              v100 = 47;
            }
            else
            {
              switch ( v168[0] )
              {
                case 0:
                  v100 = 1;
                  break;
                case 2:
                  v100 = 3;
                  break;
                case 4:
                  v100 = 5;
                  break;
                case 6:
                  v100 = 7;
                  break;
                case 8:
                  v100 = 9;
                  break;
                case 0xA:
                  v100 = 11;
                  break;
                case 0xC:
                  v100 = 13;
                  break;
                case 0xE:
                  v100 = 15;
                  break;
                case 0x10:
                  v100 = 17;
                  break;
                case 0x12:
                  v100 = 19;
                  break;
                case 0x14:
                  v100 = 21;
                  break;
                case 0x16:
                  v100 = 23;
                  break;
                case 0x18:
                  v100 = 25;
                  break;
                case 0x1A:
                  v100 = 27;
                  break;
                case 0x1C:
                  v100 = 29;
                  break;
                case 0x1E:
                  v100 = 31;
                  break;
                case 0x20:
                  v100 = 33;
                  break;
                case 0x22:
                  v100 = 35;
                  break;
                case 0x24:
                  v100 = 37;
                  break;
                case 0x26:
                  v100 = 39;
                  break;
                case 0x28:
                  v100 = 41;
                  break;
                case 0x2A:
                  v100 = 43;
                  break;
                case 0x30:
                  v100 = 49;
                  break;
                case 0x32:
                  v100 = 51;
                  break;
                case 0x34:
                  v100 = 53;
                  break;
                case 0x36:
                  v100 = 55;
                  break;
                default:
                  v128 = WfpReportSysErrorAsNtStatus((__int64)v98, (int)"DetermineDiscardLayerId", -1073741811);
                  if ( v128 )
                    WfpReportError(v128, (int)"DetermineDiscardLayerId");
                  v100 = a2;
                  break;
              }
            }
            memset(v210, 0, sizeof(v210));
            v101 = *(_DWORD *)(v171 + 32);
            if ( v165 )
              v102 = *(_QWORD *)(v165 + 248) & 0x7FFFFFFFFFFFFFFFLL;
            else
              v102 = *((_QWORD *)&v90[31].Next + 1);
            IndicateDropAudit(v99, (unsigned int)v168, (_DWORD)v90, (unsigned int)&v187, v102);
            if ( (v101 & 0x10000000) != 0 )
              IndicateVetoAudit(v99, v168, v210, &v187);
            if ( (unsigned int)KfdIsLayerEmpty(v100) )
            {
              v93 = v165;
            }
            else
            {
              v206 = 4097;
              HIDWORD(v90->Next) &= ~1u;
              v129 = v210;
              v207 = 0LL;
              v130 = v90;
              v208 = 0LL;
              v131 = 4LL;
              do
              {
                v129 += 8;
                v132 = *v130;
                v133 = v130[1];
                v130 += 8;
                *(v129 - 8) = v132;
                v134 = *(v130 - 6);
                *(v129 - 7) = v133;
                v135 = *(v130 - 5);
                *(v129 - 6) = v134;
                v136 = *(v130 - 4);
                *(v129 - 5) = v135;
                v137 = *(v130 - 3);
                *(v129 - 4) = v136;
                v138 = *(v130 - 2);
                *(v129 - 3) = v137;
                v139 = *(v130 - 1);
                *(v129 - 2) = v138;
                *(v129 - 1) = v139;
                --v131;
              }
              while ( v131 );
              v93 = v165;
              v140 = v130[1];
              v141 = v165;
              *v129 = *v130;
              v142 = v130[2];
              v129[1] = v140;
              v143 = v130[3];
              v129[2] = v142;
              v144 = v130[4];
              v168[0] = v100;
              v129[3] = v143;
              v129[4] = v144;
              LODWORD(v210[0]) |= 1u;
              v210[1] = v187;
              v145 = KfdClassify(v100, v168, v210, v141, 0LL, &v206);
              if ( v145 )
                WfpReportSysErrorAsNtStatus(v146, (int)"KfdClassify", v145);
            }
            v35 = v177;
            goto LABEL_115;
          }
          v93 = v165;
          v94 = KfdClassify(v168[0], v168, v90, v165, 0LL, v171);
          if ( v94 )
          {
            v126 = WfpReportSysErrorAsNtStatus(v95, (int)"KfdClassify", v94);
          }
          else
          {
            v96 = *v85;
            if ( !*v85 || !*(_BYTE *)(v96 + 73) )
            {
              v97 = v171;
              if ( *(_DWORD *)v171 == 4097 )
              {
                v98 = WPP_GLOBAL_Control;
                inserted = -1073741790LL;
                if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
                {
                  goto LABEL_106;
                }
                goto LABEL_253;
              }
LABEL_150:
              if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
              {
                if ( v93 )
                  v147 = *(_QWORD *)(v93 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                else
                  v147 = *((_QWORD *)&v90[31].Next + 1);
                IndicateAleSuccessAudit(v168[0], (unsigned int)v168, (_DWORD)v90, *(_QWORD *)(v171 + 16), v147);
              }
LABEL_115:
              if ( inserted
                && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
              {
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  15,
                  (unsigned int)&WPP_573f641f203c11858f85b6ce9b38f635_Traceguids,
                  (unsigned int)"WfpAleClassify",
                  inserted);
              }
              if ( inserted )
                goto LABEL_119;
              if ( a28 )
              {
                _InterlockedOr((volatile signed __int32 *)(v36 + 32), 0x4000000u);
              }
              else
              {
                if ( !a29 )
                  goto LABEL_155;
                _InterlockedOr((volatile signed __int32 *)(v36 + 32), 0x8000000u);
              }
              v90 = v159;
LABEL_155:
              if ( *(_WORD *)(v35 + 40) == 2 )
              {
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                {
                  v111 = a14;
                  LODWORD(v152) = v160;
                  WPP_SF__IPV4_d_IPV4_dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    17,
                    (unsigned int)&WPP_cc458512f3571265055cf711d1ee923b_Traceguids,
                    **(_QWORD **)(v167 + 16),
                    v156,
                    v180,
                    a14,
                    v152);
                  goto LABEL_159;
                }
              }
              else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                     && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                     && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                v111 = a14;
                WPP_SF__IPV6_d_IPV6_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  18,
                  (unsigned int)&WPP_cc458512f3571265055cf711d1ee923b_Traceguids,
                  **(_QWORD **)(v167 + 16),
                  v156,
                  v180);
                goto LABEL_159;
              }
              v111 = a14;
LABEL_159:
              if ( v166 && v166 != v35 )
                v35 = v166;
              v112 = *(_DWORD *)(v167 + 24);
              if ( v112 == 1 )
              {
                if ( LODWORD(v90[21].Next) )
                  v113 = *((_DWORD *)&v90[21].Next + 2);
                else
                  v113 = v174;
                if ( LODWORD(v90[20].Next) && *((_DWORD *)&v90[20].Next + 2) == 1 )
                {
                  v114 = 1;
                  v154 = 1;
                  goto LABEL_165;
                }
              }
              else
              {
                v113 = v174;
              }
              v114 = 0;
LABEL_165:
              if ( (*(_DWORD *)(v35 + 32) & 0x40) != 0 && v112 == 1 && !v114 )
              {
                if ( LODWORD(v90[21].Next) )
                  v113 = *((_DWORD *)&v90[21].Next + 2);
                v115 = (__int64)v181;
                inserted = WfpAleInsertRemoteEndpoint(
                             v35,
                             a4,
                             v160,
                             (_DWORD)v163,
                             v167,
                             v156,
                             v180,
                             v111,
                             (__int64)v178,
                             a2,
                             v173,
                             0,
                             0LL,
                             v93,
                             v36,
                             v113,
                             v83,
                             1,
                             0,
                             0LL,
                             (__int64)v181,
                             v188);
                if ( !inserted )
                {
                  v116 = *(volatile signed __int32 **)(a26 + 16);
                  *(_QWORD *)(*(_QWORD *)v115 + 256LL) = v116;
                  _InterlockedIncrement(v116);
                }
              }
              else if ( (unsigned int)(v112 - 3) <= 1 || v114 )
              {
                v117 = &v179;
                v212 = 0LL;
                v213 = 0;
                v214 = 0;
                v215 = 0;
                v179 = 0;
                v211 = 0;
                v185 = *v178;
                if ( a4 != 2 )
                  v117 = (int *)&v211;
                if ( LODWORD(v90[22].Next) )
                  v113 = *((_DWORD *)&v90[22].Next + 2);
                LODWORD(v185) = 0;
                if ( v114 )
                {
                  v118 = 1;
                }
                else
                {
                  v172 = 0;
                  v118 = 4;
                }
                inserted = WfpAleInsertRemoteEndpoint(
                             v35,
                             a4,
                             v160,
                             (_DWORD)v163,
                             v167,
                             v156,
                             (__int64)v117,
                             0,
                             (__int64)&v185,
                             a2,
                             v173,
                             0,
                             0LL,
                             v93,
                             v36,
                             v113,
                             v83,
                             v118,
                             v172,
                             0LL,
                             (__int64)v181,
                             v188);
                if ( !inserted )
                {
                  if ( (*(_DWORD *)(v35 + 32) & 0x80u) == 0 )
                    _InterlockedOr((volatile signed __int32 *)(v35 + 32), 0x80u);
                  if ( v154 && (*(_DWORD *)(v35 + 36) & 0x40000) == 0 )
                    _InterlockedOr((volatile signed __int32 *)(v35 + 36), 0x40000u);
                }
              }
              goto LABEL_119;
            }
            if ( !*(_DWORD *)(v96 + 8) )
              v96 = *(_QWORD *)(v96 + 328);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v96 + 76), 0xFFFFFFFF) == 1 )
            {
              v127 = *(void (__fastcall **)(__int64, _QWORD))(v96 + 24);
              *(_BYTE *)(v96 + 73) = 0;
              v127(v96, 0LL);
            }
            v126 = WfpReportSysErrorAsNtStatus(v96, (int)"WfpAleClassify", 259);
            v90 = v159;
          }
          inserted = v126;
          if ( v126 && (_DWORD)v126 != 259 )
          {
            v97 = v171;
            goto LABEL_106;
          }
          goto LABEL_150;
        }
      }
      else if ( (unsigned __int8)(v110 + 0x80) > 1u )
      {
        goto LABEL_33;
      }
      LODWORD(v47->Next) |= 0x8000000u;
      *((_DWORD *)&v47[12].Next + 2) = *(_DWORD *)v109;
      goto LABEL_33;
    }
    v123 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v123 >= *(_DWORD *)gIncomingValuesLookasideList )
      v123 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v124 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v123);
    if ( !*(_BYTE *)(v124 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v123));
    ++*(_DWORD *)(v124 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v124) < *(_WORD *)(v124 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v124, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v124 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v124 + 56))(ListEntry, v124);
    }
  }
  v104 = v153;
  v103 = 0;
  v159 = 0LL;
  ListEntry = 0LL;
  if ( v155 )
    WfpLowerIrqlFromDispatchLevel(v153);
  inserted = WfpReportSysErrorAsNtStatus(v122, (int)"WfpAlepAuthorizeReceive", -1073741670);
LABEL_120:
  if ( v190 )
    WfpPoolFree(&v190);
  if ( *(_QWORD *)(v36 + 216) )
    WfpAlepFreePeerTokenInformation(v36 + 216);
  v105 = *(_QWORD *)(v36 + 224);
  if ( v105 )
  {
    if ( *(_BYTE *)(v105 + 72) )
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v105);
    else
      WfpAleDereferencePeerInformation(v105);
    *(_QWORD *)(v36 + 224) = 0LL;
  }
  if ( *(_QWORD *)(v36 + 72) )
    KfdAleNotifyFlowDeletion(v36 + 48);
  if ( v39 )
    WfpAleDecrementWaitRef(v39 + 104);
  HIDWORD(v106) = HIDWORD(v182);
  if ( v182 )
    v106 = IppDereferenceLocalAddress(v182);
  if ( v103 )
  {
    LODWORD(v106) = HIDWORD(KeGetPcr()[1].LockArray);
    v107 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v106);
    if ( ListEntry == v107[3] )
    {
      *((_BYTE *)v107 + 32) = 0;
    }
    else
    {
      v148 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v148 >= *(_DWORD *)gMetadataLookasideList )
        v148 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v149 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v148);
      if ( !*(_BYTE *)(v149 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v148));
      ++*(_DWORD *)(v149 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v149) < *(_WORD *)(v149 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v149, v159);
      }
      else
      {
        ++*(_DWORD *)(v149 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v149 + 56))(v159, v149);
      }
      v150 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v150 >= *(_DWORD *)gIncomingValuesLookasideList )
        v150 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v151 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v150);
      if ( !*(_BYTE *)(v151 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v150));
      ++*(_DWORD *)(v151 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v151) < *(_WORD *)(v151 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v151, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v151 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v151 + 56))(ListEntry, v151);
      }
    }
    if ( v155 )
      WfpLowerIrqlFromDispatchLevel(v104);
  }
  if ( inserted
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_573f641f203c11858f85b6ce9b38f635_Traceguids,
      (unsigned int)"WfpAlepAuthorizeReceive",
      inserted);
  }
  return inserted;
}
