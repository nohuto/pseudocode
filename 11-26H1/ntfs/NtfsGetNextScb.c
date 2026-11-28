/*
 * XREFs of NtfsGetNextScb @ 0x140188544
 * Callers:
 *     NtfsClearPrefixHashForTree @ 0x1400F434C (NtfsClearPrefixHashForTree.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x14010B058 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     NtfsClearRecursiveLcb @ 0x140180118 (NtfsClearRecursiveLcb.c)
 *     NtfsCheckScbForLinkRemoval @ 0x140188124 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x14001E410 (NtfsGetNextParentLcb.c)
 *     NtfsAcquireResourceExclusive @ 0x14001E4E0 (NtfsAcquireResourceExclusive.c)
 *     NtfsNavigateDownLcb @ 0x140188AFC (NtfsNavigateDownLcb.c)
 */

_QWORD *__fastcall NtfsGetNextScb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _QWORD *v4; // r12
  __int64 v5; // rbx
  __int64 v6; // r14
  char v8; // bp
  _QWORD *v9; // rdi
  _QWORD *v10; // rsi
  _QWORD *v11; // rcx
  _WORD *v12; // rcx
  _QWORD *j; // rcx
  _QWORD *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  struct _ERESOURCE *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  _QWORD *NextParentLcb; // r14
  _QWORD *v22; // rdi
  _WORD *v23; // rcx
  _WORD *v24; // rdi
  int v25; // eax
  __int64 v26; // rsi
  _QWORD *v27; // rax
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  _QWORD *v30; // rcx
  __int64 v31; // rdx
  _QWORD *v32; // rdi
  int v33; // eax
  __int64 v34; // rcx
  _QWORD *v35; // r15
  _QWORD *v36; // rsi
  __int64 v37; // rbp
  _QWORD *v38; // r8
  _QWORD *v39; // rcx
  _QWORD *v40; // rdx
  _QWORD *v41; // rax
  __int64 v42; // rbp
  _QWORD *v43; // rax
  __int64 v44; // rdx
  _QWORD *v45; // rcx
  _QWORD *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  _QWORD *i; // rcx
  _QWORD *v50; // rsi
  __int64 v51; // rax
  struct _ERESOURCE *v52; // rcx
  __int64 v54; // rdx
  _QWORD *m; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  _QWORD *k; // rcx
  _QWORD *v59; // rbp
  __int64 v60; // rax
  struct _ERESOURCE *v61; // rcx

  v4 = (_QWORD *)(a2 + 184);
  v5 = 0LL;
  v6 = a2;
  v8 = a4;
  v9 = 0LL;
  v10 = (_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 1) == 0 )
  {
    while ( 1 )
    {
      do
      {
LABEL_2:
        if ( *(_WORD *)v6 == 1797 )
          goto LABEL_5;
        if ( *(_WORD *)v6 == 1798 )
          goto LABEL_5;
        v11 = (_QWORD *)(v6 + 640);
        if ( (_QWORD *)*v11 == v11 )
          goto LABEL_5;
        do
        {
          if ( v9 )
          {
            v32 = (_QWORD *)v9[1];
            if ( v32 == v11 )
              goto LABEL_5;
          }
          else
          {
            v32 = (_QWORD *)*v11;
          }
          v33 = *((_DWORD *)v32 - 1);
          v9 = v32 - 1;
        }
        while ( (v33 & 2) != 0 );
        if ( !v9 )
        {
LABEL_5:
          v10 = (_QWORD *)(v6 + 184);
          goto LABEL_6;
        }
        v34 = v9[6];
      }
      while ( (*(_DWORD *)(v34 + 4) & 1) != 0 );
      if ( (*(_DWORD *)(v34 + 176) & 0x10000000) != 0 )
        break;
      if ( !v8 || *((_DWORD *)v9 + 47) )
      {
        v35 = v9;
LABEL_53:
        v42 = v9[6];
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v42 + 104) + 8LL));
        v43 = v35 + 7;
        v44 = v35[7];
        if ( *(_QWORD **)(v44 + 8) != v35 + 7
          || (v45 = (_QWORD *)v35[8], (_QWORD *)*v45 != v43)
          || (*v45 = v44,
              *(_QWORD *)(v44 + 8) = v45,
              v46 = (_QWORD *)(v42 + 48),
              v47 = *(_QWORD *)(v42 + 48),
              *(_QWORD *)(v47 + 8) != v42 + 48) )
        {
LABEL_30:
          __fastfail(3u);
        }
        v35[8] = v46;
        *v43 = v47;
        *(_QWORD *)(v47 + 8) = v43;
        *v46 = v43;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v42 + 104) + 8LL));
        NtfsAcquireResourceExclusive(v48, v42, 1u);
        for ( i = *(_QWORD **)(v42 + 64); i != (_QWORD *)(v42 + 64); i = (_QWORD *)*i )
        {
          v50 = i - 21;
          v51 = i[45];
          if ( !v51 || (*(_DWORD *)(v51 + 24) & 6) == 0 )
            goto LABEL_59;
        }
        v50 = 0LL;
