/*
 * XREFs of NtfsPrepareComplexBuffers @ 0x140012CA0
 * Callers:
 *     NtfsPrepareBuffers @ 0x1401E0EC0 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseRangeInternal @ 0x14000E840 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1400117CC (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x140013B50 (NtfsAllocateCompressionBuffer.c)
 *     NtfsAcquireRange @ 0x140014940 (NtfsAcquireRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1400321C4 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsPrepareSparseWriteBuffer @ 0x1400328B8 (NtfsPrepareSparseWriteBuffer.c)
 *     NtfsEncryptBuffers @ 0x1400379FC (NtfsEncryptBuffers.c)
 *     NtfsReallocateRange @ 0x14014B330 (NtfsReallocateRange.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 */

char __fastcall NtfsPrepareComplexBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        __int64 a7)
{
  __int64 v7; // r12
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // r13
  __int64 v12; // rsi
  __int64 v13; // rcx
  signed __int64 v15; // r8
  char v16; // cl
  signed __int64 v17; // rbx
  __int64 v18; // rsi
  int v19; // ebx
  __int64 v20; // rbx
  char v21; // cl
  __int64 v22; // rdi
  __int64 v23; // r13
  __int64 v24; // rbx
  __int64 v25; // r15
  __int64 v26; // rdi
  char v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // r10
  __int64 v31; // rax
  char IsCompressionUnitFullySparse; // al
  __int64 v33; // r13
  __int64 v34; // rdi
  __int64 v35; // r15
  __int64 v36; // r12
  __int64 v37; // r13
  char v38; // cl
  __int64 v39; // rax
  __int64 v40; // r13
  __int64 *v41; // rbx
  __int64 v42; // r13
  LONGLONG v43; // rdx
  __int64 v44; // r8
  char v45; // cl
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  unsigned int v50; // edx
  __int64 v51; // rdi
  __int64 v52; // rdx
  unsigned int v53; // ebx
  __int64 v54; // rdi
  LONGLONG *v55; // rcx
  unsigned int v56; // r9d
  int v57; // r8d
  unsigned int v58; // r8d
  __int64 v59; // r13
  unsigned int v60; // ecx
  __int64 v61; // r9
  int v62; // eax
  unsigned int v63; // ebx
  __int64 v64; // rax
  char v65; // al
  char v66; // di
  unsigned int v67; // r9d
  bool v68; // cl
  signed __int64 v69; // rdx
  __int64 v70; // r13
  __int64 v71; // rax
  __int64 v72; // r10
  char v73; // bl
  char v74; // al
  __int64 v75; // rax
  __int64 v76; // rcx
  PLONGLONG v77; // [rsp+20h] [rbp-108h]
  PLONGLONG v78; // [rsp+28h] [rbp-100h]
  char v79; // [rsp+51h] [rbp-D7h]
  char v80; // [rsp+52h] [rbp-D6h]
  char v81; // [rsp+53h] [rbp-D5h]
  unsigned int v82; // [rsp+54h] [rbp-D4h]
  __int16 v83; // [rsp+58h] [rbp-D0h]
  unsigned int v84; // [rsp+5Ch] [rbp-CCh]
  unsigned int v85; // [rsp+5Ch] [rbp-CCh]
  int v86[2]; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v87; // [rsp+68h] [rbp-C0h]
  __int64 v88; // [rsp+70h] [rbp-B8h]
  __int64 v89; // [rsp+78h] [rbp-B0h]
  unsigned int v90; // [rsp+80h] [rbp-A8h]
  __int64 v91; // [rsp+88h] [rbp-A0h]
  int v92[2]; // [rsp+90h] [rbp-98h] BYREF
  __int64 v93; // [rsp+98h] [rbp-90h]
  __int64 v94; // [rsp+A0h] [rbp-88h]
  signed __int64 v95; // [rsp+A8h] [rbp-80h]
  signed __int64 v96; // [rsp+B0h] [rbp-78h]
  signed __int64 v97; // [rsp+B8h] [rbp-70h]
  signed __int64 v98; // [rsp+C0h] [rbp-68h]
  LONGLONG v99; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v100; // [rsp+D0h] [rbp-58h]
  __int64 v101; // [rsp+D8h] [rbp-50h] BYREF
  int v102[2]; // [rsp+E0h] [rbp-48h]
  ULONG UncompressedBufferSize[16]; // [rsp+E8h] [rbp-40h]
  signed __int64 v106; // [rsp+148h] [rbp+20h] BYREF

  v106 = a4;
  v7 = a4;
  v9 = a7;
  *(_QWORD *)v92 = 0LL;
  *(_QWORD *)v86 = 0LL;
  v101 = 0LL;
  v99 = 0LL;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v88 = v10;
  v94 = 0LL;
  v91 = 0LL;
  v11 = 0LL;
  v81 = 0;
  v80 = 0;
  v98 = *(_QWORD *)(a3 + 632);
  *(_BYTE *)(a7 + 110) = 0;
  v83 = *(_WORD *)(a3 + 460) & 0x80FF;
  if ( !*(_QWORD *)(a3 + 504) || *(_DWORD *)(a3 + 256) != 128 || (a6 & 6) != 0 || (v79 = 1, *(int *)(a3 + 200) < 0) )
    v79 = 0;
  v84 = *(_DWORD *)(a3 + 452);
  v82 = v84 - 1;
  v93 = (v84 - 1) & (unsigned int)a4;
  v90 = (v84 + *(_DWORD *)(v10 + 480)) >> *(_DWORD *)(v10 + 488);
  FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
  v12 = *(_QWORD *)(a3 + 24);
  v95 = *(_QWORD *)(a3 + 40);
  FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
  v13 = v12 + v93 - v7;
  if ( v13 >= v84 )
    v13 = v84;
  *(_QWORD *)UncompressedBufferSize = v13;
  if ( !(_DWORD)v13 )
  {
    *(_DWORD *)(v9 + 76) = 0;
    return 1;
  }
  v89 = -v84;
  v96 = v89 & (v7 + (int)v82 + (unsigned __int64)a5);
  v15 = v96;
  v97 = v96;
  v16 = *(_BYTE *)(v88 + 488);
  v100 = (v96 - 1) >> v16;
  if ( v83 != (__int16)0x8000 || *(_BYTE *)(v9 + 111) || !*(_DWORD *)(a3 + 456) || v79 )
  {
    v18 = a1;
  }
  else
  {
    v17 = v95;
    v18 = a1;
    if ( v95 > v96 )
    {
      if ( (unsigned __int8)NtfsLookupAllocation(a1, a3, (v96 - 1) >> v16, v92, v86) )
      {
        v15 = v97;
      }
      else
      {
        v15 = *(unsigned int *)(a3 + 456) - (unsigned __int64)v84 + v97;
        if ( v15 >= (v17 & v89) )
          v15 = v17 & v89;
        v97 = v15;
        v100 = (v15 - 1) >> *(_BYTE *)(v88 + 488);
      }
    }
  }
  if ( *(_BYTE *)(v9 + 104) && ((*(_DWORD *)(v9 + 112) & 2) == 0 || *(_QWORD *)(v9 + 128) + *(_QWORD *)(v9 + 136) < v15) )
  {
    if ( (*(_DWORD *)(v18 + 12) & 1) != 0
      || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 80LL) & 2) == 0
      && (*(_DWORD *)(a2 + 16) & 1) != 0
      && IoGetIoPriorityHint((PIRP)a2) < IoPriorityNormal )
    {
      v19 = 4;
    }
    else
    {
      v19 = 0;
    }
    NtfsReleaseRangeInternal((int *)(v9 + 112));
    NtfsAcquireRange(v18, a3, v7, v97 - v7, v19, v9 + 112);
  }
  if ( !*(_BYTE *)(v9 + 105) && !*(_BYTE *)(v9 + 107) )
  {
    NtfsPurgeFileRecordCache(v18);
    NtfsAcquireExclusiveScbEx(v18, a3, 0);
    *(_BYTE *)(v9 + 107) = 1;
  }
  if ( v83 != (__int16)0x8000 || *(_BYTE *)(v9 + 111) )
  {
    v7 -= v93;
    v50 = v93 + a5;
    a5 += v93;
    v22 = v7 >> *(_BYTE *)(v88 + 488);
    v87 = v22;
    v41 = (__int64 *)(v9 + 160);
    goto LABEL_98;
  }
  v20 = v88;
  v21 = *(_BYTE *)(v88 + 488);
  v22 = v7 >> v21;
  v87 = v7 >> v21;
  v93 = v7 + a5;
  v23 = (v7 + a5 - 1LL) >> v21;
  *(_QWORD *)v102 = v23;
  if ( (unsigned __int8)NtfsLookupAllocation(v18, a3, v7 >> v21, v92, v86) )
  {
    v24 = v7;
  }
  else if ( (unsigned __int8)NtfsIsCompressionUnitFullySparse(v18, a3, v22) )
  {
    v24 = v7 & v89;
  }
  else
  {
    v24 = v7 & -*(_DWORD *)(v20 + 356);
    v95 = v24;
    if ( v24 <= (v24 & v89) )
      goto LABEL_47;
    v25 = v88;
    v26 = v89;
    do
    {
      if ( (unsigned __int8)NtfsLookupAllocation(v18, a3, (v24 >> *(_BYTE *)(v25 + 488)) - 1, v92, v86) )
        break;
      v24 -= *(unsigned int *)(v25 + 356);
    }
    while ( v24 > (v24 & v26) );
    v9 = a7;
    v22 = v87;
  }
  v95 = v24;
