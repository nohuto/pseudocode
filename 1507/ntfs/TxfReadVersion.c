/*
 * XREFs of TxfReadVersion @ 0x1C01C5CEC
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C003B9C4 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfIncrementBackupAttributeDependencies @ 0x1C0040DFC (TxfIncrementBackupAttributeDependencies.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C0045AAC (TxfDereferenceBackupAttributeForTxfVscb.c)
 *     TxfReplaceDisplacedBytes @ 0x1C01C68D8 (TxfReplaceDisplacedBytes.c)
 */

void __fastcall TxfReadVersion(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        unsigned __int64 *a5,
        unsigned int a6,
        int a7)
{
  _QWORD *v7; // rbx
  __int64 v8; // r14
  int v10; // r15d
  unsigned int v11; // r12d
  _QWORD *v12; // rdi
  __int64 v13; // rax
  char v14; // si
  __int64 v15; // rdi
  __int64 v16; // r9
  _QWORD *v17; // rdi
  unsigned __int64 v18; // rcx
  signed __int64 v19; // rdx
  unsigned int v20; // ebx
  unsigned __int64 v21; // rdx
  unsigned int *v22; // rsi
  __int64 v23; // r9
  unsigned int v24; // edi
  __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  __int64 v27; // rsi
  struct _ERESOURCE *v28; // rcx
  __int64 v29; // rcx
  NTSTATUS *v30; // rsi
  __int64 v31; // rcx
  NTSTATUS v32; // edx
  unsigned __int64 v33; // rdx
  unsigned int v34; // edi
  unsigned int v35; // r13d
  _QWORD *v36; // rsi
  unsigned __int8 v37; // bl
  _DWORD *v38; // r14
  unsigned __int64 v39; // rbx
  unsigned int v40; // edi
  unsigned int v41; // r9d
  __int64 v42; // r14
  __int64 v43; // r9
  __int64 i; // rdx
  __int64 v45; // r8
  NTSTATUS *v46; // r14
  NTSTATUS v47; // edx
  __int64 v48; // r9
  __int64 j; // rdx
  unsigned __int64 v50; // rdx
  bool v51; // zf
  __int64 v52; // rdx
  BOOLEAN v53; // [rsp+40h] [rbp-178h]
  int v54; // [rsp+44h] [rbp-174h]
  unsigned __int64 v55; // [rsp+48h] [rbp-170h] BYREF
  __int64 v56; // [rsp+50h] [rbp-168h]
  unsigned int v57; // [rsp+58h] [rbp-160h]
  unsigned int v58; // [rsp+5Ch] [rbp-15Ch]
  unsigned int v59; // [rsp+60h] [rbp-158h]
  unsigned int v60; // [rsp+68h] [rbp-150h]
  __int64 v61; // [rsp+70h] [rbp-148h]
  unsigned __int64 *v62; // [rsp+78h] [rbp-140h]
  ULONG DeleteCount; // [rsp+80h] [rbp-138h] BYREF
  char *v64; // [rsp+88h] [rbp-130h]
  __int64 v65; // [rsp+90h] [rbp-128h]
  _QWORD *v66; // [rsp+98h] [rbp-120h]
  __int64 v67; // [rsp+A0h] [rbp-118h]
  char *v68; // [rsp+A8h] [rbp-110h]
  __int64 v69; // [rsp+B0h] [rbp-108h]
  int v70; // [rsp+B8h] [rbp-100h]
  _DWORD *v71; // [rsp+C0h] [rbp-F8h]
  unsigned int v72; // [rsp+C8h] [rbp-F0h]
  _QWORD *v73; // [rsp+D0h] [rbp-E8h]
  __int64 v74; // [rsp+D8h] [rbp-E0h]
  _QWORD *v75; // [rsp+E0h] [rbp-D8h]
  unsigned int v76; // [rsp+E8h] [rbp-D0h]
  PVOID RestartKey; // [rsp+F0h] [rbp-C8h] BYREF
  int v78; // [rsp+F8h] [rbp-C0h]
  unsigned __int64 v79; // [rsp+100h] [rbp-B8h]
  __int64 v80; // [rsp+108h] [rbp-B0h]
  int v81; // [rsp+110h] [rbp-A8h]
  __int64 v82; // [rsp+118h] [rbp-A0h]
  __int64 v83; // [rsp+120h] [rbp-98h]
  unsigned __int64 v84; // [rsp+128h] [rbp-90h]
  __int64 v85; // [rsp+130h] [rbp-88h]
  __int64 v86; // [rsp+138h] [rbp-80h] BYREF
  _QWORD MatchData[3]; // [rsp+140h] [rbp-78h] BYREF
  __int64 v88; // [rsp+158h] [rbp-60h]

  v7 = a4;
  v8 = a3;
  v69 = a2;
  v65 = a1;
  v85 = a1;
  v66 = a4;
  v62 = a5;
  v10 = a6;
  v60 = a6;
  DeleteCount = 0;
  v11 = 0;
  v59 = 0;
  v12 = *(_QWORD **)(a3 + 24);
  v13 = *(_QWORD *)(v12[21] + 280LL);
  v73 = a4;
  v56 = v13 + 280;
  v61 = 0LL;
  v75 = 0LL;
  v68 = (char *)NtfsMapUserBuffer(a2, 1073741840);
  if ( (*(_DWORD *)(v12[64] + 24LL) & 0x1000) != 0 )
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(a1, (__int64)v12);
  if ( !a7 )
    v8 = v12[33];
  v80 = v8;
  while ( 1 )
  {
    v14 = 0;
    v15 = v7[14];
    if ( v15 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL) + 136LL), 1u);
      if ( v15 == v7[14] )
      {
        TxfIncrementBackupAttributeDependencies(v15);
        v8 = v7[15];
        v80 = v8;
        v14 = 1;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL) + 136LL));
      if ( v14 )
        break;
    }
    v7 = (_QWORD *)v7[5];
    v66 = v7;
    if ( !v7 )
      goto LABEL_13;
  }
  a7 = 0;
  v75 = v7;
