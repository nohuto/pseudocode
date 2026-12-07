/*
 * XREFs of NtfsProcessUsnRecordsForCommit
 * Callers:
 *     NtfsCommitCurrentTransaction
 *     TxfAllocateTopsRange
 * Callees:
 *     NtfsUsnDeleteRangeTrack
 */

__int64 __fastcall NtfsProcessUsnRecordsForCommit(__int64 a1)
{
  char *v1; // rbp
  char *v3; // rbx
  char *v4; // r14
  __int64 v5; // rdi
  __int64 result; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // r8
  __int64 *v16; // rcx
  __int64 v17; // rax
  __int64 **v18; // r8
  __int64 v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // r8
  __int64 *v22; // rdx
  __int64 v23; // rax
  __int64 **v24; // rcx
  _DWORD *v25; // rcx
  __int64 v26; // rcx
  _QWORD *v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rax

  v1 = (char *)(a1 + 232);
  v3 = (char *)(a1 + 232);
  v4 = 0LL;
  while ( 1 )
  {
    v5 = *((_QWORD *)v3 + 1);
    if ( !v5 )
    {
      goto LABEL_3;
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 1992LL));
    v7 = *(_QWORD **)(v5 + 296);
    if ( v7 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) & 0x80000) != 0
        || (v30 = *(_QWORD *)(v5 + 328)) != 0 && *(_QWORD *)(v30 + 24) )
      {
        v8 = v7[29];
        if ( v8 > *(_QWORD *)(v5 + 288) && (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
        {
          *(_QWORD *)(v5 + 288) = v8;
        }
        if ( *((int *)v7 + 62) < 0 )
        {
          v19 = v7[4];
          v20 = v7 + 4;
          v7[31] = 0LL;
          if ( v19 )
          {
            if ( *(_QWORD **)(v19 + 8) != v20 || (v21 = (_QWORD *)v7[5], (_QWORD *)*v21 != v20) )
            {
LABEL_20:
              __fastfail(3u);
            }
            *v21 = v19;
            v22 = v7 + 2;
            *(_QWORD *)(v19 + 8) = v21;
            *v20 = 0LL;
            v23 = *v22;
            if ( *v22 )
            {
              if ( *(__int64 **)(v23 + 8) != v22 )
              {
                goto LABEL_20;
              }
              v24 = (__int64 **)v22[1];
              if ( *v24 != v22 )
              {
                goto LABEL_20;
              }
              *v24 = (__int64 *)v23;
              *(_QWORD *)(v23 + 8) = v24;
              *v22 = 0LL;
            }
          }
          goto LABEL_28;
        }
        v9 = *(_QWORD *)(v5 + 328);
        if ( !v9 || !*(_QWORD *)(v9 + 24) )
        {
          v10 = v7[4];
          v11 = v7 + 4;
          if ( v10 )
          {
            if ( *(_QWORD **)(v10 + 8) != v11 )
            {
              goto LABEL_20;
            }
            v12 = (_QWORD *)v7[5];
            if ( (_QWORD *)*v12 != v11 )
            {
              goto LABEL_20;
            }
            *v12 = v10;
            v13 = v7 + 2;
            *(_QWORD *)(v10 + 8) = v12;
            v14 = v7[2];
            if ( v14 )
            {
              if ( *(_QWORD **)(v14 + 8) != v13 )
              {
                goto LABEL_20;
              }
              v15 = (_QWORD *)v7[3];
              if ( (_QWORD *)*v15 != v13 )
              {
                goto LABEL_20;
              }
              *v15 = v14;
              *(_QWORD *)(v14 + 8) = v15;
              *v13 = 0LL;
            }
          }
          v16 = v7 + 4;
          v17 = *(_QWORD *)(a1 + 104) + 1976LL;
          v18 = *(__int64 ***)(*(_QWORD *)(a1 + 104) + 1984LL);
          if ( *v18 != (__int64 *)v17 )
          {
            goto LABEL_20;
          }
          *v16 = v17;
          v7[5] = v18;
          *v18 = v16;
          *(_QWORD *)(v17 + 8) = v16;
          if ( *(_DWORD *)(v5 + 20) )
          {
            v26 = v7[6];
            if ( !v26 || (*(_DWORD *)(v26 + 144) & 1) == 0 && !*(_QWORD *)(v26 + 136) )
            {
              goto LABEL_28;
            }
            v27 = v7 + 2;
            if ( *v27 )
            {
              goto LABEL_28;
            }
            v28 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 2064LL);
            v29 = *(_QWORD **)(v28 + 8);
            if ( *v29 != v28 )
            {
              goto LABEL_20;
            }
          }
          else
          {
            v27 = v7 + 2;
            v28 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 2048LL);
            v29 = *(_QWORD **)(v28 + 8);
            if ( *v29 != v28 )
            {
              goto LABEL_20;
            }
          }
          *v27 = v28;
          v27[1] = v29;
          *v29 = v27;
          *(_QWORD *)(v28 + 8) = v27;
        }
      }
    }
LABEL_28:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 1992LL));
    v25 = (_DWORD *)*((_QWORD *)v3 + 2);
    if ( v25 && (v25[36] & 0x20) != 0 )
    {
      NtfsUsnDeleteRangeTrack(v25, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 8016LL));
      *((_QWORD *)v3 + 2) = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
    if ( v3 == v1 )
    {
      *(_OWORD *)(v3 + 8) = 0LL;
      *(_OWORD *)(v3 + 24) = 0LL;
    }
    else
    {
      *(_QWORD *)v4 = *(_QWORD *)v3;
      ExFreePoolWithTag(v3, 0);
      v3 = v4;
    }
LABEL_3:
    result = *(_QWORD *)v3;
    if ( !*(_QWORD *)v3 )
    {
      return result;
    }
    v4 = v3;
    v3 = *(char **)v3;
  }
}
