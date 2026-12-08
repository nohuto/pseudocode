/*
 * XREFs of PiDqQueryApplyObjectEvent
 * Callers:
 *     PiDqObjectManagerServiceActionQueue
 * Callees:
 *     _wcsicmp
 *     PiDqQueryActionQueueEntryCreate
 *     PiDqQueryAddObjectToResultSet
 *     PiDqQueryAppendActionEntry
 *     PiDqQueryDeleteObjectFromResultSet
 *     PiDqQueryEvaluateFilter
 *     PiDqQueryFreeActiveData
 *     PiDqQueryLock
 *     PiDqQueryUnlock
 *     PiDqSameUserHive
 *     PiPnpRtlApplyMandatoryFilters
 *     RtlLookupElementGenericTableAvl
 */

char __fastcall PiDqQueryApplyObjectEvent(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v4; // eax
  int AddObjectToResultSet; // r13d
  bool v6; // bp
  char v7; // r12
  char v8; // si
  __int64 v9; // rdi
  int v11; // eax
  unsigned int v12; // r14d
  __int64 v13; // r15
  unsigned int n; // esi
  __int64 v15; // rbp
  char v16; // r10
  unsigned int v17; // ebp
  unsigned int v18; // esi
  __int64 k; // r14
  __int64 v20; // rcx
  __int64 v21; // rax
  char v22; // r15
  unsigned int v23; // ebp
  __int64 v24; // r14
  unsigned int ii; // esi
  __int64 v26; // rcx
  const wchar_t *v27; // rcx
  int v28; // r14d
  char v29; // bp
  bool v30; // r15
  unsigned __int8 v31; // cl
  int v32; // ecx
  __int64 v33; // rax
  const wchar_t *v34; // rdx
  const wchar_t *v35; // rcx
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // r15
  const wchar_t *m; // r12
  __int64 v40; // rax
  bool v41; // zf
  int v42; // ecx
  const wchar_t *v43; // rsi
  unsigned int i; // ebp
  __int64 v45; // rax
  __int64 v46; // r14
  const wchar_t *j; // rsi
  __int64 v48; // rax
  __int64 *v50; // [rsp+30h] [rbp-48h] BYREF
  char v51; // [rsp+88h] [rbp+10h]
  __int64 v52; // [rsp+90h] [rbp+18h] BYREF
  __int64 Buffer; // [rsp+98h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a2 + 4);
  AddObjectToResultSet = 0;
  v6 = 0;
  v50 = 0LL;
  LOBYTE(Buffer) = 0;
  v7 = 0;
  v51 = 0;
  v8 = 0;
  LOBYTE(v52) = 0;
  v9 = a2;
  if ( (v4 & 1) != 0 )
  {
    PiDqQueryLock(a1, a2, a3, a4);
    Buffer = *(_QWORD *)(v9 + 8);
    v6 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 72), &Buffer) != 0LL;
    LOBYTE(Buffer) = v6;
    PiDqQueryUnlock(a1);
  }
  v11 = *(_DWORD *)(v9 + 4);
  if ( (v11 & 1) != 0 && !v6 || (v11 & 2) != 0 || (v11 & 8) == 0 && !*(_DWORD *)(v9 + 76) )
  {
    goto LABEL_46;
  }
  if ( (v11 & 4) != 0 )
  {
    AddObjectToResultSet = PiDqSameUserHive((__int64 *)(a1 + 32), (__int64 *)(v9 + 24), (BOOLEAN *)&v52);
    if ( AddObjectToResultSet < 0 )
    {
      goto LABEL_74;
    }
    v7 = v52;
  }
  a2 = *(_QWORD *)(a1 + 24);
  a3 = *(_DWORD *)(a2 + 40) & 4;
  if ( (*(_DWORD *)(a2 + 40) & 2) != 0 )
  {
    if ( !(_DWORD)a3 )
    {
LABEL_95:
      v16 = 1;
      v51 = 1;
      goto LABEL_25;
    }
    for ( i = 0; i < *(_DWORD *)(v9 + 76); ++i )
    {
      v45 = 32LL * i;
      if ( *(_DWORD *)(v9 + v45 + 100) != 1 || v7 )
      {
        v46 = v9 + v45;
        if ( !*(_QWORD *)(v9 + v45 + 104) )
        {
          goto LABEL_95;
        }
        for ( j = *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 56LL); *j; j += v48 + 1 )
        {
          if ( !wcsicmp(*(const wchar_t **)(v46 + 104), j) )
          {
            goto LABEL_95;
          }
          v48 = -1LL;
          do
          {
            v41 = j[++v48] == 0;
          }
          while ( !v41 );
        }
      }
    }
    goto LABEL_24;
  }
  if ( (_DWORD)a3 )
  {
    v17 = 0;
    if ( *(_DWORD *)(a2 + 64) )
    {
      while ( 1 )
      {
        v18 = 0;
        for ( k = *(_QWORD *)(a2 + 72) + 32LL * v17; v18 < *(_DWORD *)(v9 + 76); ++v18 )
        {
          v20 = 32LL * v18;
          if ( *(_DWORD *)(k + 16) == *(_DWORD *)(v9 + v20 + 96) )
          {
            v36 = *(_QWORD *)k - *(_QWORD *)(v20 + v9 + 80);
            if ( *(_QWORD *)k == *(_QWORD *)(v20 + v9 + 80) )
            {
              v36 = *(_QWORD *)(k + 8) - *(_QWORD *)(v20 + v9 + 88);
            }
            if ( !v36 )
            {
              v37 = *(_DWORD *)(v9 + v20 + 100);
              if ( *(_DWORD *)(k + 20) == v37 && (v37 != 1 || v7) )
              {
                v38 = v9 + v20;
                if ( !*(_QWORD *)(v9 + v20 + 104) )
                {
                  goto LABEL_95;
                }
                for ( m = *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 56LL); *m; m += v40 + 1 )
                {
                  if ( !wcsicmp(*(const wchar_t **)(v38 + 104), m) )
                  {
                    goto LABEL_95;
                  }
                  v40 = -1LL;
                  do
                  {
                    v41 = m[++v40] == 0;
                  }
                  while ( !v41 );
                }
              }
            }
          }
          v7 = v52;
        }
        a2 = *(_QWORD *)(a1 + 24);
        if ( ++v17 >= *(_DWORD *)(a2 + 64) )
        {
          break;
        }
        v7 = v52;
      }
    }
    goto LABEL_24;
  }
  if ( !*(_DWORD *)(a2 + 64) )
  {
LABEL_24:
    v16 = 0;
    goto LABEL_25;
  }
  v12 = 0;
  do
  {
    v13 = *(_QWORD *)(a2 + 72) + 32LL * v12;
    for ( n = 0; ; ++n )
    {
      if ( n >= *(_DWORD *)(v9 + 76) )
      {
        v16 = v51;
        goto LABEL_17;
      }
      v15 = 32LL * n;
      if ( *(_DWORD *)(v13 + 16) == *(_DWORD *)(v9 + v15 + 96) )
      {
        v33 = *(_QWORD *)v13 - *(_QWORD *)(v9 + v15 + 80);
        if ( *(_QWORD *)v13 == *(_QWORD *)(v9 + v15 + 80) )
        {
          v33 = *(_QWORD *)(v13 + 8) - *(_QWORD *)(v9 + v15 + 88);
        }
        if ( !v33 && *(_DWORD *)(v13 + 20) == *(_DWORD *)(v9 + v15 + 100) )
        {
          v34 = *(const wchar_t **)(v9 + v15 + 104);
          v35 = *(const wchar_t **)(v13 + 24);
          if ( (v35 == v34 || v35 && v34 && !wcsicmp(v35, v34)) && (*(_DWORD *)(v9 + v15 + 100) != 1 || v7) )
          {
            break;
          }
        }
      }
    }
    v16 = 1;
    v51 = 1;
LABEL_17:
    a2 = *(_QWORD *)(a1 + 24);
    ++v12;
  }
  while ( v12 < *(_DWORD *)(a2 + 64) );
