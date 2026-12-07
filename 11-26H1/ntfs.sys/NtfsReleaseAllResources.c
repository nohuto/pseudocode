/*
 * XREFs of NtfsReleaseAllResources
 * Callers:
 *     NtfsCommonFlushBuffers
 *     NtfsCompleteLargeAllocation
 *     NtfsCreateUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsForEachVcb
 *     NtfsMountVolume
 *     NtfsSetCompression
 *     NtfsSetSparse
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     ClearFlagInterlocked
 *     memset
 *     NtfsReleaseQuotaControl
 *     NtfsReleaseRangeInternal
 */

__int64 *__fastcall NtfsReleaseAllResources(__int64 a1)
{
  int i; // eax
  unsigned int v3; // eax
  void *v4; // rcx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdi
  __int64 *v8; // rsi
  __int64 v9; // rbp
  __int64 v10; // r14
  __int64 **v11; // r14
  __int64 *result; // rax
  __int64 v13; // rcx
  __int64 *v14; // rdi
  __int64 **v15; // rdx
  _QWORD *v16; // rax
  _QWORD *v17; // rsi
  _QWORD *v18; // r15
  _QWORD *v19; // rbp
  _QWORD *m; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rdx
  __int64 *v24; // rdi
  int v25; // esi
  __int64 v26; // rcx
  void *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  _ERESOURCE *v30; // rcx
  _ERESOURCE *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r12
  _QWORD *v34; // rax
  _QWORD *v35; // rbp
  _QWORD *v36; // r14
  _QWORD *v37; // r15
  _QWORD *k; // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // r14
  _QWORD *v43; // rax
  _QWORD *v44; // rsi
  _QWORD *v45; // rbp
  _QWORD *j; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rdx

  for ( i = *(_DWORD *)(a1 + 296); i; i = *(_DWORD *)(a1 + 296) )
  {
    v3 = i - 1;
    *(_DWORD *)(a1 + 296) = v3;
    v4 = *(void **)(a1 + 16LL * v3 + 312);
    if ( v4 )
    {
      CcUnpinData(v4);
      *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
    }
  }
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v5 + 10688));
    *(_DWORD *)(a1 + 4) &= ~0x20000u;
  }
  v6 = *(unsigned __int16 *)(a1 + 34);
  if ( !(_WORD)v6 )
  {
    goto LABEL_9;
  }
  v24 = *(__int64 **)(a1 + 40);
  if ( v6 == 1 )
  {
    if ( v24 )
    {
      if ( *(_WORD *)v24 == 1805 )
      {
        NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 40));
        *(_QWORD *)(a1 + 40) = 0LL;
        *(_WORD *)(a1 + 34) = 0;
        goto LABEL_9;
      }
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v24[13] + 64)) )
      {
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v24[13] + 64)) == 1 )
        {
          v42 = (_QWORD *)(a1 + 280);
          v43 = *(_QWORD **)(a1 + 280);
          if ( v43 != (_QWORD *)(a1 + 280) )
          {
            v44 = 0LL;
            while ( v43 != v42 )
            {
              if ( *((_WORD *)v43 - 4) == 1831 )
              {
                v44 = v43 - 1;
                break;
              }
              v43 = (_QWORD *)*v43;
            }
            if ( v44 )
            {
              while ( 1 )
              {
                v45 = 0LL;
                if ( (_QWORD *)*v42 != v42 )
                {
                  for ( j = (_QWORD *)v44[1]; j != v42; j = (_QWORD *)*j )
                  {
                    if ( *((_WORD *)j - 4) == 1831 )
                    {
                      v45 = j - 1;
                      break;
                    }
                  }
                }
                v47 = v44[10];
                if ( !v47 )
                {
                  goto LABEL_127;
                }
                if ( *(__int64 **)(v47 + 184) == v24 )
                {
                  break;
                }
LABEL_131:
                v44 = v45;
                if ( !v45 )
                {
                  goto LABEL_74;
                }
              }
              if ( (*(_DWORD *)(v47 + 200) & 0x2000) != 0 || (*(_DWORD *)(v47 + 512) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v47 + 256) == 256 && (*(_DWORD *)(v47 + 512) & 0x40) != 0 )
                {
                  *(_DWORD *)(v47 + 256) = 0;
                }
                v51 = v44[10];
                if ( (*(_DWORD *)(v51 + 200) & 0x2000) != 0 || (*(_DWORD *)(v51 + 512) & 0x4000) != 0 )
                {
                  ClearFlagInterlocked((unsigned int *)(v51 + 200), 0x2000);
                  *(_DWORD *)(v44[10] + 512LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v44[10] + 120LL, v44[10] + 160LL);
              *(_QWORD *)(v44[10] + 496LL) = 0LL;
              FsRtlReleaseHeaderMutex(v44[10] + 120LL, v44[10] + 160LL);
LABEL_127:
              v48 = v44[1];
              if ( *(_QWORD **)(v48 + 8) != v44 + 1 || (v49 = (_QWORD *)v44[2], (_QWORD *)*v49 != v44 + 1) )
              {
LABEL_58:
                __fastfail(3u);
              }
              *v49 = v48;
              *(_QWORD *)(v48 + 8) = v49;
              if ( v44 != (_QWORD *)(a1 + 552) )
              {
                ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v44);
              }
              goto LABEL_131;
            }
          }
        }
      }
