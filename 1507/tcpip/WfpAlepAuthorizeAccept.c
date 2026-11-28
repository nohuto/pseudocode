/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1C0028AD0
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0023B20 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpHashtableInsert @ 0x1C00035BC (WfpHashtableInsert.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00270E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00729BC (WfpRestructureHashtable.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0078060 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00780AC (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     IndicateAleSuccessAudit @ 0x1C013E014 (IndicateAleSuccessAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0141584 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0143EAC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0143FA0 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0148050 (WfpAleQueryPeerTokenInformation.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C018E5F0 (WfpGetProfileIdFromPacketInbound.c)
 */

__int64 __fastcall WfpAlepAuthorizeAccept(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int16 a5,
        char a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int16 a10,
        int a11,
        int a12,
        int **a13,
        int a14,
        char a15,
        char a16,
        __int64 a17,
        __int64 a18,
        _SLIST_ENTRY *a19,
        _SLIST_ENTRY *a20,
        char a21,
        char a22,
        char a23,
        _DWORD *a24)
{
  __int64 v24; // r14
  __int64 v26; // r12
  __int64 v28; // r13
  _QWORD *v29; // rax
  PVOID v30; // rdx
  _QWORD *v31; // rcx
  _QWORD *v32; // rbx
  __int64 CurrentIrql; // rax
  unsigned __int8 v34; // di
  _SLIST_ENTRY *v35; // rdi
  PSLIST_ENTRY v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rcx
  void *v39; // rcx
  __int64 v40; // rax
  _SLIST_ENTRY *v41; // rcx
  __int64 v42; // rax
  int v43; // ecx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  unsigned int ProfileIdFromPacketInbound; // r13d
  __int64 v48; // rcx
  int v49; // r14d
  int v50; // eax
  int v51; // edx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v53; // r12
  _QWORD **v54; // rcx
  _QWORD *v55; // rax
  _QWORD *v56; // rdi
  KIRQL v57; // r12
  _QWORD *v58; // rax
  _QWORD *v59; // rbx
  int v60; // ebx
  KIRQL v61; // r12
  _QWORD **v62; // rcx
  _QWORD *v63; // rax
  _QWORD *v64; // rdi
  KIRQL v65; // r12
  _QWORD *v66; // rax
  volatile signed __int32 *v67; // rbx
  __int64 v68; // rax
  __int64 *v69; // r15
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rdi
  __int64 v73; // r14
  char *v74; // rbx
  int v75; // edx
  _DWORD *v76; // rcx
  _SLIST_ENTRY *v77; // rcx
  int v78; // eax
  _SLIST_ENTRY *v79; // rax
  _SLIST_ENTRY *v80; // rax
  __int64 v81; // rcx
  __int64 v82; // r14
  __int64 v83; // rdi
  int v84; // eax
  __int64 v85; // rax
  char v86; // bl
  PSLIST_ENTRY *v87; // rcx
  __int64 v89; // rax
  const void *v90; // rbx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rbx
  int v95; // r8d
  const char *v96; // rdx
  __int64 v97; // rax
  void (__fastcall *v98)(__int64, _QWORD); // rax
  __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // rbx
  __int64 v102; // rax
  __int64 v103; // rbx
  char v104; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v105; // [rsp+61h] [rbp-9Fh]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  PSLIST_ENTRY v107; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v108; // [rsp+78h] [rbp-88h]
  int v109; // [rsp+7Ch] [rbp-84h]
  unsigned int v110; // [rsp+80h] [rbp-80h]
  int **v111; // [rsp+88h] [rbp-78h]
  __int64 v112; // [rsp+90h] [rbp-70h]
  int v113; // [rsp+98h] [rbp-68h]
  _WORD v114[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v115; // [rsp+A4h] [rbp-5Ch]
  _SLIST_ENTRY *v116; // [rsp+A8h] [rbp-58h]
  __int64 v117; // [rsp+B0h] [rbp-50h]
  __int64 v118; // [rsp+B8h] [rbp-48h]
  __int64 v119; // [rsp+C0h] [rbp-40h]
  _SLIST_ENTRY *v120; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v121; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v122; // [rsp+D8h] [rbp-28h]
  __int64 v123; // [rsp+E0h] [rbp-20h] BYREF
  int v124; // [rsp+E8h] [rbp-18h] BYREF
  void *v125; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v126; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v127; // [rsp+100h] [rbp+0h]
  __int64 v128; // [rsp+108h] [rbp+8h]
  int v129; // [rsp+110h] [rbp+10h] BYREF
  __int64 v130; // [rsp+118h] [rbp+18h]
  int v131; // [rsp+120h] [rbp+20h] BYREF
  __int64 v132; // [rsp+128h] [rbp+28h]
  int v133; // [rsp+130h] [rbp+30h] BYREF
  __int64 v134; // [rsp+138h] [rbp+38h]
  int v135; // [rsp+140h] [rbp+40h] BYREF
  __int64 v136; // [rsp+148h] [rbp+48h]
  int v137; // [rsp+150h] [rbp+50h] BYREF
  __int64 v138; // [rsp+158h] [rbp+58h]
  _QWORD v139[6]; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v140; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v143; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v144; // [rsp+1F8h] [rbp+F8h] BYREF
  _BYTE Source2[80]; // [rsp+210h] [rbp+110h] BYREF

  v24 = (__int64)a13;
  v26 = a18;
  v119 = a9;
  v122 = a24;
  v28 = 0LL;
  v108 = a2;
  v125 = 0LL;
  v104 = 0;
  v118 = a4;
  v111 = a13;
  v112 = a18;
  v117 = 0LL;
  v124 = 0;
  v114[0] = 0;
  v115 = 0;
  v116 = 0LL;
  memset(v139, 0, sizeof(v139));
  v120 = 0LL;
  v29 = (_QWORD *)WfpNblInfoGet(a18);
  v30 = MmBadPointer;
  if ( !v29 || (v31 = MmBadPointer, v29 == MmBadPointer) )
  {
    v31 = MmBadPointer;
    v32 = 0LL;
    if ( v29 == MmBadPointer )
      v32 = MmBadPointer;
  }
  else
  {
    v32 = (_QWORD *)v29[1];
  }
  if ( a18 && v32 && v32 != v31 )
  {
    memset(Source2, 0, sizeof(Source2));
    v89 = v32[39];
    if ( v89 )
    {
      v32[39] = 0LL;
      v28 = v89;
      _InterlockedDecrement(&gAleASyncCount);
      v117 = v89;
    }
    v90 = v32 + 22;
    if ( RtlCompareMemory(v90, Source2, 0x50uLL) != 80 )
    {
      v91 = a1 + 136;
      if ( v28 )
        v91 = v28 + 136;
      WfpAleTransferAleIpsecContext(v90, v91);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel(v31, v30);
    v34 = CurrentIrql;
    v105 = CurrentIrql;
    v104 = 1;
  }
  else
  {
    v34 = v105;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v35 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v36 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = v35;
    v107 = v36;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
    goto LABEL_10;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    ListEntry = 0LL;
    v107 = 0LL;
  }
  else
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v107) )
    {
      v36 = v107;
      v35 = ListEntry;
LABEL_10:
      memset(v35, 0, 0x220uLL);
      v37 = *(_QWORD *)(a1 + 440);
      v114[0] = v108;
      v115 = *a3;
      v116 = v35;
      v132 = *(_QWORD *)(v37 + 16);
      v131 = *(unsigned __int16 *)(v37 + 10);
      LODWORD(v35[a3[1]].Next) = 12;
      *((_QWORD *)&v35[a3[1]].Next + 1) = &v131;
      v38 = *(_QWORD *)(a1 + 448);
      v138 = v38 + 104;
      v137 = *(_DWORD *)(v38 + 48);
      LODWORD(v35[a3[2]].Next) = 16;
      *((_QWORD *)&v35[a3[2]].Next + 1) = &v137;
      v39 = *(void **)(*(_QWORD *)(a1 + 448) + 160LL);
      if ( !v39 )
        v39 = &gAleNullSid;
      LODWORD(v35[a3[37]].Next) = 13;
      *((_QWORD *)&v35[a3[37]].Next + 1) = v39;
      v40 = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 96LL);
      if ( v40 )
      {
        v85 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v40 + 8) + 32LL), &v124);
        v82 = v85;
        if ( v85 )
          goto LABEL_197;
        v24 = (__int64)v111;
      }
      LODWORD(v35[a3[38]].Next) = 12;
      *((_QWORD *)&v35[a3[38]].Next + 1) = &v124;
      v41 = (_SLIST_ENTRY *)v119;
      v35[a3[3]] = *(_SLIST_ENTRY *)v118;
      v35[a3[7]] = *v41;
      v127 = 0LL;
      v128 = 0LL;
      v42 = v28;
      if ( !v28 )
        v42 = a1;
      LOBYTE(v127) = 0;
      v126 = v42;
      LODWORD(v35[a3[6]].Next) = 1;
      *((_BYTE *)&v35[a3[6]].Next + 8) = *(_BYTE *)(a1 + 24);
      v43 = 0;
      LODWORD(v35[a3[16]].Next) = 3;
      if ( v28 )
        v44 = v28 + 136;
      else
        v44 = a1 + 136;
      if ( v44 )
      {
        if ( v28 )
          v45 = v28 + 136;
        else
          v45 = a1 + 136;
        if ( (*(_DWORD *)(v45 + 32) & 1) != 0 )
          v43 = 2;
        if ( v28 )
          v46 = v28 + 136;
        else
          v46 = a1 + 136;
        if ( (*(_DWORD *)(v46 + 32) & 0x800) != 0 )
          v43 |= 0x10000u;
      }
      if ( a15 )
        v43 |= 1u;
      if ( a21 )
        v43 |= 0x400000u;
      if ( a22 )
        v43 |= 0x800000u;
      if ( a23 )
        v43 |= 0x1000000u;
      ProfileIdFromPacketInbound = 0;
      *((_DWORD *)&v35[a3[16]].Next + 2) = v43;
      LODWORD(v35[a3[5]].Next) = 2;
      *((_WORD *)&v35[a3[5]].Next + 4) = __ROR2__(a5, 8);
      LODWORD(v35[a3[8]].Next) = 2;
      *((_WORD *)&v35[a3[8]].Next + 4) = __ROR2__(a10, 8);
      LODWORD(v35[a3[4]].Next) = 1;
      *((_BYTE *)&v35[a3[4]].Next + 8) = a6;
      LODWORD(v35[a3[12]].Next) = 4;
      *((_QWORD *)&v35[a3[12]].Next + 1) = a7 + 16;
      LODWORD(v35[a3[13]].Next) = 3;
      *((_DWORD *)&v35[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a7 + 40) + 20LL);
      LODWORD(v35[a3[14]].Next) = 3;
      *((_DWORD *)&v35[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a7 + 40) + 24LL);
      LODWORD(v35[a3[19]].Next) = 3;
      v48 = 2LL * a3[19];
      *((_DWORD *)&v35[a3[19]].Next + 2) = *(_DWORD *)(a7 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v24 + 40) + 20LL) == 131 )
      {
        if ( a18 )
          ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v24, a7, a18);
LABEL_83:
        AlepFillEdgeInterfaceRelatedFields(
          v48,
          a3,
          (int **)v24,
          v26,
          0LL,
          0LL,
          0LL,
          a14,
          0,
          ProfileIdFromPacketInbound,
          0,
          (__int64)v35);
        v68 = a3[34];
        v123 = 0LL;
        v121 = 0LL;
        LODWORD(v35[v68].Next) = 0;
        LODWORD(v35[a3[35]].Next) = 4;
        *((_QWORD *)&v35[a3[35]].Next + 1) = v24 + 72;
        if ( *(_QWORD *)(a1 + 216) )
        {
          WfpAleQueryPeerTokenInformation(a1, &v121, &v123);
          if ( v123 )
          {
            v136 = v123 + 104;
            v135 = *(_DWORD *)(v123 + 48);
            LODWORD(v35[a3[9]].Next) = 16;
            *((_QWORD *)&v35[a3[9]].Next + 1) = &v135;
          }
          if ( v121 )
          {
            v134 = v121 + 104;
            v133 = *(_DWORD *)(v121 + 48);
            LODWORD(v35[a3[10]].Next) = 16;
            *((_QWORD *)&v35[a3[10]].Next + 1) = &v133;
          }
        }
        if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
        {
          LODWORD(v35[a3[17]].Next) = 3;
          *((_DWORD *)&v35[a3[17]].Next + 2) = *(_DWORD *)(a1 + 468);
        }
        LODWORD(v35[a3[18]].Next) = 3;
        *((_DWORD *)&v35[a3[18]].Next + 2) = *(_DWORD *)(a1 + 264);
        memset(v36, 0, 0x250uLL);
        if ( *(_DWORD *)(a1 + 640) == 1 )
          HIDWORD(v36->Next) |= 0x80000u;
        LODWORD(v36->Next) |= 0x80u;
        *((_QWORD *)&v36->Next + 1) = &v126;
        v69 = (__int64 *)(&v36[6].Next + 1);
        LODWORD(v36->Next) |= 0x20u;
        v36[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 440) + 32LL);
        LODWORD(v36->Next) |= 4u;
        *((_DWORD *)&v36[2].Next + 2) = a11;
        LODWORD(v36->Next) |= 0x400u;
        *((_DWORD *)&v36[2].Next + 3) = a12;
        LODWORD(v36->Next) |= 0x800u;
        LODWORD(v36[5].Next) = *(_DWORD *)(a1 + 572);
        v70 = *(_QWORD *)(a1 + 440);
        v130 = *(_QWORD *)(v70 + 16);
        v129 = *(unsigned __int16 *)(v70 + 10);
        LODWORD(v36->Next) |= 8u;
        v36[3].Next = (_SLIST_ENTRY *)&v129;
        LODWORD(v36->Next) |= 0x10u;
        *((_QWORD *)&v36[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
        LODWORD(v36->Next) |= 0x4000u;
        *((_QWORD *)&v36[6].Next + 1) = a17;
        v71 = v108;
        *(_WORD *)(a1 + 384) = v108;
        KfdGetLayerCacheEpoch(v71, a1 + 376);
        v72 = *(_QWORD *)(a1 + 504);
        if ( v72 )
        {
          v73 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
          v74 = (char *)endpointHandleTable + v73;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v73 + 64), &LockHandle);
          v75 = 0;
          if ( *((int *)v74 + 18) >= 0 )
          {
            v76 = v74 + 128;
            do
            {
              while ( *v76 )
                ;
              ++v75;
              v76 += 16;
            }
            while ( v75 <= *((_DWORD *)v74 + 18) );
          }
          if ( !_InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v72 + 496),
                  *(_QWORD *)((char *)endpointHandleTable + v73 + 424),
                  0LL) )
          {
            *(_QWORD *)((char *)endpointHandleTable + v73 + 424) += *(unsigned int *)endpointHandleTable;
            *(_QWORD *)(v72 + 488) = *(_QWORD *)(v72 + 496);
            WfpHashtableInsert(
              (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v73 + 384),
              (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v72 + 472));
            WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v73 + 384));
            v112 = v72 + 104;
            WfpAleIncrementWaitRefEx(v72 + 104, 1LL);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v77 = *(_SLIST_ENTRY **)(v72 + 496);
          v36 = v107;
        }
        else
        {
          v77 = 0LL;
        }
        LODWORD(v36->Next) |= 0x8000u;
        v139[5] = v77;
        v36[7].Next = a19;
        if ( v77 )
        {
          LODWORD(v36->Next) |= 0x4000000u;
          v36[12].Next = v77;
        }
        v78 = v139[0];
        if ( LODWORD(v139[0]) )
        {
          LODWORD(v36->Next) |= 0x20000u;
          *((_DWORD *)&v36[7].Next + 2) = v78;
        }
        v79 = (_SLIST_ENTRY *)v139[1];
        if ( v139[1] )
        {
          LODWORD(v36->Next) |= 0x10000u;
          v36[8].Next = v79;
          *((_DWORD *)&v36[8].Next + 2) = v139[2];
        }
        v80 = (_SLIST_ENTRY *)v139[3];
        if ( v139[3] )
        {
          LODWORD(v36->Next) |= 0x800000u;
          v36[9].Next = v80;
          *((_DWORD *)&v36[9].Next + 2) = v139[4];
        }
        v36[17].Next = a20;
        if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v120) )
        {
          LODWORD(v36->Next) |= 2u;
          v36[2].Next = v120;
          KfdAleReleaseFlowHandleForFlow(a1);
        }
        v82 = 0LL;
        v83 = (__int64)v122;
        if ( a16 )
        {
          *v122 = 4097;
        }
        else
        {
          v84 = KfdClassify(v114[0], v114, v36, v26, 0LL, v122);
          if ( v84 )
          {
            v95 = v84;
            v96 = "KfdClassify";
            goto LABEL_182;
          }
          v81 = *v69;
          if ( *v69 && *(_BYTE *)(v81 + 73) )
          {
            if ( !*(_DWORD *)(v81 + 8) )
              v81 = *(_QWORD *)(v81 + 328);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v81 + 76), 0xFFFFFFFF) == 1 )
            {
              v98 = *(void (__fastcall **)(__int64, _QWORD))(v81 + 24);
              *(_BYTE *)(v81 + 73) = 0;
              v98(v81, 0LL);
            }
            v97 = WfpReportSysErrorAsNtStatus(v81, (int)"WfpAleClassify", 259);
            v36 = v107;
