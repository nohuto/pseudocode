/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x1C0025020
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C0024E00 (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00270E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0078060 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00780AC (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0079070 (WfpAleQueryEndpointHandle.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     IndicateAleSuccessAudit @ 0x1C013E014 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0148050 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeInboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        __int64 a10,
        _SLIST_ENTRY *a11,
        __int16 a12,
        __int64 a13,
        char a14,
        _SLIST_ENTRY *a15,
        __int64 a16,
        char a17,
        int a18,
        int a19,
        __int64 a20,
        int a21,
        int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27)
{
  char v30; // r13
  __int64 CurrentIrql; // rax
  unsigned __int8 v33; // di
  _SLIST_ENTRY *v34; // rsi
  PSLIST_ENTRY v35; // rdi
  __int64 v36; // rcx
  __int64 v37; // rcx
  void *v38; // rcx
  __int64 v39; // rax
  int v40; // edx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  int v44; // ecx
  int v45; // edx
  __int64 v46; // r12
  __int64 v47; // rcx
  int v48; // r8d
  __int64 v49; // rcx
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // r14
  __int64 v53; // rsi
  int v54; // eax
  __int64 v55; // rcx
  __int64 IsDiagnoseEventEnabled; // rax
  PSLIST_ENTRY *v57; // rcx
  unsigned int v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rbx
  int v63; // ecx
  int v64; // eax
  __int64 EndpointHandle; // rax
  __int64 v66; // rax
  int v67; // r8d
  const char *v68; // rdx
  void (__fastcall *v69)(__int64, _QWORD); // rax
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rbx
  __int64 v73; // rax
  __int64 v74; // rbx
  unsigned __int8 v75; // [rsp+68h] [rbp-A0h]
  char v76; // [rsp+69h] [rbp-9Fh]
  PSLIST_ENTRY ListEntry; // [rsp+70h] [rbp-98h] BYREF
  PSLIST_ENTRY v78; // [rsp+78h] [rbp-90h] BYREF
  _WORD v79[2]; // [rsp+80h] [rbp-88h] BYREF
  int v80; // [rsp+84h] [rbp-84h]
  _SLIST_ENTRY *v81; // [rsp+88h] [rbp-80h]
  __int64 v82; // [rsp+90h] [rbp-78h] BYREF
  int v83; // [rsp+98h] [rbp-70h] BYREF
  void *v84; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v85; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v86[3]; // [rsp+B0h] [rbp-58h] BYREF
  int v87; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v88; // [rsp+D0h] [rbp-38h]
  int v89; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v90; // [rsp+E0h] [rbp-28h]
  int v91; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v92; // [rsp+F0h] [rbp-18h]
  int v93; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v94; // [rsp+100h] [rbp-8h]
  int v95; // [rsp+108h] [rbp+0h] BYREF
  __int64 v96; // [rsp+110h] [rbp+8h]

  v30 = 1;
  v83 = 0;
  v84 = 0LL;
  v76 = 0;
  v82 = 0LL;
  v85 = 0LL;
  v79[0] = 0;
  v80 = 0;
  v81 = 0LL;
  memset(v86, 0, sizeof(v86));
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel();
    v33 = CurrentIrql;
    v75 = CurrentIrql;
    v76 = 1;
  }
  else
  {
    v33 = v75;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    v34 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v35 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    ListEntry = v34;
    v78 = v35;
    *((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) = 1;
    goto LABEL_5;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
LABEL_95:
    v30 = 0;
    v78 = 0LL;
    ListEntry = 0LL;
    if ( v76 )
      WfpLowerIrqlFromDispatchLevel(v33);
    IsDiagnoseEventEnabled = WfpReportSysErrorAsNtStatus(v60, (int)"WfpAlepReauthorizeInboundConnection", -1073741670);
    v52 = IsDiagnoseEventEnabled;
    goto LABEL_64;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v78) )
  {
    v61 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v61 >= *(_DWORD *)gIncomingValuesLookasideList )
      v61 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v62 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v61);
    if ( !*(_BYTE *)(v62 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v61));
    ++*(_DWORD *)(v62 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v62) < *(_WORD *)(v62 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v62, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v62 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v62 + 56))(ListEntry, v62);
    }
    goto LABEL_95;
  }
  v35 = v78;
  v34 = ListEntry;