LABEL_13:
  v16 = *(_QWORD *)(v8 + 24);
  v74 = v16;
  v83 = v16;
  v17 = v73;
  v66 = v73;
  v18 = *v62;
  v19 = *(_QWORD *)(v73[33] + 16LL);
  if ( (__int64)*v62 >= v19 )
  {
    v11 = a6;
    v59 = a6;
    v10 = 0;
    v60 = 0;
  }
  else
  {
    if ( (__int64)(v18 + a6) > v19 )
    {
      v11 = a6 + v18 - v19;
      v59 = v11;
      v10 = v19 - v18;
      v60 = v19 - v18;
    }
    if ( !a7 )
    {
      v55 = v18;
      v20 = v10;
      do
      {
        v21 = *(_QWORD *)(v16 + 32);
        if ( v18 + v20 > v21 )
        {
          if ( v18 >= v21 )
            break;
          v20 = v21 - v18;
        }
        MatchData[0] = v18 >> 12;
        LODWORD(v88) = (v20 + (v18 & 0xFFF) + 4095) >> 12;
        RestartKey = 0LL;
        ExAcquireFastMutex((PFAST_MUTEX)v17[32]);
        if ( (v17[1] & 0x800) != 0 )
        {
          v22 = 0LL;
          v71 = 0LL;
        }
        else
        {
          v22 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                                  (PRTL_AVL_TABLE)(v17 + 19),
                                  (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                                  MatchData,
                                  0,
                                  &RestartKey,
                                  &DeleteCount,
                                  MatchData);
          v71 = v22;
        }
        ExReleaseFastMutex((PFAST_MUTEX)v17[32]);
        v24 = v20;
        v72 = v20;
        if ( v22 )
        {
          v25 = *(_QWORD *)v22;
          if ( *(_QWORD *)v22 <= MatchData[0] )
          {
            v26 = v22[6] + v25;
            if ( v26 >= MatchData[0] + (unsigned __int64)(unsigned int)v88 )
              break;
            v18 = v26 << 12;
            v55 = v18;
            v20 = *(_DWORD *)v62 + v10 - v18;
            goto LABEL_41;
          }
          v24 = ((_DWORD)v25 << 12) - v55;
          v72 = v24;
        }
        if ( !v61 )
        {
          v27 = v74;
          v28 = *(struct _ERESOURCE **)(*(_QWORD *)(v74 + 168) + 104LL);
          if ( v28 )
          {
            if ( !ExIsResourceAcquiredSharedLite(v28) )
            {
              NtfsAcquirePagingResourceExclusive(v29, *(_QWORD *)(v27 + 168), 1u);
              v61 = v27;
            }
          }
        }
        v30 = (NTSTATUS *)(v69 + 48);
        LOBYTE(v23) = 1;
        CcCopyReadEx(v8, &v55, v24, v23, &v68[(unsigned int)(v55 - *(_DWORD *)v62)], v69 + 48, *(_QWORD *)(v69 + 152));
        v32 = *v30;
        if ( *v30 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags && v32 )
            NtfsStatusTraceAndDebugInternal(a1, v32, 3413302);
          ExRaiseStatus(*v30);
        }
        if ( v61 )
        {
          NtfsReleasePagingResourcePriv(v31, *(_QWORD *)(v61 + 168));
          v61 = 0LL;
        }
        v18 = v24 + v55;
        v55 = v18;
        v20 -= v24;
LABEL_41:
        v16 = v74;
        v17 = v73;
      }
      while ( v20 );
    }
    v33 = *v62;
    v55 = *v62;
    v34 = v10;
    v54 = v10;
    do
    {
      v35 = v34;
      v76 = v34;
      if ( ((v33 ^ (v34 + v33 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
      {
        v35 = 0x40000 - (v33 & 0x3FFFF);
        v76 = v35;
      }
      v67 = 0LL;
      v36 = v73;
      v66 = v73;
      while ( 1 )
      {
        MatchData[0] = v33 >> 12;
        LODWORD(v88) = ((v33 & 0xFFF) + v35 + 4095LL) >> 12;
        RestartKey = 0LL;
        v37 = 0;
        ExAcquireFastMutex((PFAST_MUTEX)v36[32]);
        while ( (v36[1] & 0x800) == 0 )
        {
          v38 = RtlEnumerateGenericTableLikeADirectory(
                  (PRTL_AVL_TABLE)(v36 + 19),
                  (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                  MatchData,
                  v37,
                  &RestartKey,
                  &DeleteCount,
                  MatchData);
          v71 = v38;
          if ( !v38 )
            break;
          ExReleaseFastMutex((PFAST_MUTEX)v36[32]);
          v39 = *(_QWORD *)v38 << 12;
          v79 = v39;
          v40 = v38[6] << 12;
          v57 = v40;
          if ( v55 > v39 )
          {
            v40 += v39 - v55;
            v57 = v40;
            v39 = v55;
            v79 = v55;
          }
          if ( v35 + v55 < v39 + v40 )
          {
            v40 = v55 + v35 - v39;
            v57 = v40;
          }
          do
          {
            v41 = 4096 - (v39 & 0xFFF);
            LODWORD(v64) = v41;
            if ( v41 > v40 )
              v41 = v40;
            v58 = v41;
            LODWORD(v64) = v41;
            v82 = 1LL << ((v39 >> 12) & 0x3F);
            if ( (v82 & v67) == 0 )
            {
              v64 = &v68[(unsigned int)(v39 - *(_DWORD *)v62)];
              v84 = v39 - (*(_QWORD *)v38 << 12);
              v81 = v84;
              v86 = (unsigned int)v84 + (*((_QWORD *)v38 + 1) << 12);
              v42 = v56;
              v53 = ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)v56 + 16LL), 1u);
              v43 = v65;
              if ( v65 )
              {
                for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                {
                  v70 = i;
                  if ( (unsigned int)i >= 2 )
                    break;
                  v45 = *(_QWORD *)(v65 + 8 * i + 40);
                  if ( !v45 || v45 == *(_QWORD *)(*(_QWORD *)v42 + 168LL) )
                  {
                    *(_QWORD *)(v65 + 8 * i + 40) = *(_QWORD *)(*(_QWORD *)v42 + 168LL);
                    break;
                  }
                }
              }
              v46 = (NTSTATUS *)(v69 + 48);
              LOBYTE(v43) = 1;
              CcCopyReadEx(*(_QWORD *)(*(_QWORD *)v56 + 264LL), &v86, v58, v43, v64, v69 + 48, *(_QWORD *)(v69 + 152));
              v47 = *v46;
              if ( *v46 < 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  if ( v47 )
                    NtfsStatusTraceAndDebugInternal(v65, v47, 3413654);
                }
                ExRaiseStatus(*v46);
              }
              if ( v53 )
              {
                v48 = v65;
                if ( v65 )
                {
                  for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                  {
                    v78 = j;
                    if ( (unsigned int)j >= 2 )
                      break;
                    if ( *(_QWORD *)(v48 + 8 * j + 40) == *(_QWORD *)(*(_QWORD *)v56 + 168LL) )
                      *(_QWORD *)(v48 + 8 * j + 40) = 0LL;
                  }
                }
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v56 + 16LL));
              }
              v50 = v84;
              v38 = v71;
              LOWORD(v50) = v84 & 0xFFF;
              TxfReplaceDisplacedBytes(v64, v50, (unsigned __int16)v58, &v71[4 * ((unsigned int)v84 >> 12) + 9]);
              v67 |= v82;
              v41 = v58;
            }
            v39 += v41;
            v79 = v39;
            v40 -= v41;
            v57 = v40;
          }
          while ( v40 );
          LODWORD(v88) = LODWORD(MatchData[0]) + v88 - *v38;
          MatchData[0] = *(_QWORD *)v38;
          v37 = 1;
          ExAcquireFastMutex((PFAST_MUTEX)v36[32]);
        }
        ExReleaseFastMutex((PFAST_MUTEX)v36[32]);
        if ( v36[14] )
          break;
        v36 = (_QWORD *)v36[5];
        v66 = v36;
        if ( !v36 )
          break;
        v33 = v55;
      }
      v33 = v35 + v55;
      v55 = v33;
      v51 = v54 == v35;
      v34 = v54 - v35;
      v54 -= v35;
    }
    while ( !v51 );
    v16 = v74;
  }
  if ( (*(_DWORD *)(v16 + 184) & 0x400000) != 0 )
  {
    *(_QWORD *)(v16 + 488) = 0LL;
    _InterlockedAnd((volatile signed __int32 *)(v16 + 184), 0xFFBFFFFF);
    v11 = v59;
    v10 = v60;
  }
  if ( v61 )
    NtfsReleasePagingResourcePriv(v18, *(_QWORD *)(v61 + 168));
  if ( v75 )
    TxfDereferenceBackupAttributeForTxfVscb((__int64)v75);
  if ( v11 )
    memset(&v68[v10], 0, v11);
  v52 = v69;
  *(_DWORD *)(v69 + 48) = 0;
  *(_QWORD *)(v52 + 56) = v10 + v11;
}
