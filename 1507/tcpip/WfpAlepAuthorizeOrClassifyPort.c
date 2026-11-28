/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort @ 0x1C0034708
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C00343F8 (WfpAlepAuthorizePortByFamily.c)
 *     WfpAleForceReclassifyLayer @ 0x1C0078320 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0147990 (WfpAlepReauthorizeOrReclassifyPort.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C002D7AC (WfpAleProcessPostClassifySocketOptions.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     IndicateAleSuccessAudit @ 0x1C013E014 (IndicateAleSuccessAudit.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0144E18 (WfpAleSecureSocketAdd.c)
 *     WfpAleAuditEvent @ 0x1C014D318 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyPort(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        __int64 a5,
        _OWORD *a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        int a11,
        __int64 a12,
        char a13,
        char a14,
        char a15,
        char a16,
        __int64 a17,
        _BYTE *a18,
        __int64 a19)
{
  _BYTE *v20; // r13
  __int64 v21; // r14
  __int64 v23; // r15
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  void *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  int v33; // r10d
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // ecx
  int v37; // r8d
  char v38; // r9
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // rcx
  int v46; // edx
  int v47; // eax
  __int64 v48; // rdi
  char *v49; // rsi
  int v50; // edx
  _DWORD *v51; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v52; // rcx
  __int64 v53; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v54; // rdi
  char v55; // r9
  volatile signed __int32 v56; // edx
  bool v57; // zf
  __int64 v58; // rcx
  int v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rsi
  __int64 v62; // r9
  __int64 v63; // r8
  __int64 v65; // r9
  __int64 v66; // r8
  __int64 v67; // rcx
  int v68; // edx
  int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // rax
  int v72; // r8d
  const char *v73; // rdx
  void (__fastcall *v74)(__int64, _QWORD); // rax
  __int64 v75; // rax
  int v76; // r9d
  _SLIST_ENTRY *v77; // rax
  PSLIST_ENTRY v78; // rcx
  __int64 v79; // rdx
  _SLIST_ENTRY v80; // xmm1
  volatile signed __int32 *v83; // [rsp+90h] [rbp-70h]
  _WORD v84[2]; // [rsp+98h] [rbp-68h] BYREF
  int v85; // [rsp+9Ch] [rbp-64h]
  _OWORD *v86; // [rsp+A0h] [rbp-60h]
  int v87; // [rsp+A8h] [rbp-58h] BYREF
  void *v88; // [rsp+B0h] [rbp-50h] BYREF
  PSLIST_ENTRY v89; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v90; // [rsp+C0h] [rbp-40h]
  _QWORD v91[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v92; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v93; // [rsp+E8h] [rbp-18h]
  int v94; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v95; // [rsp+F8h] [rbp-8h]
  int v96; // [rsp+100h] [rbp+0h] BYREF
  __int64 v97; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v99[74]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v100[15]; // [rsp+380h] [rbp+280h] BYREF

  v20 = a18;
  v21 = a12;
  v23 = a19;
  v90 = a17;
  v24 = 0LL;
  v87 = 0;
  v84[0] = 0;
  v85 = 0;
  v86 = 0LL;
  v89 = 0LL;
  *a18 = 0;
  v88 = 0LL;
  memset(v99, 0, sizeof(v99));
  if ( a15 )
  {
    *(_DWORD *)v23 = 4098;
    goto LABEL_59;
  }
  memset(v100, 0, sizeof(v100));
  v25 = *(_QWORD *)(a1 + 448);
  v26 = *(_QWORD *)(a1 + 440);
  v84[0] = a2;
  v85 = *a4;
  v86 = v100;
  v95 = *(_QWORD *)(v26 + 16);
  v94 = *(unsigned __int16 *)(v26 + 10);
  v27 = a4[1];
  LODWORD(v100[v27]) = 12;
  *((_QWORD *)&v100[v27] + 1) = &v94;
  v97 = v25 + 104;
  v96 = *(_DWORD *)(v25 + 48);
  v28 = a4[2];
  LODWORD(v100[v28]) = 16;
  *((_QWORD *)&v100[v28] + 1) = &v96;
  v29 = &gAleNullSid;
  if ( *(_QWORD *)(v25 + 160) )
    v29 = *(void **)(v25 + 160);
  v30 = a4[14];
  LODWORD(v100[v30]) = 13;
  *((_QWORD *)&v100[v30] + 1) = v29;
  v31 = *(_QWORD *)(v25 + 96);
  if ( v31 )
  {
    v24 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 32LL), &v87);
    if ( v24 )
      goto LABEL_85;
  }
  v32 = 2LL * a4[15];
  v33 = *(_DWORD *)(a1 + 32);
  v34 = a4[11];
  *((_DWORD *)v100 + 2 * v32) = 12;
  *((_QWORD *)v100 + v32 + 1) = &v87;
  LOBYTE(v32) = *(_BYTE *)(a1 + 24);
  v100[a4[3]] = *a6;
  v35 = a4[6];
  LODWORD(v100[v35]) = 1;
  BYTE8(v100[v35]) = v32;
  LODWORD(v100[v34]) = 3;
  v36 = 0;
  if ( (v33 & 0x100) != 0 )
    v36 = 8;
  v37 = a10;
  if ( a10 == 24 )
    v36 |= 1u;
  if ( a13 )
    v36 |= 4u;
  v38 = a14;
  if ( a14 )
    v36 |= 0x20000u;
  if ( (v33 & 0x10) != 0 )
    v36 |= 0x10u;
  if ( a16 )
    v36 |= 0x200u;
  DWORD2(v100[v34]) = v36;
  v39 = a4[5];
  LODWORD(v100[v39]) = 2;
  WORD4(v100[v39]) = __ROR2__(a7, 8);
  v40 = a4[4];
  LODWORD(v100[v40]) = 1;
  BYTE8(v100[v40]) = a8;
  v41 = a4[8];
  LODWORD(v100[v41]) = 4;
  *((_QWORD *)&v100[v41] + 1) = &a9;
  v42 = 2LL * a4[9];
  v43 = a4[10];
  *((_DWORD *)v100 + 2 * v42) = 3;
  *((_DWORD *)v100 + 2 * v42 + 2) = v37;
  LODWORD(v42) = a11;
  LODWORD(v100[v43]) = 3;
  DWORD2(v100[v43]) = v42;
  if ( a5 )
  {
    v66 = *(_QWORD *)(a5 + 8);
    v67 = a4[12];
    LODWORD(v100[a4[12]]) = 3;
    v68 = 0;
    if ( *(_DWORD *)(*(_QWORD *)(v66 + 40) + 20LL) != 131 )
      v68 = *(_DWORD *)(v66 + 48);
    DWORD2(v100[v67]) = v68;
  }
  else
  {
    LODWORD(v100[a4[12]]) = 0;
  }
  if ( (v33 & 0x2000) != 0 )
  {
    v69 = *(_DWORD *)(a1 + 468);
    v70 = a4[13];
    LODWORD(v100[v70]) = 3;
    DWORD2(v100[v70]) = v69;
  }
  v91[0] = a1;
  v91[2] = 0LL;
  v44 = HIDWORD(v99[0]);
  v91[1] = 1LL;
  if ( *(_DWORD *)(a1 + 640) == 1 )
  {
    v44 = HIDWORD(v99[0]) | 0x80000;
    HIDWORD(v99[0]) |= 0x80000u;
  }
  if ( v38 )
    HIDWORD(v99[0]) = v44 | 0x20;
  v45 = *(_QWORD *)(a1 + 440);
  v46 = LODWORD(v99[0]) | 0xA0;
  v99[1] = v91;
  LODWORD(v99[0]) |= 0xA0u;
  v99[8] = *(_QWORD *)(v45 + 32);
  if ( v21 )
  {
    v46 |= 0x4000u;
    v99[13] = v21;
    LODWORD(v99[0]) = v46;
  }
  v93 = *(_QWORD *)(v45 + 16);
  v47 = *(unsigned __int16 *)(v45 + 10);
  LODWORD(v99[0]) = v46 | 0x18;
  v92 = v47;
  v99[6] = &v92;
  v99[7] = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
  LODWORD(v99[0]) = v46 | 0x8018;
  v48 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v49 = (char *)endpointHandleTable + v48;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v48 + 64), &LockHandle);
  v50 = 0;
  if ( *((int *)v49 + 18) >= 0 )
  {
    v51 = v49 + 128;
    do
    {
      while ( *v51 )
        ;
      ++v50;
      v51 += 16;
    }
    while ( v50 <= *((_DWORD *)v49 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v48 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v48 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    v52 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v48 + 384);
    if ( !*(_QWORD *)(a1 + 488) )
      *(_QWORD *)(a1 + 488) = -1LL;
    if ( !RtlInsertEntryHashTable(v52, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 472), *(_QWORD *)(a1 + 488), 0LL) )
    {
      v71 = WfpReportSysErrorAsNtStatus(v53, (int)"RtlCreateHashTable", -1073741801);
      if ( v71 )
        WfpReportError(v71, (int)"WfpHashtableInsert");
    }
    v54 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v48 + 384);
    if ( v54->NumEntries > 8 * v54->NonEmptyBuckets )
    {
      while ( RtlExpandHashTable(v54) && v54->NumEntries > 8 * v54->NonEmptyBuckets )
        ;
    }
    else if ( v54->NonEmptyBuckets < 25 * v54->TableSize / 0x64 )
    {
      while ( RtlContractHashTable(v54) && v54->NonEmptyBuckets < 25 * v54->TableSize / 0x64 )
        ;
    }
    v83 = (volatile signed __int32 *)(a1 + 104);
    v55 = *(_BYTE *)(a1 + 109);
    do
      v56 = *v83;
    while ( (*v83 & 2) == 0
         && ((v56 & 1) != 0 || !v55 && (v56 & 0xFFFFFFFC) != 0)
         && v56 != _InterlockedCompareExchange(v83, *v83 & 3 ^ ((*v83 & 0xFFFFFFFC) + 4), *v83) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v57 = *(_DWORD *)(a1 + 24) == 6;
  v99[14] = *(_QWORD *)(a1 + 496);
  if ( v57 )
  {
    v58 = v99[63];
    if ( (*(_BYTE *)(a1 + 32) & 0x10) == 0 )
      v58 = v90;
    v99[63] = v58;
  }
  v24 = 0LL;
  v59 = KfdClassify(v84[0], v84, v99, 0LL, 0LL, v23);
  if ( v59 )
  {
    v72 = v59;
    v73 = "KfdClassify";
  }
  else
  {
    v60 = v99[13];
    if ( v99[13] && *(_BYTE *)(v99[13] + 73LL) )
    {
      *v20 = 1;
      if ( !*(_DWORD *)(v60 + 8) )
        v60 = *(_QWORD *)(v60 + 328);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v60 + 76), 0xFFFFFFFF) == 1 )
      {
        v74 = *(void (__fastcall **)(__int64, _QWORD))(v60 + 24);
        *(_BYTE *)(v60 + 73) = 0;
        v74(v60, 0LL);
      }
      v72 = 259;
    }
    else
    {
      if ( *(_DWORD *)v23 != 4097 )
        goto LABEL_50;
      v72 = -1073741790;
    }
    v73 = "WfpAleClassify";
  }
  v75 = WfpReportSysErrorAsNtStatus(v60, (int)v73, v72);
  v24 = v75;
  if ( v75 && (_DWORD)v75 != 259 )
  {
    WfpShimIndicateDiscardGeneral(v84[0], (unsigned int)v84, (unsigned int)v99, 0, 0, v23);
    goto LABEL_52;
  }