LABEL_183:
            v82 = v97;
            if ( v97 && (_DWORD)v97 != 259 )
            {
              WfpShimIndicateDiscardGeneral(v114[0], (unsigned int)v114, (_DWORD)v36, v26, 0, v83);
LABEL_112:
              if ( !v82 )
              {
                if ( (*(_DWORD *)(a1 + 168) & 0x2000) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(a1 + 168), 0xFFFFEFFF);
                if ( *(_WORD *)(a1 + 40) == 2 )
                {
                  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                  {
                    WPP_SF_S_IPV4_d_IPV4_dd(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      14,
                      (unsigned int)&WPP_cc458512f3571265055cf711d1ee923b_Traceguids,
                      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
                      v118 + 8,
                      a5,
                      v119 + 8,
                      a10,
                      *(_DWORD *)(a1 + 24));
                  }
                }
                else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                       && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                       && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                {
                  WPP_SF_S_IPV6_d_IPV6_dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    15,
                    (unsigned int)&WPP_cc458512f3571265055cf711d1ee923b_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
                    *(_QWORD *)(v118 + 8),
                    a5,
                    *(_QWORD *)(v119 + 8),
                    a10,
                    *(_DWORD *)(a1 + 24));
                }
                v85 = *(unsigned int *)(a1 + 32);
                v86 = 1;
                v28 = v117;
                if ( (v85 & 0x40) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
                goto LABEL_120;
              }
              v85 = (__int64)WfpReportError(v82, (int)"WfpAleClassify");
              v28 = v117;
LABEL_197:
              v86 = 1;
              goto LABEL_120;
            }
