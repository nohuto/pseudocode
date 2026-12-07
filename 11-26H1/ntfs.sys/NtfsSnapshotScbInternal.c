/*
 * XREFs of NtfsSnapshotScbInternal
 * Callers:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAllocateAttribute
 *     NtfsSnapshotScb
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsSnapshotScbInternal(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v3; // r14
  unsigned int v4; // esi
  _QWORD *result; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // r8
  unsigned int k; // edx
  _QWORD *v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned int i; // edx
  unsigned int j; // edx

  v3 = a1 + 35;
  v4 = 0;
  result = (_QWORD *)a1[35];
  v8 = 0LL;
  if ( result != v3 )
  {
    while ( result != v3 )
    {
      if ( *((_WORD *)result - 4) == 1831 )
      {
        v8 = result - 1;
        break;
      }
      result = (_QWORD *)*result;
    }
  }
  if ( (a3 || (*(_DWORD *)(a2 + 200) & 0x200) != 0) && !*(_QWORD *)(a2 + 496) )
  {
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 192) + 72LL) || (result = *(_QWORD **)(a2 + 184), result[10]) )
    {
      if ( v8 )
      {
        v9 = ExAllocateFromLookasideListEx(&NtfsScbSnapshotLookasideList);
      }
      else
      {
        v9 = a1 + 69;
      }
      *(_DWORD *)v9 = 6817575;
      v10 = v9 + 1;
      v11 = (_QWORD *)v3[1];
      if ( (_QWORD *)*v11 != v3 )
      {
        __fastfail(3u);
      }
      *v10 = v3;
      v9[2] = v11;
      *v11 = v10;
      v3[1] = v10;
      if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
      {
        v9[3] = *(_QWORD *)(a2 + 24);
        v9[4] = *(_QWORD *)(a2 + 32);
        v9[5] = *(_QWORD *)(a2 + 40);
        v9[6] = *(_QWORD *)(a2 + 464);
        v19 = *(_QWORD *)(a2 + 472);
      }
      else
      {
        v9[3] = 0LL;
        v19 = 0LL;
        v9[4] = 0LL;
        v9[5] = 0LL;
        v9[6] = 0LL;
      }
      v9[7] = v19;
      v9[8] = 0x7FFFFFFFFFFFFFFFLL;
      v9[10] = a2;
      v9[9] = 0LL;
      *((_DWORD *)v9 + 22) = *(_DWORD *)(a2 + 200) & 0x208;
      v20 = *(_QWORD *)(a2 + 192);
      *(_QWORD *)(a2 + 496) = v9;
      if ( a2 == *(_QWORD *)(v20 + 48) || a2 == *(_QWORD *)(v20 + 208) )
      {
        FsRtlTruncateLargeMcb((PLARGE_MCB)(a2 + 640), 0LL);
        FsRtlTruncateLargeMcb((PLARGE_MCB)(a2 + 672), 0LL);
      }
      if ( (*(_DWORD *)(a2 + 512) & 0x4020) != 0 || a2 == a1[8] || a2 == *(_QWORD *)(a1[18] + 64LL) )
      {
LABEL_13:
        result = *(_QWORD **)(a2 + 496);
        result[12] = a1;
      }
      else
      {
        for ( i = 0; i < 2; ++i )
        {
          if ( a1[i + 6] == *(_QWORD *)(a2 + 184) )
          {
            goto LABEL_13;
          }
        }
        for ( j = 0; j < 2; ++j )
        {
          if ( *(_QWORD *)(a1[18] + 8LL * j + 48) == *(_QWORD *)(a2 + 184) )
          {
            goto LABEL_13;
          }
        }
        result = *(_QWORD **)(a2 + 496);
        result[12] = 0LL;
      }
    }
  }
  v12 = *(_QWORD *)(a2 + 496);
  if ( v12 )
  {
    v13 = *(_QWORD *)(v12 + 96);
    if ( !v13 || (result = (_QWORD *)a1[18], *(_QWORD **)(v13 + 144) != result) )
    {
      if ( (*(_DWORD *)(a2 + 512) & 0x4020) != 0 )
      {
        goto LABEL_36;
      }
      v14 = a1;
      if ( v13 )
      {
        v14 = (_QWORD *)v13;
      }
      if ( a2 == v14[8] )
      {
        goto LABEL_36;
      }
      v15 = a1;
      if ( v13 )
      {
        v15 = (_QWORD *)v13;
      }
      if ( a2 == *(_QWORD *)(v15[18] + 64LL) )
      {
LABEL_36:
        result = *(_QWORD **)(a2 + 496);
        if ( !result[12] )
        {
          result[12] = a1;
        }
      }
      else
      {
        if ( v13 )
        {
          v16 = *(_QWORD **)(*(_QWORD *)(a2 + 496) + 96LL);
        }
        else
        {
          v16 = a1;
        }
        for ( k = 0; k < 2; ++k )
        {
          if ( v16[k + 6] == *(_QWORD *)(a2 + 184) )
          {
            goto LABEL_36;
          }
        }
        result = *(_QWORD **)(a2 + 496);
        v18 = a1;
        if ( result[12] )
        {
          v18 = (_QWORD *)result[12];
        }
        while ( v4 < 2 )
        {
          result = *(_QWORD **)(a2 + 184);
          if ( *(_QWORD **)(v18[18] + 8LL * v4 + 48) == result )
          {
            goto LABEL_36;
          }
          ++v4;
        }
      }
    }
  }
  return result;
}
