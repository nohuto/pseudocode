/*
 * XREFs of TxfReadVersion @ 0x14027B394
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsMapUserBuffer @ 0x14001CD20 (NtfsMapUserBuffer.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x14004141C (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfIncrementBackupAttributeDependencies @ 0x14005349C (TxfIncrementBackupAttributeDependencies.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x140053CAC (TxfDereferenceBackupAttributeForTxfVscb.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1400BB920 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfReplaceDisplacedBytes @ 0x140106B5C (TxfReplaceDisplacedBytes.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 */

void __fastcall TxfReadVersion(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, unsigned int a6, int a7)
{
  _QWORD *v7; // rbx
  __int64 v8; // r14
  __int64 v9; // r15
  int v11; // r12d
  _QWORD *v12; // rdi
  char v13; // si
  __int64 v14; // rdi
  __int64 v15; // r10
  _QWORD *v16; // r9
  signed __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // edi
  __int64 v20; // rdx
  unsigned __int64 v21; // r11
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rbx
  __int16 v24; // r9
  __int16 v25; // si
  unsigned __int64 v26; // r10
  _QWORD *v27; // rsi
  unsigned int *v28; // rbx
  __int64 v29; // r9
  unsigned int v30; // esi
  __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // rbx
  struct _ERESOURCE *v34; // rcx
  __int64 v35; // rcx
  signed int v36; // edx
  unsigned __int64 v37; // rcx
  unsigned int v38; // ebx
  unsigned __int64 v39; // rdx
  unsigned int v40; // r15d
  _QWORD *v41; // r14
  ULONG i; // r9d
  _DWORD *v43; // rbx
  unsigned __int64 v44; // rsi
  unsigned int v45; // edi
  unsigned __int64 v46; // r8
  unsigned int v47; // r12d
  __int64 *v48; // rbx
  __int64 v49; // r9
  __int64 j; // rcx
  __int64 v51; // rdx
  unsigned int *v52; // rbx
  unsigned int v53; // edx
  unsigned int v54; // edx
  bool v55; // zf
  unsigned int v56; // r12d
  unsigned int v57; // esi
  unsigned int *v58; // rcx
  BOOLEAN v59; // [rsp+40h] [rbp-138h]
  char v60; // [rsp+41h] [rbp-137h]
  int v61; // [rsp+44h] [rbp-134h]
  unsigned __int64 v62; // [rsp+48h] [rbp-130h] BYREF
  __int64 *v63; // [rsp+50h] [rbp-128h]
  unsigned int v64; // [rsp+58h] [rbp-120h]
  _QWORD *v65; // [rsp+60h] [rbp-118h]
  __int64 v66; // [rsp+68h] [rbp-110h]
  ULONG DeleteCount; // [rsp+70h] [rbp-108h] BYREF
  char *v68; // [rsp+78h] [rbp-100h]
  int v69; // [rsp+80h] [rbp-F8h]
  unsigned int v70; // [rsp+84h] [rbp-F4h]
  unsigned int v71; // [rsp+88h] [rbp-F0h]
  _DWORD Size[3]; // [rsp+8Ch] [rbp-ECh]
  PVOID RestartKey; // [rsp+98h] [rbp-E0h] BYREF
  unsigned __int64 v74; // [rsp+A0h] [rbp-D8h]
  __int64 v75; // [rsp+A8h] [rbp-D0h]
  __int64 v76; // [rsp+B0h] [rbp-C8h]
  __int64 v77; // [rsp+B8h] [rbp-C0h]
  char *v78; // [rsp+C0h] [rbp-B8h]
  _QWORD *v79; // [rsp+C8h] [rbp-B0h]
  unsigned __int64 v80; // [rsp+D0h] [rbp-A8h] BYREF
  int v81; // [rsp+D8h] [rbp-A0h]
  _DWORD *v82; // [rsp+E0h] [rbp-98h]
  __int64 v83; // [rsp+E8h] [rbp-90h]
  __int64 v84; // [rsp+F0h] [rbp-88h]
  __int64 v85; // [rsp+F8h] [rbp-80h]
  __int128 MatchData; // [rsp+100h] [rbp-78h] BYREF
  __int128 v87; // [rsp+110h] [rbp-68h]
  __int128 v88; // [rsp+120h] [rbp-58h]
  int v89; // [rsp+130h] [rbp-48h]

  v7 = a4;
  v8 = a3;
  v9 = a2;
  v76 = a2;
  v85 = a1;
  *(_QWORD *)&Size[1] = a5;
  v11 = a6;
  v71 = a6;
  DeleteCount = 0;
  MatchData = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0;
  RestartKey = 0LL;
  v62 = 0LL;
  Size[0] = 0;
  v12 = *(_QWORD **)(a3 + 24);
  v65 = a4;
  v63 = (__int64 *)(*(_QWORD *)(v12[23] + 320LL) + 280LL);
  v66 = 0LL;
  v79 = 0LL;
  v78 = (char *)NtfsMapUserBuffer(a2, 1073741840);
  if ( *(_QWORD *)(v9 + 8) )
    v60 = 0;
  else
    v60 = *(_BYTE *)(v9 + 64);
  if ( (*(_DWORD *)(v12[66] + 24LL) & 0x1000) != 0 )
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(a1, (__int64)v12);
  if ( !a7 )
    v8 = v12[35];
  while ( 1 )
  {
    v13 = 0;
    v14 = v7[14];
    if ( v14 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 528) + 64LL) + 136LL), 1u);
      if ( v14 == v7[14] )
      {
        TxfIncrementBackupAttributeDependencies(v14);
        v8 = v7[15];
        v13 = 1;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 528) + 64LL) + 136LL));
      if ( v13 )
        break;
    }
    v7 = (_QWORD *)v7[5];
    if ( !v7 )
      goto LABEL_15;
  }
  a7 = 0;
  v79 = v7;