LABEL_47:
  v27 = NtfsLookupAllocation(v18, a3, v23, v92, v86);
  if ( v27 )
  {
    v28 = v93;
    v29 = v93;
    v30 = v89;
    v31 = (int)v82;
    goto LABEL_59;
  }
  IsCompressionUnitFullySparse = NtfsIsCompressionUnitFullySparse(v18, a3, v23);
  v30 = v89;
  if ( IsCompressionUnitFullySparse )
    goto LABEL_57;
  v29 = -*(_DWORD *)(v88 + 356) & (v7 + a5 + (__int64)(*(_DWORD *)(v88 + 356) - 1));
  v31 = (int)v82;
  v33 = v89 & ((int)v82 + v29);
  if ( v29 < v33 )
  {
    v34 = -*(_DWORD *)(v88 + 356) & (v7 + a5 + (__int64)(*(_DWORD *)(v88 + 356) - 1));
    v35 = v88;
    v36 = v89;
    do
    {
      if ( (unsigned __int8)NtfsLookupAllocation(v18, a3, v34 >> *(_BYTE *)(v35 + 488), v92, v86) )
        break;
      v37 = v33 - v34;
      v38 = *(_BYTE *)(v35 + 488);
      if ( *(_QWORD *)v86 << v38 < v37 )
        v37 = *(_QWORD *)v86 << v38;
      v34 += v37;
      v33 = v36 & ((int)v82 + v34);
    }
    while ( v34 < v33 );
    v96 = v34;
    v9 = a7;
    v7 = v106;
    v24 = v95;
    v22 = v87;
    v30 = v89;
LABEL_57:
    v31 = (int)v82;
    v29 = v96;
  }
  v28 = v93;
  v27 = 0;