LABEL_59:
        if ( *(_WORD *)v42 == 1794 )
          v52 = (struct _ERESOURCE *)(*(_QWORD *)(v42 + 104) + 64LL);
        else
          v52 = *(struct _ERESOURCE **)(v42 + 8);
        ExReleaseResourceLite(v52);
        v8 = a4;
        if ( v50 )
          return v50;
      }
    }
    v35 = v9;
    if ( (*(_BYTE *)(v9[24] + 65LL) & 3) == 2 )
    {
      v36 = 0LL;
      while ( 1 )
      {
        v37 = v9[6];
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v37 + 104) + 8LL));
        v38 = (_QWORD *)(v37 + 48);
        v39 = *(_QWORD **)(v37 + 48);
        if ( v39 != (_QWORD *)(v37 + 48) )
        {
          v40 = *(_QWORD **)(v37 + 48);
          while ( 1 )
          {
            v41 = v39;
            if ( v36 )
            {
              v41 = (_QWORD *)v36[7];
              if ( v41 == v38 )
                break;
              v39 = v40;
            }
            else
            {
              v40 = (_QWORD *)*v38;
            }
            v36 = v41 - 7;
            if ( (*((_DWORD *)v41 - 13) & 2) == 0 )
              goto LABEL_47;
          }
        }
        v36 = 0LL;
LABEL_47:
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v37 + 104) + 8LL));
        if ( !v36 )
          break;
        if ( (*(_BYTE *)(v36[24] + 65LL) & 3) == 1 )
        {
          v8 = a4;
          goto LABEL_2;
        }
      }
    }
    goto LABEL_53;
  }
LABEL_6:
  if ( v6 != a3 )
  {
    v12 = (_WORD *)*v4;
    if ( *(_WORD *)*v4 != 1794 )
      v12 = (_WORD *)*((_QWORD *)v12 + 23);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v12 + 13) + 64LL), 1u);
    for ( j = *(_QWORD **)(v6 + 168); j != (_QWORD *)(*v10 + 64LL); j = (_QWORD *)*j )
    {
      v14 = j - 21;
      v15 = j[45];
      if ( !v15 || (*(_DWORD *)(v15 + 24) & 6) == 0 )
        goto LABEL_12;
    }
    v14 = 0LL;