LABEL_25:
  v21 = *(_QWORD *)(a1 + 24);
  if ( !*(_DWORD *)(v21 + 20) && (LODWORD(v21) = *(_DWORD *)(v9 + 4), (v21 & 8) != 0) )
  {
    v8 = 1;
  }
  else
  {
    v22 = v52;
    v23 = 0;
LABEL_28:
    v8 = 0;
    if ( v23 < *(_DWORD *)(v9 + 76) )
    {
      v24 = 32LL * v23;
      for ( ii = 0; ; ++ii )
      {
        v26 = *(_QWORD *)(a1 + 24);
        if ( ii >= *(_DWORD *)(v26 + 80) )
        {
          ++v23;
          goto LABEL_28;
        }
        a4 = *(struct _KLOCK_ENTRIES **)(v26 + 88);
        a3 = 56LL * ii;
        LODWORD(v21) = *(_DWORD *)(v9 + v24 + 96);
        if ( *(unsigned int *)((char *)&a4->Entries[0].EntryFlags + a3) == (_DWORD)v21 )
        {
          v21 = *(_QWORD *)((char *)&a4->AvailableEntryBitmap + a3) - *(_QWORD *)(v24 + v9 + 80);
          if ( !v21 )
          {
            v21 = *(_QWORD *)((char *)&a4->Entries[0].LockState.0 + a3) - *(_QWORD *)(v24 + v9 + 88);
          }
          if ( !v21 )
          {
            LODWORD(v21) = *(_DWORD *)(v9 + v24 + 100);
            if ( *(unsigned int *)((char *)&a4->Entries[0].SpareFlags + a3) == (_DWORD)v21 )
            {
              a2 = *(_QWORD *)(v9 + v24 + 104);
              v27 = *(const wchar_t **)((char *)a4->Entries[0].TreeNode.Children + a3);
              if ( v27 == (const wchar_t *)a2
                || v27 && a2 && (LODWORD(v21) = wcsicmp(v27, (const wchar_t *)a2), !(_DWORD)v21) )
              {
                if ( *(_DWORD *)(v9 + v24 + 100) != 1 || v22 )
                {
                  break;
                }
              }
            }
          }
        }
      }
      v8 = 1;
    }
    v16 = v51;
  }
  if ( v16 || v8 )
  {
LABEL_46:
    v28 = 0;
    v29 = 0;
    if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
    {
      v30 = Buffer;
    }
    else
    {
      PiDqQueryLock(a1, a2, a3, a4);
      v52 = *(_QWORD *)(v9 + 8);
      v30 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 72), &v52) != 0LL;
      PiDqQueryUnlock(a1);
    }
    LODWORD(v21) = *(_DWORD *)(v9 + 4);
    if ( (v21 & 2) != 0 )
    {
      if ( v30 )
      {
        v28 = 3;
        v29 = 1;
        PiDqQueryLock(a1, a2, a3, a4);
        PiDqQueryDeleteObjectFromResultSet(a1, *(void **)(v9 + 8));
        LOBYTE(v21) = (unsigned __int8)PiDqQueryUnlock(a1);
      }
      goto LABEL_69;
    }
    if ( (v21 & 1) == 0 && !v8 )
    {
      v31 = v30;
      goto LABEL_52;
    }
    a3 = *(_QWORD *)(a1 + 24);
    v32 = *(_DWORD *)(a3 + 20);
    if ( v32 )
    {
      v42 = v32 - 1;
      if ( v42 )
      {
        if ( v42 != 1 )
        {
          goto LABEL_67;
        }
        v43 = *(const wchar_t **)(a3 + 32);
        v31 = 0;
        LOBYTE(v52) = 0;
        if ( !*v43 )
        {
          goto LABEL_67;
        }
        LOBYTE(a2) = 0;
        LOBYTE(v21) = 0;
        do
        {
          if ( (_BYTE)a2 )
          {
            break;
          }
          v41 = wcsicmp(v43, *(const wchar_t **)(*(_QWORD *)(v9 + 8) + 16LL)) == 0;
          v21 = -1LL;
          v31 = v41;
          LOBYTE(v52) = v41;
          do
          {
            v41 = v43[++v21] == 0;
          }
          while ( !v41 );
          a2 = v31;
          v43 += v21 + 1;
          LOBYTE(v21) = v31;
        }
        while ( *v43 );
      }
      else
      {
        v31 = wcsicmp(*(const wchar_t **)(a3 + 24), *(const wchar_t **)(*(_QWORD *)(v9 + 8) + 16LL)) == 0;
        LOBYTE(v52) = v31;
        LOBYTE(v21) = v31;
      }
      if ( !(_BYTE)v21 )
      {
        goto LABEL_67;
      }
    }
    else
    {
      v31 = 1;
      LOBYTE(v52) = 1;
    }
    v21 = *(_QWORD *)(a1 + 24);
    if ( !*(_DWORD *)(v21 + 20) )
    {
      LODWORD(v21) = PiPnpRtlApplyMandatoryFilters(
                       *(__int64 *)&PiPnpRtlCtx,
                       *(wchar_t **)(*(_QWORD *)(v9 + 8) + 16LL),
                       *(_DWORD *)(*(_QWORD *)(v9 + 8) + 28LL),
                       0LL,
                       (PSECURITY_SUBJECT_CONTEXT)(a1 + 32),
                       (BOOLEAN *)&v52);
      AddObjectToResultSet = v21;
      if ( (_DWORD)v21 == -1073741772 || (_DWORD)v21 == -1073741275 )
      {
        goto LABEL_66;
      }
      if ( (int)v21 < 0 )
      {
        goto LABEL_74;
      }
      v31 = v52;
    }
    if ( !v31 )
    {
      goto LABEL_67;
    }
    v21 = *(_QWORD *)(a1 + 24);
    if ( !*(_QWORD *)(v21 + 88) )
    {
      goto LABEL_52;
    }
    LODWORD(v21) = PiDqQueryEvaluateFilter(
                     (struct _SECURITY_SUBJECT_CONTEXT *)a1,
                     *(_QWORD *)(*(_QWORD *)(v9 + 8) + 16LL),
                     (bool *)&v52);
    AddObjectToResultSet = v21;
    if ( (_DWORD)v21 != -1073741772 )
    {
      if ( (int)v21 < 0 )
      {
        goto LABEL_74;
      }
      v31 = v52;
LABEL_52:
      if ( v31 )
      {
        if ( v30 )
        {
          v28 = 2;
          if ( v51 )
          {
            v29 = 1;
          }
        }
        else
        {
          PiDqQueryLock(a1, a2, a3, a4);
          AddObjectToResultSet = PiDqQueryAddObjectToResultSet(a1, *(_QWORD *)(v9 + 8));
          LOBYTE(v21) = (unsigned __int8)PiDqQueryUnlock(a1);
          v28 = 1;
          v29 = 1;
        }
LABEL_69:
        if ( AddObjectToResultSet >= 0 )
        {
          if ( !v29 )
          {
            return v21;
          }
          if ( (int)PiDqQueryActionQueueEntryCreate(
                      v28,
                      *(_QWORD *)(v9 + 8),
                      (volatile signed __int32 *)v9,
                      (__int64)&v50) >= 0 )
          {
            PiDqQueryLock(a1, a2, a3, a4);
            PiDqQueryAppendActionEntry(a1, v50);
            LOBYTE(v21) = (unsigned __int8)PiDqQueryUnlock(a1);
            return v21;
          }
        }
LABEL_74:
        PiDqQueryLock(a1, a2, a3, a4);
        *(_DWORD *)(a1 + 216) |= 1u;
        PiDqQueryFreeActiveData(a1);
        LOBYTE(v21) = (unsigned __int8)PiDqQueryUnlock(a1);
        return v21;
      }
LABEL_67:
      if ( v30 )
      {
        PiDqQueryLock(a1, a2, a3, a4);
        PiDqQueryDeleteObjectFromResultSet(a1, *(void **)(v9 + 8));
        LOBYTE(v21) = (unsigned __int8)PiDqQueryUnlock(a1);
        v28 = 3;
        v29 = 1;
      }
      goto LABEL_69;
    }
LABEL_66:
    AddObjectToResultSet = 0;
    goto LABEL_67;
  }
  return v21;
}