LABEL_59:
  *(_QWORD *)(v9 + 144) = v24;
  if ( v24 < *(_QWORD *)(v9 + 16) )
    *(_QWORD *)(v9 + 16) = v24;
  v39 = (v31 + v7) & v30;
  if ( v24 >= v7 )
  {
    v40 = v7;
  }
  else
  {
    v40 = v29;
    if ( v39 < v29 )
      v40 = v39;
  }
  *(_QWORD *)(v9 + 152) = v40;
  if ( v28 <= v39 )
  {
    if ( v40 != v7 || !v27 )
      goto LABEL_72;
    goto LABEL_71;
  }
  if ( v27 )
  {
LABEL_71:
    v40 = v28;
    goto LABEL_72;
  }
  v40 = v28 & v30;
LABEL_72:
  v41 = (__int64 *)(v9 + 160);
  *(_QWORD *)(v9 + 160) = v40;
  if ( v40 < v28 )
    v40 = v29;
  *(_QWORD *)(v9 + 168) = v40;
  if ( v27 || ((v84 - 1) & (unsigned int)v40) != 0 || v97 <= v40 )
  {
    *(_QWORD *)(v9 + 176) = v40;
  }
  else
  {
    if ( *(_BYTE *)(v9 + 105) )
    {
      NtfsAcquireSharedFcb(v18, *(_QWORD *)(a3 + 184), a3, 0);
      *(_BYTE *)(v9 + 107) = 1;
    }
    v42 = *(_QWORD *)v102;
    NtfsPreloadAllocationInternal(v18, a3, 0, v22, *(__int64 *)v102, 0LL);
    if ( !(unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag(
                             (int)a3 + 400,
                             v42,
                             (int)v92,
                             (int)v86,
                             0LL,
                             &v99,
                             0LL,
                             0LL)
      || *(_QWORD *)v92 == -1LL )
    {
      v43 = v99;
      v44 = *(_QWORD *)v86;
      if ( v99 - *(_QWORD *)v86 > v42 - v22 )
      {
        v43 = v42 + *(_QWORD *)v86 - v22;
        v99 = v43;
      }
      if ( *(__int64 *)v86 > v100 - v42 + 1 )
      {
        v43 += v100 - *(_QWORD *)v86 - v42 + 1;
        v99 = v43;
        v44 = v100 - v42 + 1;
        *(_QWORD *)v86 = v44;
      }
      v45 = *(_BYTE *)(v88 + 488);
      v46 = v89 & ((v42 + v44 - v43) << v45);
      v47 = v89 & ((int)v82 + ((v44 + v42) << v45));
      v40 = *(_QWORD *)(v9 + 168);
      v48 = *(unsigned int *)(a3 + 456);
      if ( v48 > v40 - v46 )
      {
        v40 = v48 + v46;
        if ( v48 > v47 - v46 )
          v40 = v47;
      }
    }
    else
    {
      v40 = *(_QWORD *)(v9 + 168);
    }
    *(_QWORD *)(v9 + 176) = v40;
    if ( *(_BYTE *)(v9 + 105) )
    {
      NtfsReleaseFcbEx(v18, *(_QWORD *)(a3 + 184), 0);
      *(_BYTE *)(v9 + 107) = 0;
      v40 = *(_QWORD *)(v9 + 176);
    }
  }
  if ( v40 > *(_QWORD *)(v9 + 24) )
    *(_QWORD *)(v9 + 24) = v40;
  *(_BYTE *)(v9 + 111) = 1;
  v49 = *(_QWORD *)(v9 + 144);
  v50 = a5;
  if ( v49 < v7 )
  {
    v50 = v7 - v49 + a5;
    a5 = v50;
    v7 = v49;
    v22 = v49 >> *(_BYTE *)(v88 + 488);
    v87 = v22;
  }
  v11 = (v40 >> *(_BYTE *)(v88 + 488)) - v22;
LABEL_98:
  if ( v83 == (__int16)0x8000 )
  {
    v51 = *(_QWORD *)(v9 + 152);
    if ( v7 >= v51 && v7 < *v41 )
    {
      v81 = 1;
LABEL_177:
      v22 = v87;
      v64 = v91;
      goto LABEL_178;
    }
    if ( v7 >= *(_QWORD *)(v9 + 168) )
    {
      LODWORD(v106) = *(_DWORD *)(v9 + 176) - *(_DWORD *)(v9 + 168);
      NtfsAllocateCompressionBuffer(v18, a3, a2, v9, (__int64)&v106, 1);
      *(_DWORD *)(v9 + 76) = v106 & -*(_DWORD *)(v88 + 364);
      goto LABEL_177;
    }
    v52 = *(unsigned int *)(v9 + 8);
    if ( v7 >= v51 )
    {
      v53 = *(_DWORD *)(v9 + 168) - *(_DWORD *)v41;
      v85 = 0;
      LODWORD(v54) = v52 + *(_DWORD *)v9 - v7;
    }
    else
    {
      v53 = *(_DWORD *)(v9 + 152) - *(_DWORD *)(v9 + 144);
      v85 = *(_DWORD *)v9 - v7;
      v54 = v51 - *(_QWORD *)v9;
      if ( v54 >= v52 )
        LODWORD(v54) = *(_DWORD *)(v9 + 8);
    }
    LODWORD(v106) = v53;
    NtfsAllocateCompressionBuffer(v18, a3, a2, v9, (__int64)&v106, 0);
    NtfsPrepareSparseWriteBuffer(
      v18,
      v85,
      (unsigned int)v54,
      v53,
      *(_QWORD *)(v9 + 48),
      *(_DWORD *)(v9 + 64),
      *(_QWORD *)(v9 + 32));
    if ( (a6 & 6) == 0
      && *(_DWORD *)(a3 + 256) == 128
      && _bittest16((const signed __int16 *)(a3 + 460), 0xEu)
      && !*(_QWORD *)(a3 + 504)
      && v98 != -1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v18, 0xC0000810, 0xC1A2Bu);
      NtfsRaiseStatusInternal(v18, 3221227536LL, 0LL, 0LL, 793131LL);
    }
    if ( !v79 )
    {
LABEL_134:
      *(_DWORD *)(v9 + 76) = v53;
      goto LABEL_177;
    }
    LODWORD(v55) = *(_DWORD *)(a3 + 200);
    if ( ((unsigned int)v55 & 0x6000000) != 0 )
    {
      if ( (((unsigned int)v55 & 0x2000000) == 0 || v7 >= v98)
        && (((unsigned int)v55 & 0x4000000) == 0 || v7 + v53 < v98) )
      {
        goto LABEL_134;
      }
      if ( v7 + v53 > v98 )
      {
        v56 = v53;
        if ( v7 >= v98 )
        {
          v58 = 0;
        }
        else
        {
          v56 = v7 + v53 - v98;
          v58 = v98 - v7;
        }
      }
      else
      {
        v56 = 0;
        v58 = v53;
      }
      if ( ((unsigned int)v55 & 0x2000000) == 0 )
      {
        v55 = (LONGLONG *)(v58 + *(_QWORD *)(v9 + 32));
        v57 = v58 + v7;
        v78 = v55;
        v77 = v55;
        goto LABEL_133;
      }
      v78 = *(PLONGLONG *)(v9 + 32);
      v77 = v78;
      v56 = v58;
    }
    else
    {
      v78 = *(PLONGLONG *)(v9 + 32);
      v77 = v78;
      v56 = v53;
    }
    v57 = v7;
LABEL_133:
    NtfsEncryptBuffers((_DWORD)v55, a3, v57, v56, (__int64)v77, (__int64)v78);
    goto LABEL_134;
  }
  if ( v50 > v84 )
    v50 = v84;
  a5 = v50;
  v59 = v88;
  v60 = *(_DWORD *)(v88 + 356) + v84;
  if ( v60 > dword_140099B88 )
    v60 = dword_140099B88;
  LODWORD(v106) = v60;
  NtfsAllocateCompressionBuffer(v18, a3, a2, v9, (__int64)&v106, 0);
  v62 = NtfsPrepareCompressedWriteBuffer(v18, a3, v7, v61, UncompressedBufferSize[0], v9);
  *(_DWORD *)(v9 + 76) = v62;
  v63 = (unsigned int)(v62 + *(_DWORD *)(v59 + 480)) >> *(_DWORD *)(v59 + 488);
  if ( !*(_BYTE *)(v9 + 105) )
  {
    v65 = NtfsLookupAllocation(v18, a3, v22, v92, v86);
    v66 = v65;
    if ( v65 )
    {
      v67 = v90;
    }
    else
    {
      v67 = v90;
      if ( *(__int64 *)v86 >= v90 )
        goto LABEL_173;
    }
    v68 = v65 && *(__int64 *)v86 >= v63;
    v69 = *(_QWORD *)(a3 + 464);
    v106 = v69;
    if ( v68 )
    {
      v70 = v87;
      if ( v7 >= *(_QWORD *)(a3 + 464)
        || v63 == v67
        || *(__int64 *)v86 < v67
        && (!(unsigned __int8)NtfsLookupAllocation(v18, a3, *(_QWORD *)v86 + v87, &v101, &v99) || v101 != -1) )
      {
        v66 = 1;
        if ( v63 >= v90 )
        {
LABEL_172:
          *(_QWORD *)(a3 + 464) = v106;
LABEL_173:
          if ( v66 && *(__int64 *)v86 >= v63 )
            v11 = 0LL;
          else
            v11 = v63;
          goto LABEL_177;
        }
LABEL_162:
        v94 = v70;
        if ( v66 )
          v94 = v70 + v63;
        v71 = v84;
        if ( !v84 )
          v71 = a5;
        v72 = (v71 + *(unsigned int *)(v88 + 480)) >> *(_BYTE *)(v88 + 488);
        if ( !v84
          || (*(_DWORD *)(a3 + 512) & 0x800000) != 0
          || v72 + v70 <= (__int64)(~(unsigned __int64)(v84 - 1) & (*(_QWORD *)(a3 + 464) + v84 - 1LL)) >> *(_BYTE *)(v88 + 488) )
        {
          v91 = v70 - v94 + v72;
        }
        else
        {
          NtfsDeleteAllocation(v18, v72 + v70 - 1, 1, 0);
          v91 = 0LL;
        }
        v80 = 1;
        goto LABEL_172;
      }
    }
    else
    {
      if ( v7 + v84 > v69 )
        *(_QWORD *)(a3 + 464) = v7 + v84;
      v70 = v87;
    }
    v66 = 0;
    goto LABEL_162;
  }
  v94 = v22;
  v64 = v90;
  v91 = v90;
  v11 = v63;