LABEL_12:
    v16 = *(_QWORD *)(v6 + 184);
    if ( *(_WORD *)*v10 == 1794 )
    {
      v17 = *(_QWORD *)(v16 + 104);
LABEL_14:
      v18 = (struct _ERESOURCE *)(v17 + 64);
    }
    else
    {
      v18 = *(struct _ERESOURCE **)(v16 + 8);
    }
    while ( 1 )
    {
      ExReleaseResourceLite(v18);
      if ( v14 )
        return v14;
      NextParentLcb = NtfsGetNextParentLcb(v19, *(_QWORD *)(v6 + 184), 0LL);
      v22 = NextParentLcb;
      while ( 1 )
      {
        v23 = (_WORD *)NextParentLcb[3];
        if ( v23 )
        {
          if ( *v23 == 1797 || *v23 == 1798 )
            break;
        }
        v23 += 320;
        if ( *(_WORD **)v23 == v23 )
          break;
        do
        {
          if ( v22 )
          {
            v24 = (_WORD *)v22[1];
            if ( v24 == v23 )
              goto LABEL_63;
          }
          else
          {
            v24 = *(_WORD **)v23;
          }
          v25 = *((_DWORD *)v24 - 1);
          v22 = v24 - 4;
        }
        while ( (v25 & 2) != 0 );
        if ( !v22 )
          break;
        if ( *(_QWORD *)(v22[6] + 64LL) != v22[6] + 64LL )
        {
          LOBYTE(v20) = v8;
          if ( (unsigned int)NtfsNavigateDownLcb(v23, v22, v20) )
          {
            v26 = v22[6];
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v26 + 104) + 8LL));
            v27 = v22 + 7;
            v28 = v22[7];
            if ( *(_QWORD **)(v28 + 8) != v22 + 7 )
              goto LABEL_30;
            v29 = (_QWORD *)v22[8];
            if ( (_QWORD *)*v29 != v27 )
              goto LABEL_30;
            *v29 = v28;
            *(_QWORD *)(v28 + 8) = v29;
            v30 = (_QWORD *)(v26 + 48);
            v31 = *(_QWORD *)(v26 + 48);
            if ( *(_QWORD *)(v31 + 8) != v26 + 48 )
              goto LABEL_30;
            v22[8] = v30;
            *v27 = v31;
            *(_QWORD *)(v31 + 8) = v27;
            *v30 = v27;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v26 + 104) + 8LL));
            v57 = v26;
            if ( *(_WORD *)v26 != 1794 )
              v57 = *(_QWORD *)(v26 + 184);
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v57 + 104) + 64LL), 1u);
            for ( k = *(_QWORD **)(v26 + 64); k != (_QWORD *)(v26 + 64); k = (_QWORD *)*k )
            {
              v59 = k - 21;
              v60 = k[45];
              if ( !v60 || (*(_DWORD *)(v60 + 24) & 6) == 0 )
                goto LABEL_78;
            }
            v59 = 0LL;
LABEL_78:
            if ( *(_WORD *)v26 == 1794 )
              v61 = (struct _ERESOURCE *)(*(_QWORD *)(v26 + 104) + 64LL);
            else
              v61 = *(struct _ERESOURCE **)(v26 + 8);
            ExReleaseResourceLite(v61);
            if ( v59 )
              return v59;
            v8 = a4;
          }
        }
      }
LABEL_63:
      v6 = NextParentLcb[3];
      if ( v6 == a3 )
        return (_QWORD *)v5;
      NtfsAcquireResourceExclusive((__int64)v23, *(_QWORD *)(v6 + 184), 1u);
      v54 = *(_QWORD *)(v6 + 184);
      for ( m = *(_QWORD **)(v6 + 168); m != (_QWORD *)(v54 + 64); m = (_QWORD *)*m )
      {
        v14 = m - 21;
        v56 = m[45];
        if ( !v56 || (*(_DWORD *)(v56 + 24) & 6) == 0 )
          goto LABEL_67;
      }
      v14 = 0LL;
LABEL_67:
      if ( *(_WORD *)v54 == 1794 )
      {
        v17 = *(_QWORD *)(v54 + 104);
        goto LABEL_14;
      }
      v18 = *(struct _ERESOURCE **)(v54 + 8);
    }
  }
  return (_QWORD *)v5;
}