LABEL_111:
            if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
            {
              if ( v26 )
                v99 = *(_QWORD *)(v26 + 248) & 0x7FFFFFFFFFFFFFFFLL;
              else
                v99 = *((_QWORD *)&v36[31].Next + 1);
              IndicateAleSuccessAudit(v114[0], (unsigned int)v114, (_DWORD)v36, *(_QWORD *)(v83 + 16), v99);
            }
            goto LABEL_112;
          }
          if ( *(_DWORD *)v83 != 4097 )
            goto LABEL_111;
        }
        v95 = -1073741790;
        v96 = "WfpAleClassify";
LABEL_182:
        v97 = WfpReportSysErrorAsNtStatus(v81, (int)v96, v95);
        goto LABEL_183;
      }
      if ( !a18 )
      {
LABEL_174:
        ProfileIdFromPacketInbound = *(_DWORD *)(v24 + 48);
        goto LABEL_83;
      }
      v49 = *(_DWORD *)(a18 + 272);
      v48 = 0LL;
      v50 = 0;
      v110 = 0;
      v51 = 0;
      v113 = 0;
      if ( v49 )
      {
        ThreadObjectCompartmentId = **v111;
        if ( !ThreadObjectCompartmentId )
          ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v53 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01BD950);
        if ( !KeTestSpinLock(&SpinLock) )
        {
          _InterlockedDecrement(&dword_1C01BD950);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v143);
          _InterlockedIncrement(&dword_1C01BD950);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143);
        }
        v54 = (_QWORD **)(qword_1C01BD940 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01BD93C - 1)));
        v55 = *v54;
        if ( *v54 == v54 )
        {
LABEL_164:
          v56 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v56 = v55 - 3;
            if ( *((_DWORD *)v55 - 6) == ThreadObjectCompartmentId )
              break;
            v55 = (_QWORD *)*v55;
            if ( v55 == v54 )
              goto LABEL_164;
          }
          _InterlockedIncrement((volatile signed __int32 *)v56 + 4);
        }
        _InterlockedDecrement(&dword_1C01BD950);
        KeLowerIrql(v53);
        if ( v56 )
        {
          v57 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)v56 + 34);
          if ( !KeTestSpinLock(v56 + 16) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v56 + 34);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v56 + 16, &v140);
            _InterlockedIncrement((volatile signed __int32 *)v56 + 34);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v140);
          }
          v58 = (_QWORD *)v56[18];
          if ( v58 == v56 + 18 )
          {
LABEL_165:
            v59 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v59 = v58 - 21;
              if ( *((_DWORD *)v58 - 40) == v49 )
                break;
              v58 = (_QWORD *)*v58;
              if ( v58 == v56 + 18 )
                goto LABEL_165;
            }
            _InterlockedIncrement((volatile signed __int32 *)v59 + 36);
          }
          _InterlockedDecrement((volatile signed __int32 *)v56 + 34);
          KeLowerIrql(v57);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v56 + 4, 0xFFFFFFFF) == 1 )
            IppCleanupCompartment(v56);
          if ( v59 )
          {
            ProfileIdFromPacketInbound = *((_DWORD *)v59 + 12);
            v113 = 1;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v59 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v59[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v59);
          }
        }
        v60 = **v111;
        if ( !v60 )
          v60 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v61 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01B8610);
        if ( !KeTestSpinLock(&qword_1C01B8608) )
        {
          _InterlockedDecrement(&dword_1C01B8610);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B8608, &v142);
          _InterlockedIncrement(&dword_1C01B8610);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
        }
        v62 = (_QWORD **)(qword_1C01B8600 + 16LL * (v60 & (unsigned int)(dword_1C01B85FC - 1)));
        v63 = *v62;
        if ( *v62 == v62 )
        {
LABEL_167:
          v64 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v64 = v63 - 3;
            if ( *((_DWORD *)v63 - 6) == v60 )
              break;
            v63 = (_QWORD *)*v63;
            if ( v63 == v62 )
              goto LABEL_167;
          }
          _InterlockedIncrement((volatile signed __int32 *)v64 + 4);
        }
        _InterlockedDecrement(&dword_1C01B8610);
        KeLowerIrql(v61);
        if ( !v64 )
          goto LABEL_169;
        v65 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v64 + 34);
        if ( !KeTestSpinLock(v64 + 16) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v64 + 34);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v64 + 16, &v144);
          _InterlockedIncrement((volatile signed __int32 *)v64 + 34);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v144);
        }
        v66 = (_QWORD *)v64[18];
        if ( v66 == v64 + 18 )
        {
LABEL_168:
          v67 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v67 = (volatile signed __int32 *)(v66 - 21);
            if ( *((_DWORD *)v66 - 40) == v49 )
              break;
            v66 = (_QWORD *)*v66;
            if ( v66 == v64 + 18 )
              goto LABEL_168;
          }
          _InterlockedIncrement(v67 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v64 + 34);
        KeLowerIrql(v65);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v64 + 4, 0xFFFFFFFF) == 1 )
          IppCleanupCompartment(v64);
        if ( v67 )
        {
          v48 = *((unsigned int *)v67 + 12);
          v51 = 1;
          v109 = 1;
          v110 = v48;
          if ( _InterlockedExchangeAdd(v67 + 36, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(*((PIO_WORKITEM *)v67 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v67);
            v48 = v110;
            v51 = v109;
          }
        }
        else
        {
LABEL_169:
          v48 = v110;
          v51 = v110;
        }
        v50 = v113;
        if ( v113 )
        {
          if ( !v51 )
          {
            v36 = v107;
            v35 = ListEntry;
            v26 = v112;
LABEL_81:
            if ( v50 )
            {
              v24 = (__int64)v111;
              goto LABEL_83;
            }
LABEL_173:
            v24 = (__int64)v111;
            if ( v51 )
              goto LABEL_83;
            goto LABEL_174;
          }
        }
        else if ( v51 )
        {
          v36 = v107;
          ProfileIdFromPacketInbound = v48;
          v35 = ListEntry;
          v26 = v112;
          goto LABEL_173;
        }
        v36 = v107;
        v35 = ListEntry;
        v26 = v112;
        if ( ProfileIdFromPacketInbound < (unsigned int)v48 )
          goto LABEL_81;
      }
      ProfileIdFromPacketInbound = v48;
      goto LABEL_81;
    }
    v93 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v93 >= *(_DWORD *)gIncomingValuesLookasideList )
      v93 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v94 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v93);
    if ( !*(_BYTE *)(v94 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v93));
    ++*(_DWORD *)(v94 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v94) < *(_WORD *)(v94 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v94, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v94 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v94 + 56))(ListEntry, v94);
    }
    ListEntry = 0LL;
    v107 = 0LL;
  }
  v86 = 0;
  if ( v104 )
    WfpLowerIrqlFromDispatchLevel(v34);
  v85 = WfpReportSysErrorAsNtStatus(v92, (int)"WfpAlepAuthorizeAccept", -1073741670);
  v82 = v85;