LABEL_74:
      if ( *(_WORD *)v24 == 1794 )
      {
        v31 = (_ERESOURCE *)(v24[13] + 64);
      }
      else
      {
        v31 = (_ERESOURCE *)v24[1];
      }
      ExReleaseResourceLite(v31);
    }
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_WORD *)(a1 + 34) = 0;
    goto LABEL_9;
  }
  v25 = *(unsigned __int16 *)(a1 + 34);
  do
  {
    v26 = *v24;
    if ( !*v24 )
    {
      goto LABEL_54;
    }
    if ( *(_WORD *)v26 == 1805 )
    {
      NtfsReleaseQuotaControl(a1, *v24);
      *v24 = 0LL;
    }
    else
    {
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v26 + 104) + 64LL)) )
      {
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v24 + 104) + 64LL)) == 1 )
        {
          v33 = *v24;
          v34 = *(_QWORD **)(a1 + 280);
          if ( v34 != (_QWORD *)(a1 + 280) )
          {
            v35 = 0LL;
            while ( v34 != (_QWORD *)(a1 + 280) )
            {
              if ( *((_WORD *)v34 - 4) == 1831 )
              {
                v35 = v34 - 1;
                break;
              }
              v34 = (_QWORD *)*v34;
            }
            if ( v35 )
            {
              v36 = (_QWORD *)(a1 + 280);
              do
              {
                v37 = 0LL;
                if ( (_QWORD *)*v36 != v36 )
                {
                  for ( k = (_QWORD *)v35[1]; k != v36; k = (_QWORD *)*k )
                  {
                    if ( *((_WORD *)k - 4) == 1831 )
                    {
                      v37 = k - 1;
                      break;
                    }
                  }
                }
                v39 = v35[10];
                if ( v39 )
                {
                  if ( v33 && *(_QWORD *)(v39 + 184) != v33 )
                  {
                    goto LABEL_108;
                  }
                  if ( (*(_DWORD *)(v39 + 200) & 0x2000) != 0 || (*(_DWORD *)(v39 + 512) & 0x4040) != 0 )
                  {
                    if ( *(_DWORD *)(v39 + 256) == 256 && (*(_DWORD *)(v39 + 512) & 0x40) != 0 )
                    {
                      *(_DWORD *)(v39 + 256) = 0;
                    }
                    v50 = v35[10];
                    if ( (*(_DWORD *)(v50 + 200) & 0x2000) != 0 || (*(_DWORD *)(v50 + 512) & 0x4000) != 0 )
                    {
                      ClearFlagInterlocked((unsigned int *)(v50 + 200), 0x2000);
                      *(_DWORD *)(v35[10] + 512LL) &= ~0x4000u;
                    }
                  }
                  FsRtlAcquireHeaderMutex(v35[10] + 120LL, v35[10] + 160LL);
                  *(_QWORD *)(v35[10] + 496LL) = 0LL;
                  FsRtlReleaseHeaderMutex(v35[10] + 120LL, v35[10] + 160LL);
                }
                v40 = v35[1];
                if ( *(_QWORD **)(v40 + 8) != v35 + 1 )
                {
                  goto LABEL_58;
                }
                v41 = (_QWORD *)v35[2];
                if ( (_QWORD *)*v41 != v35 + 1 )
                {
                  goto LABEL_58;
                }
                *v41 = v40;
                *(_QWORD *)(v40 + 8) = v41;
                if ( v35 != (_QWORD *)(a1 + 552) )
                {
                  ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v35);
                }
LABEL_108:
                v35 = v37;
              }
              while ( v37 );
            }
          }
        }
      }
      v29 = *v24;
      if ( *(_WORD *)*v24 == 1794 )
      {
        v30 = (_ERESOURCE *)(*(_QWORD *)(v29 + 104) + 64LL);
      }
      else
      {
        v30 = *(_ERESOURCE **)(v29 + 8);
      }
      ExReleaseResourceLite(v30);
      *v24 = 0LL;
    }
LABEL_54:
    ++v24;
    --v25;
  }
  while ( v25 );
  v27 = *(void **)(a1 + 40);
  if ( *(_BYTE *)(a1 + 32) == 18 )
  {
    memset(v27, 0, 8LL * *(unsigned __int16 *)(a1 + 34));
  }
  else
  {
    ExFreePoolWithTag(v27, 0);
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_WORD *)(a1 + 34) = 0;
  }