LABEL_178:
  if ( v11 || v64 )
  {
    v73 = 0;
    LOBYTE(v106) = 0;
    if ( !*(_BYTE *)(v9 + 107) )
    {
      NtfsAcquireSharedFcb(v18, *(_QWORD *)(a3 + 184), a3, 0);
      *(_BYTE *)(v9 + 107) = 1;
      v73 = 1;
      LOBYTE(v106) = 1;
    }
    NtfsReallocateRange(v18, v22, v11, 0LL, 0, *(_BYTE *)(v9 + 105));
    if ( v73 )
    {
      NtfsReleaseFcbEx(v18, *(_QWORD *)(a3 + 184), 0);
      *(_BYTE *)(v9 + 107) = 0;
    }
    v74 = 1;
  }
  else
  {
    v74 = v80;
  }
  if ( !*(_BYTE *)(v9 + 105) )
  {
    if ( v74 )
    {
      if ( (*(_DWORD *)(a3 + 200) & 0x10) != 0 )
      {
        v75 = *(_QWORD *)(a3 + 472);
        v76 = *(_QWORD *)(a3 + 184);
        if ( *(_QWORD *)(v76 + 160) != v75 )
        {
          *(_QWORD *)(v76 + 160) = v75;
          *(_DWORD *)(*(_QWORD *)(a3 + 184) + 184LL) |= 0x40000000u;
        }
      }
    }
    if ( *(_BYTE *)(a3 + 460) )
    {
      if ( a5 + v7 > *(_QWORD *)(a3 + 464) )
        *(_QWORD *)(a3 + 464) = a5 + v7;
    }
  }
  if ( !v81 )
    return 1;
  *(_DWORD *)(v9 + 76) = 0;
  return 0;
}
