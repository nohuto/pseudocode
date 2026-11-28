/*
 * XREFs of WfpAlepAuthorizeSend @ 0x1C002AF7C
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C00636C0 (WfpAleAuthorizeSend.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00270E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C002D41C (WfpAleFindPeerInformationForPeerName.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0078060 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00780AC (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     IndicateAleSuccessAudit @ 0x1C013E014 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C0141AA8 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C0144BA4 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleSecureSocketAdd @ 0x1C0144E18 (WfpAleSecureSocketAdd.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C01484B0 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleAcquirePeerInformation @ 0x1C0148F00 (WfpAleAcquirePeerInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014900C (WfpAleDereferencePeerInformation.c)
 *     SetEndpointLooseFiltering @ 0x1C014CAF4 (SetEndpointLooseFiltering.c)
 *     WfpQueryForSingleProfile @ 0x1C018E6AC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C018E748 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAlepAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        char a10,
        __int64 a11,
        _SLIST_ENTRY *a12,
        unsigned __int16 a13,
        _QWORD *a14,
        __int64 a15,
        int a16,
        char a17,
        __int64 a18,
        __int64 a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        KSPIN_LOCK *a24,
        _DWORD *a25,
        _QWORD *a26,
        __int64 a27,
        _BYTE *a28)
{
  char v28; // r13
  _DWORD *v29; // rsi
  PSLIST_ENTRY v32; // rbx
  __int64 v33; // r12
  char v34; // di
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // eax
  _SLIST_ENTRY *v38; // rsi
  __int64 CurrentIrql; // rax
  __int64 v40; // r13
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  void *v45; // rcx
  __int64 v46; // rax
  _SLIST_ENTRY *v47; // rax
  int v48; // ecx
  __int64 v49; // rdi
  __int64 v50; // rax
  char v51; // cl
  __int64 v52; // rax
  int v53; // edi
  PVOID v54; // rcx
  __int64 v55; // rdi
  int v56; // r8d
  __int64 PeerInformationForPeerName; // rax
  __int64 v58; // rdx
  __int64 v59; // r8
  int v60; // r11d
  __int64 v61; // r9
  __int64 v62; // r10
  int v63; // edx
  int v64; // ecx
  __int64 *v65; // rsi
  int v66; // eax
  __int64 v67; // rcx
  __int64 inserted; // rdi
  KSPIN_LOCK *v69; // r15
  __int64 v70; // rax
  PSLIST_ENTRY v71; // rbx
  __int64 v72; // r12
  int v73; // eax
  __int64 v74; // rcx
  __int64 v75; // rcx
  bool v76; // si
  __int64 v77; // r8
  bool v78; // al
  int v79; // ecx
  __int64 v80; // r12
  unsigned int v81; // r10d
  __int64 v82; // rbx
  __int64 v83; // rsi
  int v84; // eax
  __int64 v85; // rcx
  volatile signed __int32 *v86; // rax
  char v87; // si
  __int64 v88; // rax
  void *v89; // rcx
  int Next; // ecx
  int *v92; // rdx
  int v93; // r9d
  _QWORD *v94; // rdx
  __int64 v95; // rax
  int v96; // ecx
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rbx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v101; // r8
  int v102; // r12d
  __int64 v103; // rax
  __int64 OriginalAppId; // rax
  __int64 v105; // rax
  void (__fastcall *v106)(__int64, _QWORD); // rax
  __int64 v107; // rax
  int *v108; // rcx
  __int16 v109; // dx
  char v110; // al
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rax
  int v115; // r8d
  __int64 v116; // rax
  unsigned int v117; // eax
  unsigned int v118; // eax
  _OWORD *v119; // rax
  _OWORD *v120; // rcx
  __int128 v121; // xmm1
  void *v122; // rax
  void *v123; // rax
  char v124; // al
  _SLIST_ENTRY *v125; // rcx
  __int64 v126; // rax
  __int64 v127; // rbx
  __int64 v128; // rax
  __int64 v129; // rbx
  __int64 v130; // rax
  __int64 v131; // rbx
  int v132; // [rsp+48h] [rbp-E8h]
  char v133; // [rsp+B0h] [rbp-80h]
  char v134; // [rsp+B1h] [rbp-7Fh]
  char v135; // [rsp+B2h] [rbp-7Eh]
  char v136; // [rsp+B3h] [rbp-7Dh]
  unsigned __int16 v138; // [rsp+B6h] [rbp-7Ah]
  bool v140; // [rsp+BAh] [rbp-76h]
  PSLIST_ENTRY v141; // [rsp+C0h] [rbp-70h] BYREF
  PSLIST_ENTRY v142; // [rsp+C8h] [rbp-68h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+D0h] [rbp-60h] BYREF
  int v144; // [rsp+D8h] [rbp-58h]
  int v145; // [rsp+DCh] [rbp-54h] BYREF
  __int64 v146; // [rsp+E0h] [rbp-50h]
  __int64 v147; // [rsp+E8h] [rbp-48h]
  __int64 v148; // [rsp+F0h] [rbp-40h]
  void *v149; // [rsp+F8h] [rbp-38h] BYREF
  void *v150; // [rsp+100h] [rbp-30h] BYREF
  int v151; // [rsp+108h] [rbp-28h]
  _WORD v152[2]; // [rsp+110h] [rbp-20h] BYREF
  int v153; // [rsp+114h] [rbp-1Ch]
  _SLIST_ENTRY *v154; // [rsp+118h] [rbp-18h]
  __int64 v155; // [rsp+120h] [rbp-10h]
  _QWORD *v156; // [rsp+130h] [rbp+0h]
  __int64 v157; // [rsp+138h] [rbp+8h] BYREF
  __int64 v158; // [rsp+140h] [rbp+10h]
  __int64 v159; // [rsp+148h] [rbp+18h]
  _QWORD *v160; // [rsp+150h] [rbp+20h]
  __int64 v161; // [rsp+158h] [rbp+28h]
  int v162; // [rsp+160h] [rbp+30h] BYREF
  int v163; // [rsp+164h] [rbp+34h] BYREF
  __int64 v164; // [rsp+168h] [rbp+38h]
  KSPIN_LOCK *v165; // [rsp+170h] [rbp+40h]
  PVOID Context; // [rsp+178h] [rbp+48h] BYREF
  int v167; // [rsp+180h] [rbp+50h] BYREF
  void *v168; // [rsp+188h] [rbp+58h] BYREF
  _SLIST_ENTRY *v169; // [rsp+190h] [rbp+60h] BYREF
  __int64 v170; // [rsp+198h] [rbp+68h] BYREF
  __int64 v171; // [rsp+1A0h] [rbp+70h]
  _QWORD v172[3]; // [rsp+1A8h] [rbp+78h] BYREF
  _BYTE *v173; // [rsp+1C0h] [rbp+90h]
  int v174; // [rsp+1C8h] [rbp+98h] BYREF
  __int64 v175; // [rsp+1D0h] [rbp+A0h]
  int v176; // [rsp+1D8h] [rbp+A8h] BYREF
  __int64 v177; // [rsp+1E0h] [rbp+B0h]
  int v178; // [rsp+1E8h] [rbp+B8h] BYREF
  __int64 v179; // [rsp+1F0h] [rbp+C0h]
  int v180; // [rsp+1F8h] [rbp+C8h] BYREF
  __int64 v181; // [rsp+200h] [rbp+D0h]
  KSPIN_LOCK SpinLock[54]; // [rsp+208h] [rbp+D8h] BYREF
  char v183; // [rsp+3B8h] [rbp+288h] BYREF
  __int64 v184; // [rsp+3B9h] [rbp+289h]
  int v185; // [rsp+3C1h] [rbp+291h]
  __int16 v186; // [rsp+3C5h] [rbp+295h]
  char v187; // [rsp+3C7h] [rbp+297h]
  char v188; // [rsp+3C8h] [rbp+298h] BYREF
  __int64 v189; // [rsp+3C9h] [rbp+299h]
  int v190; // [rsp+3D1h] [rbp+2A1h]
  __int16 v191; // [rsp+3D5h] [rbp+2A5h]
  char v192; // [rsp+3D7h] [rbp+2A7h]

  v28 = 0;
  v29 = a25;
  v155 = a6;
  v32 = 0LL;
  v161 = a11;
  v138 = a13;
  v160 = a14;
  v147 = a15;
  v158 = a19;
  v146 = a22;
  v159 = a23;
  v165 = a24;
  v164 = a27;
  v173 = a28;
  v144 = a5;
  v168 = 0LL;
  v171 = (__int64)a25;
  v156 = a26;
  v141 = 0LL;
  v135 = 0;
  v167 = 0;
  v152[0] = 0;
  v153 = 0;
  v154 = 0LL;
  v136 = 0;
  memset(SpinLock, 0, sizeof(SpinLock));
  v33 = a18;
  v151 = 0;
  v157 = 0LL;
  v140 = a18 != 0;
  v169 = 0LL;
  v149 = 0LL;
  *a26 = 0LL;
  v150 = 0LL;
  v148 = 0LL;
  v34 = 1;
  if ( !a17 || !v33 || *(_DWORD *)(v33 + 312) && *(_QWORD *)(v33 + 320) )
  {
    KeInitializeSpinLock(SpinLock);
    v37 = *(_DWORD *)(a1 + 32);
    v38 = 0LL;
    LODWORD(SpinLock[1]) = 0;
    if ( (v37 & 0x10) != 0 )
      _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x10u);
    v133 = 1;
    CurrentIrql = KeGetCurrentIrql();
    v40 = 2LL;
    if ( (unsigned __int8)CurrentIrql < 2u )
    {
      CurrentIrql = WfpRaiseIrqlToDispatchLevel(v36, v35);
      v136 = 1;
    }
    else
    {
      LOBYTE(CurrentIrql) = 0;
    }
    v134 = CurrentIrql;
    LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
    v41 = 9 * CurrentIrql;
    if ( !*((_BYTE *)gPerProcessorContext + 8 * v41 + 32) )
    {
      v38 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v41 + 3);
      v32 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v41 + 2);
      ListEntry = v38;
      v142 = v32;
      *((_BYTE *)gPerProcessorContext + 8 * v41 + 32) = 1;
      v133 = 1;
      goto LABEL_8;
    }
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v142) )
      {
        v32 = v142;
        v38 = ListEntry;
        goto LABEL_144;
      }
      v98 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v98 >= *(_DWORD *)gIncomingValuesLookasideList )
        v98 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v99 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v98);
      if ( !*(_BYTE *)(v99 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v98));
      ++*(_DWORD *)(v99 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v99) < *(_WORD *)(v99 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v99, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v99 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v99 + 56))(ListEntry, v99);
      }
      v32 = 0LL;
    }
    v34 = 0;
    v142 = 0LL;
    v133 = 0;
    ListEntry = 0LL;
    if ( v136 )
    {
      LOBYTE(v97) = v134;
      WfpLowerIrqlFromDispatchLevel(v97);
    }
LABEL_144:
    if ( !v34 )
    {
      inserted = WfpReportSysErrorAsNtStatus(v97, (int)"WfpAlepAuthorizeSend", -1073741670);
      goto LABEL_81;
    }
LABEL_8:
    memset(v38, 0, 0x230uLL);
    memset(v32, 0, 0x250uLL);
    v42 = *(_QWORD *)(a1 + 440);
    v152[0] = a2;
    v153 = *a3;
    v154 = v38;
    v175 = *(_QWORD *)(v42 + 16);
    v174 = *(unsigned __int16 *)(v42 + 10);
    LODWORD(v38[a3[1]].Next) = 12;
    *((_QWORD *)&v38[a3[1]].Next + 1) = &v174;
    v43 = *(_QWORD *)(a1 + 448);
    v181 = v43 + 104;
    v180 = *(_DWORD *)(v43 + 48);
    LODWORD(v38[a3[2]].Next) = 16;
    *((_QWORD *)&v38[a3[2]].Next + 1) = &v180;
    v44 = *(_QWORD *)(a1 + 448);
    v45 = *(void **)(v44 + 160);
    if ( v45 )
    {
      if ( (*(_DWORD *)(v44 + 148) & 0x4000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x2000000u);
        v32 = v142;
        v38 = ListEntry;
      }
    }
    else
    {
      v45 = &gAleNullSid;
    }
    v32[35].Next = (_SLIST_ENTRY *)a1;
    LODWORD(v38[a3[37]].Next) = 13;
    *((_QWORD *)&v38[a3[37]].Next + 1) = v45;
    v46 = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 96LL);
    if ( v46 )
    {
      inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v46 + 8) + 32LL), &v167);
      if ( inserted )
        goto LABEL_81;
    }
    LODWORD(v38[a3[38]].Next) = 12;
    *((_QWORD *)&v38[a3[38]].Next + 1) = &v167;
    v47 = a12;
    v38[a3[3]] = *a7;
    v38[a3[7]] = *v47;
    v48 = v144;
    LODWORD(v38[a3[6]].Next) = 1;
    *((_BYTE *)&v38[a3[6]].Next + 8) = v48;
    if ( (v48 != 1 || a4 != 2) && (a4 != 23 || v48 != 58) )
    {
      LODWORD(v38[a3[5]].Next) = 2;
      *((_WORD *)&v38[a3[5]].Next + 4) = __ROR2__(a8, 8);
      LODWORD(v38[a3[8]].Next) = 2;
      *((_WORD *)&v38[a3[8]].Next + 4) = __ROR2__(v138, 8);
      goto LABEL_14;
    }
    v94 = v160;
    LODWORD(v38[a3[5]].Next) = 2;
    *((_WORD *)&v38[a3[5]].Next + 4) = *((unsigned __int8 *)v94 + 4);
    LODWORD(v38[a3[8]].Next) = 2;
    *((_WORD *)&v38[a3[8]].Next + 4) = *((unsigned __int8 *)v94 + 5);
    LODWORD(v38[a3[34]].Next) = 2;
    v95 = 16LL * a3[34];
    *(_WORD *)((char *)&v38->Next + v95 + 8) = *((unsigned __int8 *)v94 + 4);
    LOBYTE(v95) = *((_BYTE *)v94 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v95 > 0x11u || (v96 = 155905, !_bittest(&v96, v95)) )
      {
LABEL_14:
        v49 = v155;
        v50 = a3[4];
        Context = 0LL;
        LODWORD(v38[v50].Next) = 1;
        *((_BYTE *)&v38[a3[4]].Next + 8) = a9;
        LODWORD(v38[a3[12]].Next) = 4;
        *((_QWORD *)&v38[a3[12]].Next + 1) = &a10;
        LODWORD(v38[a3[13]].Next) = 3;
        *((_DWORD *)&v38[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 40LL) + 20LL);
        LODWORD(v38[a3[14]].Next) = 3;
        v51 = a20;
        *((_DWORD *)&v38[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 40LL) + 24LL);
        LODWORD(v38[a3[11]].Next) = 1;
        *((_BYTE *)&v38[a3[11]].Next + 8) = v51;
        LODWORD(v38[a3[19]].Next) = 3;
        v52 = *(_QWORD *)(v49 + 8);
        v53 = 0;
        *((_DWORD *)&v38[a3[19]].Next + 2) = *(_DWORD *)(v52 + 8);
        v54 = (PVOID)v147;
        if ( *(_DWORD *)(*(_QWORD *)(v147 + 40) + 20LL) == 131 )
        {
          if ( v146 )
          {
            OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                   v147,
                                                   v155,
                                                   0,
                                                   v146,
                                                   (__int64)&Context,
                                                   0LL);
            v54 = Context;
            v102 = OutgoingPhysicalInterfaceForTunnel;
            if ( Context )
            {
              v53 = *((_DWORD *)Context + 12);
              IppDereferenceInterface(Context);
            }
            if ( v102 == -1073741802 || v102 == -1073741267 )
            {
              LOBYTE(v101) = 1;
              IppResolveNeighbor(v146, 0LL, v101);
            }
            if ( !v53 && *(_DWORD *)(*(_QWORD *)(v147 + 40) + 24LL) == 14 )
              v53 = WfpQueryForSingleProfile();
            v33 = a18;
          }
        }
        else
        {
          v53 = *(_DWORD *)(v147 + 48);
        }
        v132 = v53;
        v55 = v147;
        AlepFillEdgeInterfaceRelatedFields((__int64)v54, a3, 0LL, 0LL, v147, v155, v146, 0, a16, v132, 0, (__int64)v38);
        v56 = v161;
        LODWORD(v38[a3[35]].Next) = 4;
        *((_QWORD *)&v38[a3[35]].Next + 1) = v55 + 72;
        PeerInformationForPeerName = WfpAleFindPeerInformationForPeerName(a1, a2, v56, v138, (__int64)&v157);
        v60 = 0;
        if ( PeerInformationForPeerName || (v58 = v157) == 0 )
        {
          v61 = 0LL;
        }
        else
        {
          LODWORD(v38[a3[33]].Next) = 12;
          *((_QWORD *)&v38[a3[33]].Next + 1) = *(_QWORD *)(v58 + 64);
          v61 = *(unsigned __int8 *)(v58 + 2);
        }
        LOBYTE(v59) = a17;
        if ( a17 && v33 )
        {
          v103 = v33;
          while ( *(_BYTE *)(v103 + 24) )
          {
            v103 = *(_QWORD *)(v103 + 32);
            if ( !v103 )
              goto LABEL_19;
          }
          OriginalAppId = AleGetOriginalAppId(v33, v58, v59, v61);
          v148 = OriginalAppId;
          v62 = OriginalAppId;
          if ( OriginalAppId )
          {
            v177 = *(_QWORD *)(OriginalAppId + 8);
            v176 = *(unsigned __int16 *)(OriginalAppId + 2);
            LODWORD(v38[a3[36]].Next) = 12;
            *((_QWORD *)&v38[a3[36]].Next + 1) = &v176;
LABEL_21:
            v63 = v60;
            LODWORD(v38[a3[16]].Next) = 3;
            if ( a1 != -136 )
            {
              v64 = *(_DWORD *)(a1 + 168);
              if ( (v64 & 1) != 0 )
                v63 = 2;
              if ( (v64 & 0x800) != 0 )
                v63 |= 0x10000u;
            }
            if ( (_BYTE)v59 )
              v63 |= 1u;
            if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
              v63 |= 0x10u;
            if ( (_DWORD)v61 )
              v63 |= 0x4000u;
            if ( v140 )
              v63 |= 0x100000u;
            if ( v62 )
              v63 |= 0x200000u;
            *((_DWORD *)&v38[a3[16]].Next + 2) = v63;
            v172[2] = 0LL;
            v172[0] = SpinLock;
            v172[1] = (unsigned __int8)v60;
            if ( *(_DWORD *)(a1 + 640) == 1 )
              HIDWORD(v32->Next) |= 0x80000u;
            LODWORD(v32->Next) |= 0x80u;
            *((_QWORD *)&v32->Next + 1) = v172;
            v65 = (__int64 *)(&v32[6].Next + 1);
            LODWORD(v32->Next) |= 0x20u;
            v66 = a21;
            v32[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 440) + 32LL);
            LODWORD(v32->Next) |= 0x400u;
            *((_DWORD *)&v32[2].Next + 3) = v66;
            LODWORD(v32->Next) |= 0x800u;
            LODWORD(v32[5].Next) = *(_DWORD *)(a1 + 572);
            LODWORD(v32->Next) |= 0x4000u;
            *((_QWORD *)&v32[6].Next + 1) = v158;
            if ( v140 )
            {
              LODWORD(v32->Next) |= 0x20000000u;
              v32[13].Next = (_SLIST_ENTRY *)(v33 + 56);
              if ( *(_DWORD *)(v33 + 312) != v60 )
              {
                LODWORD(v32->Next) |= 0x10000000u;
                *((_DWORD *)&v32[12].Next + 3) = *(_DWORD *)(v33 + 312);
              }
            }
            v67 = *(_QWORD *)(a1 + 440);
            v179 = *(_QWORD *)(v67 + 16);
            v178 = *(unsigned __int16 *)(v67 + 10);
            LODWORD(v32->Next) |= 8u;
            v32[3].Next = (_SLIST_ENTRY *)&v178;
            LODWORD(v32->Next) |= 0x10u;
            *((_QWORD *)&v32[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
            *(_WORD *)(a1 + 384) = a2;
            KfdGetLayerCacheEpoch(a2, a1 + 376);
            if ( (*(_DWORD *)(a1 + 32) & 0x40) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
              v32 = v142;
            }
            KfdGetLayerCacheEpoch(a2, &v145);
            LODWORD(v32->Next) |= 0x8000u;
            inserted = 0LL;
            v69 = v165;
            v32[7].Next = (_SLIST_ENTRY *)*v165;
            if ( v69[6] )
            {
              LODWORD(v32->Next) |= 0x4000000u;
              v32[12].Next = (_SLIST_ENTRY *)v69[6];
            }
            if ( *((_DWORD *)v69 + 2) )
            {
              LODWORD(v32->Next) |= 0x20000u;
              *((_DWORD *)&v32[7].Next + 2) = *((_DWORD *)v69 + 2);
            }
            if ( v69[2] )
            {
              LODWORD(v32->Next) |= 0x10000u;
              v32[8].Next = (_SLIST_ENTRY *)v69[2];
              *((_DWORD *)&v32[8].Next + 2) = *((_DWORD *)v69 + 6);
            }
            if ( v69[4] )
            {
              LODWORD(v32->Next) |= 0x800000u;
              v32[9].Next = (_SLIST_ENTRY *)v69[4];
              *((_DWORD *)&v32[9].Next + 2) = *((_DWORD *)v69 + 10);
            }
            WORD2(SpinLock[13]) = 256;
            v165 = &SpinLock[13];
            SpinLock[14] = 0LL;
            SpinLock[15] = 0LL;
            LODWORD(SpinLock[13]) = 5;
            KfdAleInitializeFlowTable(&SpinLock[6], 0LL);
            v70 = KfdAleAcquireFlowHandleForFlow(a1, SpinLock, &v169);
            v71 = v142;
            if ( !v70 )
            {
              LODWORD(v142->Next) |= 2u;
              v71[2].Next = v169;
              KfdAleReleaseFlowHandleForFlow(a1);
            }
            v72 = v171;
            v73 = KfdClassify(v152[0], v152, v71, v159, 0LL, v171);
            if ( v73 )
            {
              v105 = WfpReportSysErrorAsNtStatus(v74, (int)"KfdClassify", v73);
              v76 = 0;
            }
            else
            {
              v75 = *v65;
              v76 = 0;
              if ( v75 && *(_BYTE *)(v75 + 73) )
              {
                v135 = 1;
                if ( !*(_DWORD *)(v75 + 8) )
                  v75 = *(_QWORD *)(v75 + 328);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v75 + 76), 0xFFFFFFFF) == 1 )
                {
                  v106 = *(void (__fastcall **)(__int64, _QWORD))(v75 + 24);
                  *(_BYTE *)(v75 + 73) = 0;
                  v106(v75, 0LL);
                }
                v105 = WfpReportSysErrorAsNtStatus(v75, (int)"WfpAleClassify", 259);
                v71 = v142;
              }
              else
              {
                if ( *(_DWORD *)v72 != 4097 )
                  goto LABEL_55;
                v105 = WfpReportSysErrorAsNtStatus(v75, (int)"WfpAleClassify", -1073741790);
              }
            }
            inserted = v105;
            if ( v105 && (_DWORD)v105 != 259 )
            {
              WfpShimIndicateDiscardGeneral(v152[0], (unsigned int)v152, (_DWORD)v71, v159, 0, v72);
              goto LABEL_56;
            }
LABEL_55:
            if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
            {
              if ( v159 )
                v107 = *(_QWORD *)(v159 + 248) & 0x7FFFFFFFFFFFFFFFLL;
              else
                v107 = *((_QWORD *)&v71[31].Next + 1);
              IndicateAleSuccessAudit(v152[0], (unsigned int)v152, (_DWORD)v71, *(_QWORD *)(v72 + 16), v107);
            }
LABEL_56:
            if ( inserted )
              WfpReportError(inserted, (int)"WfpAleClassify");
            if ( v135 )
            {
              _InterlockedOr((volatile signed __int32 *)&SpinLock[4], 0x8000u);
              v71 = v142;
            }
            else if ( inserted )
            {
              goto LABEL_81;
            }
            v77 = v155;
            if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
              *(_QWORD *)(a1 + 432) = v155;
            if ( (unsigned int)(a20 - 3) <= 1 )
            {
              Next = (int)v71[18].Next;
              if ( Next && (Next != 3 || *((_DWORD *)&v71[18].Next + 2) == 1) )
              {
                v80 = (__int64)v156;
              }
              else
              {
                v92 = &v162;
                v162 = 0;
                v189 = 0LL;
                v190 = 0;
                v191 = 0;
                v192 = 0;
                v188 = 0;
                v170 = *v160;
                if ( a4 != 2 )
                  v92 = (int *)&v188;
                if ( LODWORD(v71[22].Next) )
                  v93 = *((_DWORD *)&v71[22].Next + 2);
                else
                  v93 = v151;
                if ( Next )
                {
                  v124 = 2;
                  if ( *((_DWORD *)&v71[18].Next + 2) == 2 )
                    v124 = 10;
                  LOBYTE(v40) = v124;
                }
                v80 = (__int64)v156;
                LODWORD(v170) = 0;
                inserted = WfpAleInsertRemoteEndpoint(
                             a1,
                             a4,
                             v144,
                             v147,
                             v77,
                             a8,
                             (__int64)v92,
                             0,
                             (__int64)&v170,
                             a2,
                             v145,
                             1,
                             v146,
                             0LL,
                             (__int64)SpinLock,
                             v93,
                             0,
                             v40,
                             0,
                             (__int64)v71,
                             (__int64)v156,
                             v164);
                if ( inserted )
                  goto LABEL_81;
                if ( (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
              }
              goto LABEL_78;
            }
            v78 = 0;
            if ( LODWORD(v71[21].Next) )
              v79 = *((_DWORD *)&v71[21].Next + 2);
            else
              v79 = 0;
            if ( LODWORD(v71[19].Next) )
              v78 = *((_DWORD *)&v71[19].Next + 2) == 1;
            if ( LODWORD(v71[20].Next) )
              v76 = *((_DWORD *)&v71[20].Next + 2) == 1;
            if ( v78 || v76 )
            {
              v108 = &v163;
              v109 = v138;
              v184 = 0LL;
              v185 = 0;
              v186 = 0;
              v187 = 0;
              if ( a4 != 2 )
                v108 = (int *)&v183;
              v163 = 0;
              v183 = 0;
              if ( v76 )
              {
                v109 = 0;
                v110 = 2;
              }
              else
              {
                v110 = 1;
              }
              v80 = (__int64)v156;
              inserted = WfpAleInsertRemoteEndpoint(
                           a1,
                           a4,
                           v144,
                           v147,
                           v77,
                           a8,
                           (__int64)v108,
                           v109,
                           (__int64)v160,
                           a2,
                           v145,
                           1,
                           v146,
                           0LL,
                           (__int64)SpinLock,
                           0,
                           0,
                           1,
                           v110,
                           (__int64)v71,
                           (__int64)v156,
                           v164);
              if ( inserted )
                goto LABEL_81;
              LOBYTE(v111) = 1;
              SetEndpointLooseFiltering(a1, v111);
              if ( v76 && (*(_DWORD *)(a1 + 36) & 0x40000) == 0 )
                _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x40000u);
              goto LABEL_73;
            }
            v80 = (__int64)v156;
            inserted = WfpAleInsertRemoteEndpoint(
                         a1,
                         a4,
                         v144,
                         v147,
                         v77,
                         a8,
                         v161,
                         v138,
                         (__int64)v160,
                         a2,
                         v145,
                         1,
                         v146,
                         0LL,
                         (__int64)SpinLock,
                         v79,
                         0,
                         1,
                         0,
                         (__int64)v71,
                         (__int64)v156,
                         v164);
            if ( !inserted )
            {
              v81 = 1;
LABEL_73:
              v82 = *(_QWORD *)v80;
              if ( v157 && *(_BYTE *)(v157 + 1) && gAleEnableNameOnSecureSocket )
              {
                v112 = *(_QWORD *)(v82 + 224);
                if ( v112 )
                {
                  WfpAleDereferencePeerInformation(v112);
                  v81 = 1;
                }
                v113 = v157;
                *(_QWORD *)(v82 + 224) = v157;
                _InterlockedAdd((volatile signed __int32 *)(v113 + 24), v81);
                _InterlockedOr((volatile signed __int32 *)(v82 + 32), 0x10000u);
                _InterlockedAnd((volatile signed __int32 *)(v82 + 36), 0xFFFFFFFE);
              }
              inserted = 0LL;
              v83 = *(_QWORD *)v80;
              v84 = *(_DWORD *)(*(_QWORD *)v80 + 32LL);
              if ( (v84 & 0x4000) != 0 )
              {
                if ( (v84 & 0x8000) == 0 )
                {
                  v114 = v158;
                  v115 = v161;
                  *(_QWORD *)(v158 + 16) = v83;
                  *(_QWORD *)(v83 + 256) = *(_QWORD *)(v114 + 64);
                  if ( !WfpAleAcquirePeerInformation(a1, a4, v115, v138, v83 + 224) )
                    _InterlockedOr((volatile signed __int32 *)(v83 + 32), 0x10000u);
                  v116 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v141);
                  v32 = v141;
                  inserted = v116;
                  if ( v116 )
                    goto LABEL_82;
                  memset(v141, 0, 0x148uLL);
                  v117 = *((_DWORD *)v69 + 6);
                  if ( v117 )
                  {
                    inserted = WfpPoolAllocNonPaged(v117, 0x55656C41u, &v149);
                    if ( inserted )
                      goto LABEL_82;
                  }
                  v118 = *((_DWORD *)v69 + 10);
                  if ( v118 )
                  {
                    inserted = WfpPoolAllocNonPaged(v118, 0x55656C41u, &v150);
                    if ( inserted )
                      goto LABEL_82;
                  }
                  v119 = (_OWORD *)v158;
                  v120 = v32;
                  do
                  {
                    *v120 = *v119;
                    v120[1] = v119[1];
                    v120[2] = v119[2];
                    v120[3] = v119[3];
                    v120[4] = v119[4];
                    v120[5] = v119[5];
                    v120[6] = v119[6];
                    v120 += 8;
                    v121 = v119[7];
                    v119 += 8;
                    *(v120 - 1) = v121;
                    --v40;
                  }
                  while ( v40 );
                  *v120 = *v119;
                  v120[1] = v119[1];
                  v120[2] = v119[2];
                  v120[3] = v119[3];
                  *((_QWORD *)v120 + 8) = *((_QWORD *)v119 + 8);
                  v32[17].Next = (_SLIST_ENTRY *)v159;
                  v122 = v149;
                  v149 = 0LL;
                  *((_QWORD *)&v32[17].Next + 1) = v122;
                  LODWORD(v32[18].Next) = *((_DWORD *)v69 + 6);
                  v123 = v150;
                  v150 = 0LL;
                  *((_QWORD *)&v32[18].Next + 1) = v123;
                  LODWORD(v32[19].Next) = *((_DWORD *)v69 + 10);
                  NetioReferenceNetBufferList(v32[17].Next);
                  inserted = WfpAleSecureSocketAdd(
                               v83,
                               *(unsigned __int16 *)(v83 + 40),
                               (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                               (_DWORD)v32,
                               v161);
                  if ( inserted )
                    goto LABEL_82;
                  v141 = 0LL;
                  _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v80 + 32LL), 0x8000u);
                  v135 = 1;
                  *(_BYTE *)(v158 + 73) = 1;
                  *v173 = 1;
                }
              }
              else if ( !v135 )
              {
                v85 = v158;
                _InterlockedAdd(*(volatile signed __int32 **)(v158 + 48), v81);
                v86 = *(volatile signed __int32 **)(v85 + 64);
                *(_QWORD *)(v83 + 256) = v86;
                _InterlockedAdd(v86, v81);
              }
              _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v80 + 32LL), 0x100000u);
LABEL_78:
              if ( *(_QWORD *)v80 && v148 )
                _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v80 + 36LL), 0x10000u);
            }
LABEL_81:
            v32 = v141;
LABEL_82:
            v28 = v133;
            v87 = v134;
            goto LABEL_83;
          }
        }
        else
        {
LABEL_19:
          v62 = 0LL;
        }
        LODWORD(v38[a3[36]].Next) = v60;
        goto LABEL_21;
      }
    }
    else if ( (unsigned __int8)(v95 + 0x80) > 1u )
    {
      goto LABEL_14;
    }
    LODWORD(v32->Next) |= 0x8000000u;
    *((_DWORD *)&v32[12].Next + 2) = *(_DWORD *)v94;
    goto LABEL_14;
  }
  *v29 = 4097;
  v87 = 0;
  inserted = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlepAuthorizeSend", -1073741790);
LABEL_83:
  if ( v168 )
    WfpPoolFree(&v168);
  if ( v32 )
  {
    v125 = v32[17].Next;
    if ( v125 )
      NetioDereferenceNetBufferList(v125, 0LL);
    if ( *((_QWORD *)&v32[17].Next + 1) )
      WfpPoolFree((void **)&v32[17].Next + 1);
    if ( *((_QWORD *)&v32[18].Next + 1) )
      WfpPoolFree((void **)&v32[18].Next + 1);
    v126 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v126 >= *(_DWORD *)authorizeContextPPLookasideList )
      v126 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    v127 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v126);
    if ( !*(_BYTE *)(v127 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)authorizeContextPPLookasideList,
        *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v126));
    ++*(_DWORD *)(v127 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v127) < *(_WORD *)(v127 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v127, v141);
    }
    else
    {
      ++*(_DWORD *)(v127 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v127 + 56))(v141, v127);
    }
  }
  if ( v149 )
    WfpPoolFree(&v149);
  if ( v150 )
    WfpPoolFree(&v150);
  if ( v157 )
    WfpAleDerefPeerInformationFromEndpoint(a1);
  if ( SpinLock[27] )
    WfpAlepFreePeerTokenInformation(&SpinLock[27]);
  if ( SpinLock[9] )
    KfdAleNotifyFlowDeletion(&SpinLock[6]);
  HIDWORD(v88) = 0;
  if ( v135 )
    inserted = 259LL;
  if ( v28 )
  {
    LODWORD(v88) = HIDWORD(KeGetPcr()[1].LockArray);
    v89 = gPerProcessorContext;
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * v88 + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * v88 + 32) = 0;
    }
    else
    {
      v128 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v128 >= *(_DWORD *)gMetadataLookasideList )
        v128 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v129 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v128);
      if ( !*(_BYTE *)(v129 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v128));
      ++*(_DWORD *)(v129 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v129) < *(_WORD *)(v129 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v129, v142);
      }
      else
      {
        ++*(_DWORD *)(v129 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v129 + 56))(v142, v129);
      }
      v130 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v130 >= *(_DWORD *)gIncomingValuesLookasideList )
        v130 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v131 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v130);
      if ( !*(_BYTE *)(v131 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v130));
      ++*(_DWORD *)(v131 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v131) < *(_WORD *)(v131 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v131, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v131 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v131 + 56))(ListEntry, v131);
      }
    }
    if ( v136 )
    {
      LOBYTE(v89) = v87;
      WfpLowerIrqlFromDispatchLevel(v89);
    }
  }
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAlepAuthorizeSend");
  return inserted;
}