LABEL_15:
  v15 = *(_QWORD *)(v8 + 24);
  v77 = v15;
  v84 = v15;
  v16 = v65;
  v17 = *(_QWORD *)(v65[33] + 16LL);
  v18 = **(_QWORD **)&Size[1];
  if ( **(_QWORD **)&Size[1] >= v17 )
  {
    v57 = a6;
    v56 = 0;
    goto LABEL_95;
  }
  if ( v18 + a6 > v17 )
  {
    Size[0] = v18 + a6 - v17;
    v11 = v17 - v18;
    v71 = v17 - v18;
  }
  if ( a7 )
    goto LABEL_49;
  v62 = v18;
  v19 = v11;
  v20 = v18;
  v21 = v18;
  v22 = v18;
  v23 = v18;
  v24 = v18;
  v25 = v18;
  do
  {
    v26 = *(_QWORD *)(v15 + 32);
    if ( v20 + (unsigned __int64)v19 > v26 )
    {
      if ( v21 >= v26 )
        break;
      v19 = v26 - v18;
      v22 = v23;
      v24 = v25;
    }
    *(_QWORD *)&MatchData = v22 >> 12;
    DWORD2(v87) = ((v24 & 0xFFF) + 4095LL + (unsigned __int64)v19) >> 12;
    RestartKey = 0LL;
    v27 = v65;
    ExAcquireFastMutex((PFAST_MUTEX)v65[32]);
    if ( (v27[1] & 0x800) != 0 )
      v28 = 0LL;
    else
      v28 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                              (PRTL_AVL_TABLE)(v27 + 19),
                              (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                              &MatchData,
                              0,
                              &RestartKey,
                              &DeleteCount,
                              &MatchData);
    ExReleaseFastMutex((PFAST_MUTEX)v27[32]);
    v30 = v19;
    if ( !v28 )
      goto LABEL_31;
    v31 = *(_QWORD *)v28;
    if ( *(_QWORD *)v28 > (unsigned __int64)MatchData )
    {
      v30 = ((_DWORD)v31 << 12) - v62;
LABEL_31:
      if ( !v66 )
      {
        v33 = v77;
        v34 = *(struct _ERESOURCE **)(*(_QWORD *)(v77 + 184) + 112LL);
        if ( v34 )
        {
          if ( !ExIsResourceAcquiredSharedLite(v34) )
          {
            NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v33 + 184), 1u);
            v66 = v33;
          }
        }
      }
      LOBYTE(v29) = 1;
      CcCopyReadEx(
        v8,
        &v62,
        v30,
        v29,
        &v78[(unsigned int)(v62 - **(_DWORD **)&Size[1])],
        v9 + 48,
        *(_QWORD *)(v9 + 152));
      v36 = *(_DWORD *)(v9 + 48);
      if ( v36 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v36 < 0xFFFFFFED
          && v36 != -1073741802
          && v36 != -1073741807
          && (unsigned int)(v36 + 2147483643) > 1
          && v36 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v36, 0x341530u);
        }
        ExRaiseStatus(*(_DWORD *)(v9 + 48));
      }
      if ( v66 )
      {
        NtfsReleasePagingResourcePriv(v35, *(_QWORD *)(v66 + 184));
        v66 = 0LL;
      }
      v18 = v30 + v62;
      v62 = v18;
      v19 -= v30;
      goto LABEL_47;
    }
    v32 = v28[6];
    if ( v32 + v31 >= (unsigned __int64)MatchData + DWORD2(v87) )
      break;
    v18 = (v32 + v31) << 12;
    v62 = v18;
    v19 = v11 + **(_DWORD **)&Size[1] - (((_DWORD)v31 + (_DWORD)v32) << 12);
LABEL_47:
    v20 = v18;
    v21 = v18;
    v22 = v18;
    v23 = v18;
    v24 = v18;
    v25 = v18;
    v15 = v77;
  }
  while ( v19 );
  v16 = v65;