LABEL_9:
  v7 = *(_QWORD *)(a1 + 64);
  v8 = (__int64 *)(a1 + 48);
  v9 = 2LL;
  do
  {
    v10 = *v8;
    if ( *v8 )
    {
      if ( *(_WORD *)v10 == 1794 )
      {
        v28 = *v8;
      }
      else
      {
        v28 = *(_QWORD *)(v10 + 184);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v28 + 112));
      if ( *(_QWORD *)(a1 + 48) == v10 )
      {
        *(_QWORD *)(a1 + 48) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 56) == v10 )
      {
        *(_QWORD *)(a1 + 56) = 0LL;
      }
    }
    ++v8;
    --v9;
  }
  while ( v9 );
  if ( v7 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    FsRtlReleaseEofLock(v7 + 120, v7 + 160);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    NtfsReleaseRangeInternal((int *)(a1 + 72));
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x2000u;
  v11 = (__int64 **)(a1 + 152);
  while ( 1 )
  {
    result = *v11;
    if ( *v11 == (__int64 *)v11 )
    {
      return result;
    }
    v13 = *result;
    v14 = result - 10;
    if ( *result )
    {
      if ( *((_WORD *)v14 + 16) != 1 )
      {
        goto LABEL_47;
      }
      if ( !*(_DWORD *)(a1 + 28) )
      {
        if ( *(__int64 **)(v13 + 8) != result )
        {
          goto LABEL_58;
        }
        v15 = (__int64 **)result[1];
        if ( *v15 != result )
        {
          goto LABEL_58;
        }
        *v15 = (__int64 *)v13;
        *(_QWORD *)(v13 + 8) = v15;
        *result = 0LL;
        v16 = *(_QWORD **)(a1 + 280);
        if ( v16 != (_QWORD *)(a1 + 280) )
        {
          v17 = 0LL;
          while ( v16 != (_QWORD *)(a1 + 280) )
          {
            if ( *((_WORD *)v16 - 4) == 1831 )
            {
              v17 = v16 - 1;
              break;
            }
            v16 = (_QWORD *)*v16;
          }
          if ( v17 )
          {
            v18 = (_QWORD *)(a1 + 280);
            do
            {
              v19 = 0LL;
              if ( (_QWORD *)*v18 != v18 )
              {
                for ( m = (_QWORD *)v17[1]; m != v18; m = (_QWORD *)*m )
                {
                  if ( *((_WORD *)m - 4) == 1831 )
                  {
                    v19 = m - 1;
                    break;
                  }
                }
              }
              v21 = v17[10];
              if ( v21 )
              {
                if ( *(__int64 **)(v21 + 184) != v14 )
                {
                  goto LABEL_44;
                }
                if ( (*(_DWORD *)(v21 + 200) & 0x2000) != 0 || (*(_DWORD *)(v21 + 512) & 0x4040) != 0 )
                {
                  if ( *(_DWORD *)(v21 + 256) == 256 && (*(_DWORD *)(v21 + 512) & 0x40) != 0 )
                  {
                    *(_DWORD *)(v21 + 256) = 0;
                  }
                  v32 = v17[10];
                  if ( (*(_DWORD *)(v32 + 200) & 0x2000) != 0 || (*(_DWORD *)(v32 + 512) & 0x4000) != 0 )
                  {
                    if ( (*(_DWORD *)(v32 + 200) & 0x2000) != 0 )
                    {
                      _InterlockedAnd((volatile signed __int32 *)(v32 + 200), 0xFFFFDFFF);
                    }
                    *(_DWORD *)(v17[10] + 512LL) &= ~0x4000u;
                  }
                }
                FsRtlAcquireHeaderMutex(v17[10] + 120LL, v17[10] + 160LL);
                *(_QWORD *)(v17[10] + 496LL) = 0LL;
                FsRtlReleaseHeaderMutex(v17[10] + 120LL, v17[10] + 160LL);
              }
              v22 = v17[1];
              if ( *(_QWORD **)(v22 + 8) != v17 + 1 )
              {
                goto LABEL_58;
              }
              v23 = (_QWORD *)v17[2];
              if ( (_QWORD *)*v23 != v17 + 1 )
              {
                goto LABEL_58;
              }
              *v23 = v22;
              *(_QWORD *)(v22 + 8) = v23;
              if ( v17 != (_QWORD *)(a1 + 552) )
              {
                ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v17);
              }
LABEL_44:
              v17 = v19;
            }
            while ( v19 );
          }
        }
        if ( *((int *)v14 + 44) < 0 )
        {
          *(_DWORD *)(a1 + 436) &= ~0x8000u;
        }
LABEL_47:
        --*((_WORD *)v14 + 16);
        goto LABEL_48;
      }
    }
    else
    {
LABEL_48:
      if ( *(_WORD *)v14 == 1794 )
      {
        ExReleaseResourceLite((PERESOURCE)(v14[13] + 64));
      }
      else
      {
        ExReleaseResourceLite((PERESOURCE)v14[1]);
      }
    }
  }
}