LABEL_5:
  memset(v34, 0, 0x220uLL);
  memset(v35, 0, 0x250uLL);
  v36 = *(_QWORD *)(a1 + 440);
  v80 = *a3;
  v79[0] = a2;
  v81 = v34;
  v96 = *(_QWORD *)(v36 + 16);
  v95 = *(unsigned __int16 *)(v36 + 10);
  LODWORD(v34[a3[1]].Next) = 12;
  *((_QWORD *)&v34[a3[1]].Next + 1) = &v95;
  v37 = *(_QWORD *)(a1 + 448);
  v88 = v37 + 104;
  v87 = *(_DWORD *)(v37 + 48);
  LODWORD(v34[a3[2]].Next) = 16;
  *((_QWORD *)&v34[a3[2]].Next + 1) = &v87;
  v38 = *(void **)(*(_QWORD *)(a1 + 448) + 160LL);
  if ( !v38 )
    v38 = &gAleNullSid;
  LODWORD(v34[a3[37]].Next) = 13;
  *((_QWORD *)&v34[a3[37]].Next + 1) = v38;
  v39 = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 96LL);
  if ( !v39
    || (IsDiagnoseEventEnabled = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 32LL), &v83),
        (v52 = IsDiagnoseEventEnabled) == 0) )
  {
    v40 = 0;
    LODWORD(v34[a3[38]].Next) = 12;
    *((_QWORD *)&v34[a3[38]].Next + 1) = &v83;
    v34[a3[3]] = *a7;
    v34[a3[7]] = *a11;
    LODWORD(v34[a3[6]].Next) = 1;
    *((_BYTE *)&v34[a3[6]].Next + 8) = a5;
    LODWORD(v34[a3[16]].Next) = 3;
    if ( a16 )
      v41 = a16 + 136;
    else
      v41 = a1 + 136;
    if ( v41 )
    {
      if ( a16 )
        v42 = a16 + 136;
      else
        v42 = a1 + 136;
      if ( (*(_DWORD *)(v42 + 32) & 1) != 0 )
        v40 = 2;
      if ( a16 )
        v43 = a16 + 136;
      else
        v43 = a1 + 136;
      if ( (*(_DWORD *)(v43 + 32) & 0x800) != 0 )
        v40 |= 0x10000u;
    }
    if ( a14 )
      v40 |= 1u;
    v44 = *(_DWORD *)(a1 + 32);
    v45 = v40 | 4;
    if ( (v44 & 0x10) != 0 )
      v45 |= 0x10u;
    if ( a16 )
    {
      if ( (*(_DWORD *)(a16 + 32) & 0x4000000) == 0 )
        goto LABEL_25;
    }
    else if ( (v44 & 0x4000000) == 0 )
    {
      goto LABEL_107;
    }
    v45 |= 0x400000u;
LABEL_25:
    if ( a16 )
    {
      if ( (*(_DWORD *)(a16 + 32) & 0x8000000) == 0 )
        goto LABEL_27;
      goto LABEL_79;
    }
LABEL_107:
    if ( (v44 & 0x8000000) == 0 )
      goto LABEL_108;
LABEL_79:
    v45 |= 0x800000u;
LABEL_27:
    if ( a16 )
    {
      if ( *(int *)(a16 + 36) >= 0 )
        goto LABEL_29;
LABEL_109:
      v45 |= 0x1000000u;
LABEL_29:
      *((_DWORD *)&v34[a3[16]].Next + 2) = v45;
      if ( a4 == 2 )
      {
        if ( a5 != 1 )
        {
LABEL_31:
          LODWORD(v34[a3[5]].Next) = 2;
          *((_WORD *)&v34[a3[5]].Next + 4) = __ROR2__(a8, 8);
          LODWORD(v34[a3[8]].Next) = 2;
          *((_WORD *)&v34[a3[8]].Next + 4) = __ROR2__(a12, 8);
          LODWORD(v34[a3[34]].Next) = 0;
          goto LABEL_32;
        }
      }
      else if ( a5 != 58 || a4 != 23 )
      {
        goto LABEL_31;
      }
      LODWORD(v34[a3[5]].Next) = 2;
      *((_WORD *)&v34[a3[5]].Next + 4) = *(unsigned __int8 *)(a13 + 4);
      LODWORD(v34[a3[8]].Next) = 2;
      *((_WORD *)&v34[a3[8]].Next + 4) = *(unsigned __int8 *)(a13 + 5);
      LODWORD(v34[a3[34]].Next) = 2;
      *((_WORD *)&v34[a3[34]].Next + 4) = *(unsigned __int8 *)(a16 + 522);
      v59 = *(unsigned __int8 *)(a13 + 4);
      if ( a4 == 2 )
      {
        if ( (unsigned __int8)v59 > 0x11u || (v63 = 155905, !_bittest(&v63, v59)) )
        {
LABEL_32:
          LODWORD(v34[a3[4]].Next) = 1;
          *((_BYTE *)&v34[a3[4]].Next + 8) = a9;
          LODWORD(v34[a3[12]].Next) = 4;
          *((_QWORD *)&v34[a3[12]].Next + 1) = a10 + 16;
          LODWORD(v34[a3[19]].Next) = 3;
          *((_DWORD *)&v34[a3[19]].Next + 2) = *(_DWORD *)(a10 + 8);
          LODWORD(v34[a3[13]].Next) = 3;
          *((_DWORD *)&v34[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a10 + 40) + 20LL);
          LODWORD(v34[a3[14]].Next) = 3;
          *((_DWORD *)&v34[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a10 + 40) + 24LL);
          if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
            v46 = a16;
          else
            v46 = a1;
          if ( a23 )
          {
            v47 = 0LL;
            if ( a23 == 1 )
            {
              v48 = a20;
              goto LABEL_37;
            }
          }
          else
          {
            v47 = a20;
          }
          v48 = 0;
LABEL_37:
          AlepFillEdgeInterfaceRelatedFields(
            v47,
            (_DWORD)a3,
            v48,
            a25,
            v47,
            a6,
            a24,
            a21,
            a21,
            *(_DWORD *)(v46 + 300),
            a22,
            (__int64)v34);
          if ( a20 )
          {
            LODWORD(v34[a3[35]].Next) = 4;
            *((_QWORD *)&v34[a3[35]].Next + 1) = a20 + 72;
          }
          else
          {
            LODWORD(v34[a3[35]].Next) = 0;
          }
          if ( *(_QWORD *)(v46 + 216) )
          {
            WfpAleQueryPeerTokenInformation(v46, &v85, &v82);
            if ( v82 )
            {
              v94 = v82 + 104;
              v93 = *(_DWORD *)(v82 + 48);
              LODWORD(v34[a3[9]].Next) = 16;
              *((_QWORD *)&v34[a3[9]].Next + 1) = &v93;
            }
            if ( v85 )
            {
              v90 = v85 + 104;
              v89 = *(_DWORD *)(v85 + 48);
              LODWORD(v34[a3[10]].Next) = 16;
              *((_QWORD *)&v34[a3[10]].Next + 1) = &v89;
            }
          }
          if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
          {
            LODWORD(v34[a3[17]].Next) = 3;
            *((_DWORD *)&v34[a3[17]].Next + 2) = *(_DWORD *)(a1 + 468);
          }
          LODWORD(v34[a3[18]].Next) = 3;
          *((_DWORD *)&v34[a3[18]].Next + 2) = *(_DWORD *)(v46 + 264);
          if ( *(_DWORD *)(a1 + 640) == 1 )
            HIDWORD(v35->Next) |= 0x80000u;
          LODWORD(v35->Next) |= 0x80u;
          *((_QWORD *)&v35->Next + 1) = v86;
          LODWORD(v35->Next) |= 0x20u;
          v35[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 440) + 32LL);
          LODWORD(v35->Next) |= 0x800u;
          LODWORD(v35[5].Next) = *(_DWORD *)(a1 + 572);
          LODWORD(v35->Next) |= 4u;
          *((_DWORD *)&v35[2].Next + 2) = a18;
          LODWORD(v35->Next) |= 0x400u;
          *((_DWORD *)&v35[2].Next + 3) = a19;
          v49 = *(_QWORD *)(a1 + 440);
          v92 = *(_QWORD *)(v49 + 16);
          v91 = *(unsigned __int16 *)(v49 + 10);
          LODWORD(v35->Next) |= 8u;
          v35[3].Next = (_SLIST_ENTRY *)&v91;
          LODWORD(v35->Next) |= 0x10u;
          v50 = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
          *((_QWORD *)&v35[3].Next + 1) = v50;
          LODWORD(v35->Next) |= 2u;
          v35[2].Next = a15;
          LODWORD(v35->Next) |= 0x40000u;
          *((_DWORD *)&v35[8].Next + 3) = a23;
          if ( a16 )
          {
            v51 = *(_DWORD *)(a16 + 28);
            v86[0] = a16;
            *((_DWORD *)&v35[17].Next + 2) = v51;
          }
          else
          {
            v64 = *(_DWORD *)(a1 + 28);
            v86[0] = a1;
            *((_DWORD *)&v35[17].Next + 2) = v64;
            if ( !a26 )
              goto LABEL_55;
            v50 = *(_QWORD *)(a1 + 504);
            if ( v50 )
              EndpointHandle = WfpAleQueryEndpointHandle(v50);
            else
              EndpointHandle = 0LL;
            *(_QWORD *)(a26 + 48) = EndpointHandle;
          }
          if ( a26 )
          {
            LODWORD(v35->Next) |= 0x8000u;
            v35[7].Next = *(_SLIST_ENTRY **)a26;
            if ( *(_QWORD *)(a26 + 48) )
            {
              LODWORD(v35->Next) |= 0x4000000u;
              v35[12].Next = *(_SLIST_ENTRY **)(a26 + 48);
            }
            if ( *(_DWORD *)(a26 + 8) )
            {
              LODWORD(v35->Next) |= 0x20000u;
              *((_DWORD *)&v35[7].Next + 2) = *(_DWORD *)(a26 + 8);
            }
            if ( *(_QWORD *)(a26 + 16) )
            {
              LODWORD(v35->Next) |= 0x10000u;
              v35[8].Next = *(_SLIST_ENTRY **)(a26 + 16);
              *((_DWORD *)&v35[8].Next + 2) = *(_DWORD *)(a26 + 24);
            }
            if ( *(_QWORD *)(a26 + 32) )
            {
              LODWORD(v35->Next) |= 0x800000u;
              v35[9].Next = *(_SLIST_ENTRY **)(a26 + 32);
              *((_DWORD *)&v35[9].Next + 2) = *(_DWORD *)(a26 + 40);
            }
          }
LABEL_55:
          if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
            *((_QWORD *)&v35[31].Next + 1) = *(_QWORD *)(a1 + 320);
          v52 = 0LL;
          if ( !a17 )
          {
            v53 = a25;
            v54 = KfdClassify(v79[0], v79, v35, a25, 0LL, a27);
            if ( v54 )
            {
              v67 = v54;
              v68 = "KfdClassify";
            }
            else
            {
              v55 = *((_QWORD *)&v35[6].Next + 1);
              if ( v55 && *(_BYTE *)(v55 + 73) )
              {
                if ( !*(_DWORD *)(v55 + 8) )
                  v55 = *(_QWORD *)(v55 + 328);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v55 + 76), 0xFFFFFFFF) == 1 )
                {
                  v69 = *(void (__fastcall **)(__int64, _QWORD))(v55 + 24);
                  *(_BYTE *)(v55 + 73) = 0;
                  v69(v55, 0LL);
                }
                v66 = WfpReportSysErrorAsNtStatus(v55, (int)"WfpAleClassify", 259);
                v35 = v78;
LABEL_133:
                v52 = v66;
                if ( v66 && (_DWORD)v66 != 259 )
                {
                  IsDiagnoseEventEnabled = WfpShimIndicateDiscardGeneral(
                                             v79[0],
                                             (unsigned int)v79,
                                             (_DWORD)v35,
                                             v53,
                                             0,
                                             a27);
LABEL_61:
                  if ( v52 )
                    IsDiagnoseEventEnabled = (__int64)WfpReportError(v52, (int)"WfpAleClassify");
                  v30 = 1;
                  goto LABEL_64;
                }
LABEL_60:
                IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, 16LL);
                if ( (_DWORD)IsDiagnoseEventEnabled )
                {
                  if ( v53 )
                    v70 = *(_QWORD *)(v53 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                  else
                    v70 = *((_QWORD *)&v35[31].Next + 1);
                  IsDiagnoseEventEnabled = IndicateAleSuccessAudit(
                                             v79[0],
                                             (unsigned int)v79,
                                             (_DWORD)v35,
                                             *(_QWORD *)(a27 + 16),
                                             v70);
                }
                goto LABEL_61;
              }
              if ( *(_DWORD *)a27 != 4097 )
                goto LABEL_60;
              v67 = -1073741790;
              v68 = "WfpAleClassify";
            }
            v66 = WfpReportSysErrorAsNtStatus(v55, (int)v68, v67);
            goto LABEL_133;
          }
          *(_DWORD *)a27 = 4097;
          v66 = WfpReportSysErrorAsNtStatus(v50, (int)"WfpAleClassify", -1073741790);
          v53 = a25;
          goto LABEL_133;
        }
      }
      else if ( (unsigned __int8)(v59 + 0x80) > 1u )
      {
        goto LABEL_32;
      }
      LODWORD(v35->Next) |= 0x8000000u;
      *((_DWORD *)&v35[12].Next + 2) = *(_DWORD *)a13;
      goto LABEL_32;
    }