LABEL_49:
  v37 = **(_QWORD **)&Size[1];
  v62 = v37;
  v38 = v11;
  v61 = v11;
  v39 = v37;
  do
  {
    v40 = v38;
    if ( ((v39 ^ (v38 + v37 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
      v40 = 0x40000 - (v62 & 0x3FFFF);
    v75 = 0LL;
    v41 = v16;
    do
    {
      *(_QWORD *)&MatchData = v62 >> 12;
      DWORD2(v87) = (v40 + 4095LL + (v62 & 0xFFF)) >> 12;
      RestartKey = 0LL;
      ExAcquireFastMutex((PFAST_MUTEX)v41[32]);
      for ( i = 0; (v41[1] & 0x800) == 0; i = 1 )
      {
        v43 = RtlEnumerateGenericTableLikeADirectory(
                (PRTL_AVL_TABLE)(v41 + 19),
                (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                &MatchData,
                i,
                &RestartKey,
                &DeleteCount,
                &MatchData);
        v82 = v43;
        if ( !v43 )
          break;
        ExReleaseFastMutex((PFAST_MUTEX)v41[32]);
        v44 = *(_QWORD *)v43 << 12;
        v74 = v44;
        v45 = v43[6] << 12;
        v64 = v45;
        v46 = v44;
        if ( v62 > v44 )
        {
          v45 += v44 - v62;
          v64 = v45;
          v44 = v62;
          v74 = v62;
          v46 = v62;
        }
        if ( v62 + v40 < v46 + v45 )
        {
          v45 = v40 + v62 - v46;
          v64 = v45;
        }
        do
        {
          v80 = 0LL;
          v47 = 4096 - (v44 & 0xFFF);
          LODWORD(v68) = v47;
          if ( v47 > v45 )
            v47 = v45;
          LODWORD(v68) = v47;
          v83 = 1LL << ((v44 >> 12) & 0x3F);
          if ( (v83 & v75) == 0 )
          {
            v68 = &v78[(unsigned int)(v44 - **(_DWORD **)&Size[1])];
            v74 = (unsigned int)v44 - ((unsigned int)*(_QWORD *)v43 << 12);
            v81 = v74;
            v80 = v74 + (*((_QWORD *)v43 + 1) << 12);
            v48 = v63;
            v59 = NtfsAcquireScbPagingResourceShared(a1, *v63);
            if ( a1 )
            {
              v69 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v69 = j;
                if ( (unsigned int)j >= 2 )
                  break;
                v51 = *(_QWORD *)(a1 + 8 * j + 48);
                if ( !v51 || v51 == *(_QWORD *)(*v48 + 184) )
                {
                  *(_QWORD *)(a1 + 8LL * (unsigned int)j + 48) = *(_QWORD *)(*v48 + 184);
                  break;
                }
              }
            }
            v52 = (unsigned int *)(v76 + 48);
            LOBYTE(v49) = 1;
            CcCopyReadEx(*(_QWORD *)(*v63 + 280), &v80, v47, v49, v68, v76 + 48, *(_QWORD *)(v76 + 152));
            v53 = *v52;
            if ( (*v52 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && v53 < 0xFFFFFFED
                && v53 != -1073741802
                && v53 != -1073741807
                && v53 + 2147483643 > 1
                && v53 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v53, 0x341692u);
              }
              ExRaiseStatus(*(_DWORD *)(v76 + 48));
            }
            if ( v59 )
            {
              if ( a1 )
              {
                v54 = 0;
                v70 = 0;
                while ( v54 < 2 )
                {
                  if ( *(_QWORD *)(a1 + 8LL * v54 + 48) == *(_QWORD *)(*v63 + 184) )
                    *(_QWORD *)(a1 + 8LL * v54 + 48) = 0LL;
                  v70 = ++v54;
                }
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*v63 + 16));
            }
            v43 = v82;
            TxfReplaceDisplacedBytes(v68, v60, v74 & 0xFFF, v47, (__int64)&v82[4 * ((unsigned int)v74 >> 12) + 9]);
            v75 |= v83;
          }
          v44 += v47;
          v74 = v44;
          v45 -= v47;
          v64 = v45;
        }
        while ( v45 );
        DWORD2(v87) += MatchData - *v43;
        *(_QWORD *)&MatchData = *(_QWORD *)v43;
        ExAcquireFastMutex((PFAST_MUTEX)v41[32]);
      }
      ExReleaseFastMutex((PFAST_MUTEX)v41[32]);
      if ( v41[14] )
        break;
      v41 = (_QWORD *)v41[5];
    }
    while ( v41 );
    v37 = v40 + v62;
    v62 = v37;
    v55 = v61 == v40;
    v38 = v61 - v40;
    v61 -= v40;
    v39 = v37;
    v16 = v65;
  }
  while ( !v55 );
  v9 = v76;
  v56 = v71;
  v15 = v77;
  v57 = Size[0];
LABEL_95:
  v58 = (unsigned int *)(v15 + 200);
  if ( (*(_DWORD *)(v15 + 200) & 0x400000) != 0 )
  {
    *(_QWORD *)(v15 + 504) = 0LL;
    ClearFlagInterlocked(v58, 0x400000);
  }
  if ( v66 )
    NtfsReleasePagingResourcePriv((__int64)v58, *(_QWORD *)(v66 + 184));
  if ( v79 )
    TxfDereferenceBackupAttributeForTxfVscb((__int64)v79);
  if ( v57 )
    memset(&v78[v56], 0, v57);
  *(_DWORD *)(v9 + 48) = 0;
  *(_QWORD *)(v9 + 56) = v56 + v57;
}