LABEL_50:
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
    IndicateAleSuccessAudit(v84[0], (unsigned int)v84, (unsigned int)v99, *(_QWORD *)(v23 + 16), v99[63]);
LABEL_52:
  if ( v24 )
    WfpReportError(v24, (int)"WfpAleClassify");
  if ( *v20 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000u);
  if ( a3 == 2 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
  else
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  if ( v24 )
    goto LABEL_85;
LABEL_59:
  if ( *(_DWORD *)(a1 + 24) == 17 )
  {
    v24 = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v99);
    if ( v24 )
    {
LABEL_85:
      v61 = a5;
      goto LABEL_65;
    }
  }
  v61 = a5;
  if ( (*(_DWORD *)(a1 + 32) & 0x4000) == 0 || *(_DWORD *)(a1 + 24) != 17 || !v21 )
    goto LABEL_61;
  if ( a5 && (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
    *(_QWORD *)(a1 + 432) = a5;
  *(_WORD *)(a1 + 42) = a7;
  v24 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v89);
  if ( !v24 )
  {
    v76 = (int)v89;
    v77 = (_SLIST_ENTRY *)v21;
    v78 = v89;
    v79 = 2LL;
    do
    {
      *v78 = *v77;
      v78[1] = v77[1];
      v78[2] = v77[2];
      v78[3] = v77[3];
      v78[4] = v77[4];
      v78[5] = v77[5];
      v78[6] = v77[6];
      v78 += 8;
      v80 = v77[7];
      v77 += 8;
      v78[-1] = v80;
      --v79;
    }
    while ( v79 );
    *v78 = *v77;
    v78[1] = v77[1];
    v78[2] = v77[2];
    v78[3] = v77[3];
    v78[4].Next = v77[4].Next;
    v24 = WfpAleSecureSocketAdd(a1, a3, (unsigned int)WfpAlepAuthorizePortSecureCompletion, v76, 0LL);
    if ( !v24 )
    {
      *v20 = 1;
LABEL_61:
      if ( !*v20 && v21 )
      {
        v62 = *(_QWORD *)(v21 + 208);
        v63 = *(_QWORD *)(v21 + 16);
        if ( v62 )
        {
          *(_QWORD *)(v63 + 432) = v62;
          v65 = *(_QWORD *)(v62 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v65
                                            + (unsigned int)(*(_DWORD *)(v65 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v65 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v65 + 24), 2uLL);
          _InterlockedOr((volatile signed __int32 *)(v63 + 36), 0x10u);
        }
        *(_WORD *)(v63 + 42) = *(_WORD *)(v21 + 216);
      }
    }
  }
LABEL_65:
  if ( v88 )
    WfpPoolFree(&v88);
  if ( !*v20 )
  {
    if ( *(_DWORD *)v23 == 4097 && HIBYTE(auditInformation) )
    {
      WfpAleAuditEvent(
        5159,
        16,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        *(_WORD *)(a1 + 40),
        v61,
        a7,
        0LL,
        0,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v23 + 16),
        4097);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5158,
        8,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        *(_WORD *)(a1 + 40),
        v61,
        a7,
        0LL,
        0,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v23 + 16),
        *(_DWORD *)v23);
    }
  }
  if ( v24 )
    WfpReportError(v24, (int)"WfpAlepAuthorizeOrClassifyPort");
  return v24;
}
