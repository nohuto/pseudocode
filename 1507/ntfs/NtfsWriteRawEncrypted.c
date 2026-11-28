/*
 * XREFs of NtfsWriteRawEncrypted @ 0x1C018B698
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C00054D0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0019EAC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C00207B8 (NtfsPurgeCacheSection.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteRawExceptionFilter @ 0x1C0038780 (NtfsWriteRawExceptionFilter.c)
 *     NtfsAddSparseAllocation @ 0x1C0090D88 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsReleaseSharedResources @ 0x1C00D82C0 (NtfsReleaseSharedResources.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsIsRangeAllocated @ 0x1C01010A0 (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsWriteRawEncrypted(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  unsigned __int64 PoolWithTag; // r13
  bool v5; // r15
  __int64 v6; // rbx
  int v7; // r8d
  unsigned __int32 v9; // ebx
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // r14
  LARGE_INTEGER *v13; // r10
  SIZE_T v14; // rax
  unsigned __int64 LowPart; // rbx
  DWORD v16; // r11d
  char v17; // r8
  __int16 v18; // r9
  __int64 v19; // rcx
  char v20; // al
  BOOLEAN v21; // r10
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 i; // rcx
  __int64 v26; // rdx
  __int16 v27; // ax
  __int64 v28; // rcx
  int v29; // edx
  unsigned __int16 j; // r8
  int v31; // ecx
  __int64 v32; // rbx
  int v33; // r8d
  unsigned __int16 v34; // cx
  LONGLONG QuadPart; // r8
  __int64 v36; // rdx
  ULONG v37; // r15d
  LARGE_INTEGER *v38; // rcx
  __int64 v39; // rax
  ULONG v40; // ebx
  unsigned __int64 v41; // r12
  unsigned int v42; // eax
  int v43; // r8d
  __int64 v44; // r9
  unsigned __int64 v45; // r8
  unsigned int v46; // ebx
  PIRP v47; // rax
  PIRP v48; // rbx
  int v49; // r8d
  struct _MDL *Mdl; // rax
  __int64 v51; // rdx
  __int64 v52; // r13
  NTSTATUS Status; // eax
  __int16 v54; // ax
  __int64 v55; // rcx
  struct _CC_FILE_SIZES *v56; // r13
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // r12
  LONGLONG v60; // rbx
  _FILE_OBJECT *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // r8
  int v64; // ecx
  __int64 v65; // rdx
  __int64 v66; // rax
  LONGLONG v67; // r9
  LONGLONG v68; // r13
  __int64 v69; // rax
  __int64 v70; // rdx
  char v71; // cl
  __int64 v72; // r12
  __int16 v73; // ax
  __int64 v74; // r13
  LONGLONG v75; // r13
  _FILE_OBJECT *v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // r8
  __int64 v79; // r15
  LARGE_INTEGER v80; // r12
  LONGLONG v81; // rbx
  _QWORD *v82; // r15
  _FILE_OBJECT *v83; // rcx
  NTSTATUS Exception; // [rsp+44h] [rbp-154h] BYREF
  char v85; // [rsp+48h] [rbp-150h]
  int v86; // [rsp+4Ch] [rbp-14Ch]
  bool v87; // [rsp+50h] [rbp-148h]
  char v88; // [rsp+51h] [rbp-147h]
  LARGE_INTEGER StartingOffset; // [rsp+58h] [rbp-140h] BYREF
  DWORD v90; // [rsp+60h] [rbp-138h]
  unsigned __int16 v91; // [rsp+64h] [rbp-134h]
  __int64 v92; // [rsp+68h] [rbp-130h] BYREF
  __int64 v93; // [rsp+70h] [rbp-128h] BYREF
  unsigned __int32 HighPart; // [rsp+78h] [rbp-120h]
  unsigned int v95; // [rsp+7Ch] [rbp-11Ch]
  unsigned int v96; // [rsp+80h] [rbp-118h]
  unsigned __int16 v97; // [rsp+84h] [rbp-114h]
  __int64 v98; // [rsp+88h] [rbp-110h]
  char v99; // [rsp+90h] [rbp-108h]
  PVOID P; // [rsp+98h] [rbp-100h]
  unsigned int v101; // [rsp+A0h] [rbp-F8h]
  unsigned __int64 v102; // [rsp+A8h] [rbp-F0h]
  _FILE_OBJECT *v103; // [rsp+B0h] [rbp-E8h]
  LARGE_INTEGER *v104; // [rsp+B8h] [rbp-E0h]
  __int64 v105; // [rsp+C0h] [rbp-D8h] BYREF
  LONGLONG v106; // [rsp+C8h] [rbp-D0h]
  unsigned __int64 v107; // [rsp+D0h] [rbp-C8h]
  unsigned __int32 v108; // [rsp+D8h] [rbp-C0h]
  int v109[2]; // [rsp+E0h] [rbp-B8h] BYREF
  DWORD v110; // [rsp+E8h] [rbp-B0h]
  PIRP Irp; // [rsp+F0h] [rbp-A8h]
  unsigned int v112; // [rsp+F8h] [rbp-A0h]
  LARGE_INTEGER v113; // [rsp+100h] [rbp-98h]
  __int16 v114; // [rsp+108h] [rbp-90h]
  int v115; // [rsp+10Ch] [rbp-8Ch]
  LARGE_INTEGER v116; // [rsp+110h] [rbp-88h]
  __int64 v117; // [rsp+118h] [rbp-80h]
  LONGLONG v118; // [rsp+120h] [rbp-78h] BYREF
  __int64 v119; // [rsp+128h] [rbp-70h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+130h] [rbp-68h] BYREF
  struct _KEVENT Object; // [rsp+140h] [rbp-58h] BYREF
  char v123; // [rsp+1B0h] [rbp+18h]
  unsigned __int16 LowPart_high; // [rsp+1B8h] [rbp+20h]

  v2 = a2;
  v98 = 0LL;
  PoolWithTag = 0LL;
  v102 = 0LL;
  v107 = 0LL;
  P = 0LL;
  v5 = 0;
  v87 = 0;
  Exception = 0;
  v85 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v6 = *(_QWORD *)(v2 + 184);
  v103 = *(_FILE_OBJECT **)(v6 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v103, (__int64)&v92, &v93, (__int64)v109, (__int64)&v105, 1) != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1206025);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1206026;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v7);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v92 + 4) & 0x2000000) != 0 )
  {
    v9 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1206035);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1206036;
    goto LABEL_13;
  }
  v11 = v105;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v105 + 100);
  v12 = *(_QWORD *)v109;
  if ( (*(_WORD *)(*(_QWORD *)v109 + 444LL) & 0x4000) == 0 || (*(_BYTE *)(v11 + 104) & 0x12) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1206059);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1206060);
    return 3221225506LL;
  }
  v13 = *(LARGE_INTEGER **)(v6 + 32);
  v104 = v13;
  v14 = *(unsigned int *)(v6 + 16);
  v96 = v14;
  if ( (unsigned int)v14 < 0x20 )
  {
    v9 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1206076);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1206077;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead(v13, v14, 1u);
    v13 = v104;
  }
  LowPart = v13[1].LowPart;
  v95 = LowPart;
  v101 = LowPart;
  v16 = v13[2].LowPart;
  v90 = v16;
  v110 = v16;
  HighPart = v13[1].HighPart;
  v108 = HighPart;
  LowPart_high = HIWORD(v13[3].u.LowPart);
  v97 = LowPart_high;
  v17 = BYTE1(v13[3].LowPart);
  v99 = v17;
  v113 = *v13;
  StartingOffset = v113;
  v116 = v113;
  v123 = BYTE6(v13[2].QuadPart);
  v88 = v123;
  v18 = WORD2(v13[2].QuadPart);
  v114 = v18;
  v19 = 4 * (unsigned int)LowPart_high + 28;
  if ( v19 + 16 <= LowPart
    && v19 + 16 <= (unsigned __int64)v96
    && *(DWORD *)((char *)&v13->LowPart + v19) == ExtendedEncryptedDataInfoSignature )
  {
    if ( *(LONG *)((char *)&v13->HighPart + v19) < 0x10u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1206131);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1206132);
      return 3221225485LL;
    }
    v20 = *((_BYTE *)&v13[1].QuadPart + v19);
    v21 = 1;
    v5 = (v20 & 1) != 0;
    v87 = v5;
  }
  else
  {
    v21 = 1;
  }
  if ( v17 != 1 || v16 > HighPart || v18 || !LowPart_high || (unsigned int)LowPart > v96 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1206164);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1206165;
    goto LABEL_6;
  }
  v22 = v93;
  v23 = *(_QWORD *)(v93 + 296);
  if ( v23 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 1u);
    v85 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v22 + 296) + 4LL) & 1) != 0 || (v24 = v105, TxfIsCurrentHandleInTransaction(a1, v105)) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103362, 1206204);
      Exception = -1072103362;
      goto LABEL_182;
    }
  }
  else
  {
    v24 = v105;
  }
  NtfsAcquirePagingResourceExclusive(v23, v93, v21);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v115 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v26 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v26 || v26 == v93 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = v93;
      break;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, v12);
  v27 = *(_WORD *)(v12 + 444);
  if ( (v27 & 0x4000) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1206227);
    Exception = -1073741790;
    goto LABEL_182;
  }
  if ( v5 && (v27 & 0x8000) == 0 )
    NtfsChangeAttributeCompression(a1, v12, v92, v24, v27 | 0x8000);
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v12 + 272) + 16LL), 0LL, 0, (PIO_STATUS_BLOCK)(v2 + 48));
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v2 + 48));
  if ( !NtfsPurgeCacheSection(v28, v12, 0LL, 0, 0) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741797, 1206250);
    Exception = -1073741797;
    goto LABEL_182;
  }
  if ( StartingOffset.QuadPart > *(_QWORD *)(v12 + 32) || StartingOffset.QuadPart < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_77;
    v33 = 1206263;
    goto LABEL_76;
  }
  v29 = 0;
  v86 = 0;
  for ( j = 0; j < LowPart_high; ++j )
  {
    v31 = *(&v104[3].HighPart + j);
    if ( v31 )
      v29 += v31;
    else
      v29 += 1 << v123;
    v86 = v29;
  }
  v32 = v90;
  if ( v90 != v29 && v113.QuadPart + v90 < *(_QWORD *)(v12 + 40) )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_77:
      Exception = -1073741811;
      goto LABEL_182;
    }
    v33 = 1206292;
LABEL_76:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v33);
    goto LABEL_77;
  }
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, v93);
  v34 = 0;
  QuadPart = StartingOffset.QuadPart;
  v36 = v98;
  while ( 1 )
  {
    v91 = v34;
    if ( v34 >= LowPart_high )
      break;
    if ( (_DWORD)v32 || (*(_WORD *)(v12 + 444) & 0x8000) == 0 )
    {
      v39 = v34;
      v38 = v104;
      v37 = *(&v104[3].HighPart + v39);
      v86 = v37;
    }
    else
    {
      v37 = 0;
      v86 = 0;
      v38 = v104;
    }
    v40 = v37;
    if ( !v37 )
    {
      v54 = *(_WORD *)(v12 + 444);
      if ( v54 >= 0 )
      {
        NtfsChangeAttributeCompression(a1, v12, v92, v105, v54 | 0x8000);
        QuadPart = StartingOffset.QuadPart;
      }
      v37 = 1 << v123;
      v86 = 1 << v123;
      v55 = *(unsigned int *)(v12 + 436);
      if ( (1 << v123) % (unsigned int)v55 || QuadPart % v55 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v43 = 1206598;
LABEL_89:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v43);
        }
LABEL_90:
        Exception = -1073741811;
        goto LABEL_181;
      }
      v56 = (struct _CC_FILE_SIZES *)(v12 + 24);
      v57 = *(_QWORD *)(v12 + 24);
      if ( v57 )
      {
        v58 = *(_QWORD *)(v12 + 32);
        if ( v58 != v57 )
          NtfsDeleteAllocation(
            a1,
            v103,
            (struct _CC_FILE_SIZES *)v12,
            (v58 + *(unsigned int *)(*(_QWORD *)(v12 + 176) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(v12 + 176) + 472LL),
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
      }
      v59 = v37;
      NtfsAddSparseAllocation(a1, 0LL, v12, *(_QWORD *)(v12 + 32), v37);
      v60 = v37 + StartingOffset.QuadPart;
      NtfsSnapshotScb(a1, v12);
      if ( v60 > *(_QWORD *)(v12 + 32) )
        *(_QWORD *)(v12 + 32) = v60;
      if ( v60 > *(_QWORD *)(v12 + 40) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 1206644);
        *(_QWORD *)(v12 + 40) = v60;
        v102 = v107;
        v12 = *(_QWORD *)v109;
        v95 = v101;
        v90 = v110;
        HighPart = v108;
        LowPart_high = v97;
        v113 = v116;
        v123 = v88;
        v37 = v86;
      }
      NtfsWriteFileSizes(a1, v12, 0LL, 0, 1, 1);
      v61 = *(_FILE_OBJECT **)(v12 + 264);
      if ( v61 )
        CcSetFileSizesEx(v61, v56);
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_WORD *)(a1 + 26) )
        NtfsReleaseSharedResources(a1, v62, v63);
      NtfsFreeSnapshotsForFcb(a1, v93);
      v36 = v59 + v98;
      v98 += v59;
      v40 = 0;
      QuadPart = StartingOffset.QuadPart;
LABEL_142:
      v52 = v92;
      goto LABEL_143;
    }
    if ( !v90 )
      goto LABEL_142;
    v41 = (unsigned __int64)v38 + v95;
    v42 = v37 + v95;
    v95 = v42;
    if ( v42 > v96 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v43 = 1206349;
        goto LABEL_89;
      }
      goto LABEL_90;
    }
    v101 = v42;
    v44 = v92;
    v45 = *(unsigned int *)(v92 + 348);
    if ( v37 % (unsigned int)v45 || v41 % v45 )
    {
      v46 = -(int)v45 & (v37 + v45 - 1);
      LODWORD(v106) = v46;
      if ( !PoolWithTag )
        goto LABEL_97;
      if ( v112 < v46 )
      {
        ExFreePoolWithTag(P, 0);
        PoolWithTag = 0LL;
        v102 = 0LL;
        v107 = 0LL;
        P = 0LL;
        v44 = v92;
      }
      if ( !PoolWithTag )
      {
LABEL_97:
        PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag(
                                          (POOL_TYPE)17,
                                          v46 + *(_DWORD *)(v44 + 348) - 1,
                                          0x6646744Eu);
        v102 = PoolWithTag;
        P = (PVOID)PoolWithTag;
        v107 = PoolWithTag;
        v112 = v46;
        if ( PoolWithTag % *(unsigned int *)(v92 + 348) )
        {
          PoolWithTag = -*(_DWORD *)(v92 + 348) & (*(_DWORD *)(v92 + 348) - 1 + PoolWithTag);
          v102 = PoolWithTag;
          v107 = PoolWithTag;
        }
      }
      memmove((void *)PoolWithTag, (const void *)v41, v37);
      memset((void *)(v37 + PoolWithTag), 0, (unsigned int)v106 - v37);
      v41 = PoolWithTag;
      v44 = v92;
    }
    v47 = IoBuildSynchronousFsdRequest(
            4u,
            *(PDEVICE_OBJECT *)(*(_QWORD *)(v44 + 232) + 8LL),
            (PVOID)v41,
            v37,
            &StartingOffset,
            &Object,
            &IoStatusBlock);
    v48 = v47;
    Irp = v47;
    if ( !v47 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v49 = 1206409;
        goto LABEL_103;
      }
      goto LABEL_104;
    }
    if ( v41 == PoolWithTag )
    {
      Mdl = IoAllocateMdl((PVOID)v41, v37, 0, 0, 0LL);
      *((_QWORD *)v48 + 1) = Mdl;
      if ( !Mdl )
      {
        IoFreeIrp(v48);
        Irp = 0LL;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v49 = 1206422;
LABEL_103:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741670, v49);
        }
LABEL_104:
        Exception = -1073741670;
        goto LABEL_181;
      }
      MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
      MmMdlPageContentsState(*((_QWORD *)v48 + 1), 1LL);
      *((_QWORD *)v48 + 14) = 0LL;
      *((_BYTE *)v48 + 64) = 0;
    }
    else
    {
      *((_QWORD *)v47 + 14) = v41;
      *((_BYTE *)v47 + 64) = *(_BYTE *)(a2 + 64);
    }
    *((_DWORD *)v48 + 4) |= 5u;
    v51 = *((_QWORD *)v48 + 23);
    v52 = v92;
    *(_QWORD *)(v51 - 32) = *(_QWORD *)(*(_QWORD *)(v92 + 232) + 8LL);
    *(LARGE_INTEGER *)(v51 - 48) = StartingOffset;
    *(_DWORD *)(v51 - 64) = v37;
    *(_QWORD *)(v51 - 24) = v103;
    Exception = IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(v52 + 232) + 8LL), v48);
    if ( Exception == 259 )
    {
      Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      Exception = Status;
      if ( !Status )
        Status = IoStatusBlock.Status;
      Exception = Status;
    }
    NtfsNormalizeAndCleanupTransaction(a1, &Exception);
    v36 = v37 + v98;
    v98 = v36;
    QuadPart = v37 + StartingOffset.QuadPart;
    StartingOffset.QuadPart = QuadPart;
    if ( v37 >= 1 << v123 || HighPart <= v90 )
    {
      v40 = 0;
      v37 = 0;
      v86 = 0;
    }
    else if ( *(__int16 *)(v12 + 444) >= 0 )
    {
      v40 = HighPart - v90;
    }
    else
    {
      v40 = (1 << v123) - v37;
    }
LABEL_143:
    if ( !v40 )
      goto LABEL_167;
    if ( (*(_WORD *)(v12 + 444) & 0x8000) != 0 )
      v64 = *(_DWORD *)(v12 + 436);
    else
      v64 = *(_DWORD *)(v52 + 340);
    v65 = v64 - 1;
    v66 = -v64;
    v67 = v66 & (v65 + QuadPart);
    v68 = v66 & (QuadPart + v65 + v40);
    v69 = *(_QWORD *)(v12 + 176);
    v70 = *(unsigned int *)(v69 + 464);
    v71 = *(_BYTE *)(v69 + 472);
    v119 = (v70 + *(_QWORD *)(v12 + 24)) >> v71;
    v72 = (v70 + v67) >> v71;
    v117 = v72;
    v106 = (v70 + v68) >> v71;
    NtfsPreloadAllocation(a1, v12, v72, v106 - 1);
    v73 = *(_WORD *)(v12 + 444) & 0x8000;
    if ( !v73 && *(_QWORD *)(v12 + 24) < v68 )
    {
      v74 = v106;
LABEL_154:
      if ( (*(_WORD *)(v12 + 444) & 0x8000) == 0 )
      {
        if ( v119 > v72 )
          v72 = v119;
        v117 = v72;
      }
      if ( v72 <= v74 )
      {
        NtfsDeleteAllocation(a1, v103, (struct _CC_FILE_SIZES *)v12, v72, v74, 1, 1);
        NtfsAddAllocation(a1, v103, v12, v72, v74 - v72 + 1, 0, 0LL);
      }
      goto LABEL_160;
    }
    if ( v73 )
    {
      v74 = v106;
      if ( !NtfsIsRangeAllocated(v12, v72, v106, 0, &v118)
        || v118 != (__int64)(v40 + (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v12 + 176) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(v12 + 176) + 472LL) )
      {
        goto LABEL_154;
      }
    }
LABEL_160:
    v75 = v40 + StartingOffset.QuadPart;
    NtfsSnapshotScb(a1, v12);
    if ( v75 > *(_QWORD *)(v12 + 32) )
      *(_QWORD *)(v12 + 32) = v75;
    NtfsWriteFileSizes(a1, v12, 0LL, 0, 1, 1);
    v76 = *(_FILE_OBJECT **)(v12 + 264);
    if ( v76 )
      CcSetFileSizesEx(v76, (PCC_FILE_SIZES)(v12 + 24));
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_WORD *)(a1 + 26) )
      NtfsReleaseSharedResources(a1, v77, v78);
    NtfsFreeSnapshotsForFcb(a1, v93);
    v36 = v40 + v98;
    v98 = v36;
    QuadPart = StartingOffset.QuadPart;
LABEL_167:
    QuadPart += v40 + (unsigned __int64)v37;
    StartingOffset.QuadPart = QuadPart;
    v34 = v91 + 1;
    PoolWithTag = v102;
    v32 = v90;
  }
  if ( Exception >= 0 )
  {
    v79 = HighPart;
    if ( HighPart != v36 || (unsigned int)v32 < v36 )
    {
      v80 = v113;
      v81 = v113.QuadPart + v32;
      NtfsSnapshotScb(a1, v12);
      *(_QWORD *)(v12 + 32) = v79 + v80.QuadPart;
      v82 = (_QWORD *)(v12 + 40);
      if ( v81 < *(_QWORD *)(v12 + 40) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 1206848);
        *v82 = v81;
        v12 = *(_QWORD *)v109;
      }
      NtfsWriteFileSizes(a1, v12, 0LL, 0, 1, 1);
      if ( *(_QWORD *)(v12 + 448) > *v82 )
        *(_QWORD *)(v12 + 448) = *v82;
      v83 = *(_FILE_OBJECT **)(v12 + 264);
      if ( v83 )
        CcSetFileSizesEx(v83, (PCC_FILE_SIZES)(v12 + 24));
    }
  }
LABEL_181:
  v2 = a2;
LABEL_182:
  if ( v85 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v93 + 296) + 136LL));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( (_BYTE)NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(a1, Exception, 1206906);
  v9 = Exception;
  NtfsExtendedCompleteRequestInternal(a1, v2, Exception, v2 != 0, Exception >= 0);
  return v9;
}
