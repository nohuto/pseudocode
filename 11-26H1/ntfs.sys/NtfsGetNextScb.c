/*
 * XREFs of NtfsGetNextScb
 * Callers:
 *     NtfsCheckScbForLinkRemoval
 *     NtfsClearPrefixHashForTree
 *     NtfsClearRecursiveLcb
 *     NtfsSetRenameInfo
 *     TxfPrepareToRenameDirectoryOnRollback
 * Callees:
 *     NtfsAcquireResourceExclusive
 *     NtfsGetNextParentLcb
 *     NtfsNavigateDownLcb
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
  _ERESOURCE *v18; // rcx
  __int64 v19; // rcx
  _QWORD *NextParentLcb; // r14
  _QWORD *v21; // rdi
  _WORD *v22; // rcx
  _WORD *v23; // rdi
  int v24; // eax
  __int64 v25; // rsi
  _QWORD *v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  _QWORD *v29; // rcx
  __int64 v30; // rdx
  _QWORD *v31; // rdi
  int v32; // eax
  __int64 v33; // rcx
  _QWORD *v34; // r15
  _QWORD *v35; // rsi
  __int64 v36; // rbp
  _QWORD *v37; // r8
  _QWORD *v38; // rcx
  _QWORD *v39; // rdx
  _QWORD *v40; // rax
  __int64 v41; // rbp
  _QWORD *v42; // rax
  __int64 v43; // rdx
  _QWORD *v44; // rcx
  _QWORD *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  _QWORD *i; // rcx
  _QWORD *v49; // rsi
  __int64 v50; // rax
  _ERESOURCE *v51; // rcx
  __int64 v53; // rdx
  _QWORD *m; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  _QWORD *k; // rcx
  _QWORD *v58; // rbp
  __int64 v59; // rax
  _ERESOURCE *v60; // rcx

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
        {
          goto LABEL_5;
        }
        if ( *(_WORD *)v6 == 1798 )
        {
          goto LABEL_5;
        }
        v11 = (_QWORD *)(v6 + 640);
        if ( (_QWORD *)*v11 == v11 )
        {
          goto LABEL_5;
        }
        do
        {
          if ( v9 )
          {
            v31 = (_QWORD *)v9[1];
            if ( v31 == v11 )
            {
              goto LABEL_5;
            }
          }
          else
          {
            v31 = (_QWORD *)*v11;
          }
          v32 = *((_DWORD *)v31 - 1);
          v9 = v31 - 1;
        }
        while ( (v32 & 2) != 0 );
        if ( !v9 )
        {
LABEL_5:
          v10 = (_QWORD *)(v6 + 184);
          goto LABEL_6;
        }
        v33 = v9[6];
      }
      while ( (*(_DWORD *)(v33 + 4) & 1) != 0 );
      if ( (*(_DWORD *)(v33 + 176) & 0x10000000) != 0 )
      {
        break;
      }
      if ( !v8 || *((_DWORD *)v9 + 47) )
      {
        v34 = v9;
LABEL_53:
        v41 = v9[6];
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v41 + 104) + 8LL));
        v42 = v34 + 7;
        v43 = v34[7];
        if ( *(_QWORD **)(v43 + 8) != v34 + 7
          || (v44 = (_QWORD *)v34[8], (_QWORD *)*v44 != v42)
          || (*v44 = v43,
              *(_QWORD *)(v43 + 8) = v44,
              v45 = (_QWORD *)(v41 + 48),
              v46 = *(_QWORD *)(v41 + 48),
              *(_QWORD *)(v46 + 8) != v41 + 48) )
        {
LABEL_30:
          __fastfail(3u);
        }
        v34[8] = v45;
        *v42 = v46;
        *(_QWORD *)(v46 + 8) = v42;
        *v45 = v42;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v41 + 104) + 8LL));
        NtfsAcquireResourceExclusive(v47, v41, 1u);
        for ( i = *(_QWORD **)(v41 + 64); i != (_QWORD *)(v41 + 64); i = (_QWORD *)*i )
        {
          v49 = i - 21;
          v50 = i[45];
          if ( !v50 || (*(_DWORD *)(v50 + 24) & 6) == 0 )
          {
            goto LABEL_59;
          }
        }
        v49 = 0LL;
LABEL_59:
        if ( *(_WORD *)v41 == 1794 )
        {
          v51 = (_ERESOURCE *)(*(_QWORD *)(v41 + 104) + 64LL);
        }
        else
        {
          v51 = *(_ERESOURCE **)(v41 + 8);
        }
        ExReleaseResourceLite(v51);
        v8 = a4;
        if ( v49 )
        {
          return v49;
        }
      }
    }
    v34 = v9;
    if ( (*(_BYTE *)(v9[24] + 65LL) & 3) == 2 )
    {
      v35 = 0LL;
      while ( 1 )
      {
        v36 = v9[6];
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v36 + 104) + 8LL));
        v37 = (_QWORD *)(v36 + 48);
        v38 = *(_QWORD **)(v36 + 48);
        if ( v38 != (_QWORD *)(v36 + 48) )
        {
          v39 = *(_QWORD **)(v36 + 48);
          while ( 1 )
          {
            v40 = v38;
            if ( v35 )
            {
              v40 = (_QWORD *)v35[7];
              if ( v40 == v37 )
              {
                break;
              }
              v38 = v39;
            }
            else
            {
              v39 = (_QWORD *)*v37;
            }
            v35 = v40 - 7;
            if ( (*((_DWORD *)v40 - 13) & 2) == 0 )
            {
              goto LABEL_47;
            }
          }
        }
        v35 = 0LL;
LABEL_47:
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v36 + 104) + 8LL));
        if ( !v35 )
        {
          break;
        }
        if ( (*(_BYTE *)(v35[24] + 65LL) & 3) == 1 )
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
    {
      v12 = (_WORD *)*((_QWORD *)v12 + 23);
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v12 + 13) + 64LL), 1u);
    for ( j = *(_QWORD **)(v6 + 168); j != (_QWORD *)(*v10 + 64LL); j = (_QWORD *)*j )
    {
      v14 = j - 21;
      v15 = j[45];
      if ( !v15 || (*(_DWORD *)(v15 + 24) & 6) == 0 )
      {
        goto LABEL_12;
      }
    }
    v14 = 0LL;
LABEL_12:
    v16 = *(_QWORD *)(v6 + 184);
    if ( *(_WORD *)*v10 == 1794 )
    {
      v17 = *(_QWORD *)(v16 + 104);
LABEL_14:
      v18 = (_ERESOURCE *)(v17 + 64);
    }
    else
    {
      v18 = *(_ERESOURCE **)(v16 + 8);
    }
    while ( 1 )
    {
      ExReleaseResourceLite(v18);
      if ( v14 )
      {
        return v14;
      }
      NextParentLcb = NtfsGetNextParentLcb(v19, *(_QWORD *)(v6 + 184), 0LL);
      v21 = NextParentLcb;
      while ( 1 )
      {
        v22 = (_WORD *)NextParentLcb[3];
        if ( v22 )
        {
          if ( *v22 == 1797 || *v22 == 1798 )
          {
            break;
          }
        }
        v22 += 320;
        if ( *(_WORD **)v22 == v22 )
        {
          break;
        }
        do
        {
          if ( v21 )
          {
            v23 = (_WORD *)v21[1];
            if ( v23 == v22 )
            {
              goto LABEL_63;
            }
          }
          else
          {
            v23 = *(_WORD **)v22;
          }
          v24 = *((_DWORD *)v23 - 1);
          v21 = v23 - 4;
        }
        while ( (v24 & 2) != 0 );
        if ( !v21 )
        {
          break;
        }
        if ( *(_QWORD *)(v21[6] + 64LL) != v21[6] + 64LL && NtfsNavigateDownLcb((__int64)v22, (__int64)v21, v8) )
        {
          v25 = v21[6];
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v25 + 104) + 8LL));
          v26 = v21 + 7;
          v27 = v21[7];
          if ( *(_QWORD **)(v27 + 8) != v21 + 7 )
          {
            goto LABEL_30;
          }
          v28 = (_QWORD *)v21[8];
          if ( (_QWORD *)*v28 != v26 )
          {
            goto LABEL_30;
          }
          *v28 = v27;
          *(_QWORD *)(v27 + 8) = v28;
          v29 = (_QWORD *)(v25 + 48);
          v30 = *(_QWORD *)(v25 + 48);
          if ( *(_QWORD *)(v30 + 8) != v25 + 48 )
          {
            goto LABEL_30;
          }
          v21[8] = v29;
          *v26 = v30;
          *(_QWORD *)(v30 + 8) = v26;
          *v29 = v26;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v25 + 104) + 8LL));
          v56 = v25;
          if ( *(_WORD *)v25 != 1794 )
          {
            v56 = *(_QWORD *)(v25 + 184);
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v56 + 104) + 64LL), 1u);
          for ( k = *(_QWORD **)(v25 + 64); k != (_QWORD *)(v25 + 64); k = (_QWORD *)*k )
          {
            v58 = k - 21;
            v59 = k[45];
            if ( !v59 || (*(_DWORD *)(v59 + 24) & 6) == 0 )
            {
              goto LABEL_78;
            }
          }
          v58 = 0LL;
LABEL_78:
          if ( *(_WORD *)v25 == 1794 )
          {
            v60 = (_ERESOURCE *)(*(_QWORD *)(v25 + 104) + 64LL);
          }
          else
          {
            v60 = *(_ERESOURCE **)(v25 + 8);
          }
          ExReleaseResourceLite(v60);
          if ( v58 )
          {
            return v58;
          }
          v8 = a4;
        }
      }
LABEL_63:
      v6 = NextParentLcb[3];
      if ( v6 == a3 )
      {
        return (_QWORD *)v5;
      }
      NtfsAcquireResourceExclusive((__int64)v22, *(_QWORD *)(v6 + 184), 1u);
      v53 = *(_QWORD *)(v6 + 184);
      for ( m = *(_QWORD **)(v6 + 168); m != (_QWORD *)(v53 + 64); m = (_QWORD *)*m )
      {
        v14 = m - 21;
        v55 = m[45];
        if ( !v55 || (*(_DWORD *)(v55 + 24) & 6) == 0 )
        {
          goto LABEL_67;
        }
      }
      v14 = 0LL;
LABEL_67:
      if ( *(_WORD *)v53 == 1794 )
      {
        v17 = *(_QWORD *)(v53 + 104);
        goto LABEL_14;
      }
      v18 = *(_ERESOURCE **)(v53 + 8);
    }
  }
  return (_QWORD *)v5;
}