LABEL_120:
  if ( v125 )
    v85 = WfpPoolFree(&v125);
  if ( v28 )
    v85 = WfpAleDecrementWaitRef(v28 + 104);
  if ( v86 )
  {
    LODWORD(v85) = HIDWORD(KeGetPcr()[1].LockArray);
    v87 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v85);
    if ( ListEntry == v87[3] )
    {
      *((_BYTE *)v87 + 32) = 0;
    }
    else
    {
      v100 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v100 >= *(_DWORD *)gMetadataLookasideList )
        v100 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v101 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v100);
      if ( !*(_BYTE *)(v101 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v100));
      ++*(_DWORD *)(v101 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v101) < *(_WORD *)(v101 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v101, v107);
      }
      else
      {
        ++*(_DWORD *)(v101 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v101 + 56))(v107, v101);
      }
      v102 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v102 >= *(_DWORD *)gIncomingValuesLookasideList )
        v102 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v103 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v102);
      if ( !*(_BYTE *)(v103 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v102));
      ++*(_DWORD *)(v103 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v103) < *(_WORD *)(v103 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v103, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v103 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v103 + 56))(ListEntry, v103);
      }
    }
    if ( v104 )
      WfpLowerIrqlFromDispatchLevel(v105);
  }
  if ( v82 )
    WfpReportError(v82, (int)"WfpAlepAuthorizeAccept");
  return v82;
}