LABEL_108:
    if ( *(int *)(a1 + 36) >= 0 )
      goto LABEL_29;
    goto LABEL_109;
  }
LABEL_64:
  if ( v84 )
    IsDiagnoseEventEnabled = WfpPoolFree(&v84);
  if ( v30 )
  {
    LODWORD(IsDiagnoseEventEnabled) = HIDWORD(KeGetPcr()[1].LockArray);
    v57 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * IsDiagnoseEventEnabled);
    if ( ListEntry == v57[3] )
    {
      *((_BYTE *)v57 + 32) = 0;
    }
    else
    {
      v71 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v71 >= *(_DWORD *)gMetadataLookasideList )
        v71 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v72 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v71);
      if ( !*(_BYTE *)(v72 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v71));
      ++*(_DWORD *)(v72 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v72) < *(_WORD *)(v72 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v72, v78);
      }
      else
      {
        ++*(_DWORD *)(v72 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v72 + 56))(v78, v72);
      }
      v73 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v73 >= *(_DWORD *)gIncomingValuesLookasideList )
        v73 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v74 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v73);
      if ( !*(_BYTE *)(v74 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v73));
      ++*(_DWORD *)(v74 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v74) < *(_WORD *)(v74 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v74, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v74 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v74 + 56))(ListEntry, v74);
      }
    }
    if ( v76 )
      WfpLowerIrqlFromDispatchLevel(v75);
  }
  if ( v52 )
    WfpReportError(v52, (int)"WfpAlepReauthorizeInboundConnection");
  return v52;
}
