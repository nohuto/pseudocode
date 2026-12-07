/*
 * XREFs of VmpFillSlat
 * Callers:
 *     VmpProcessUpdateSlat
 * Callees:
 *     _tlgKeywordOn
 *     HvlMapGpaPages
 *     HvlMapSparseGpaPages
 *     VmpLogLargeSlatFill
 *     VmpLogSlatFillFailure
 *     VmpLogSparseSlatFill
 */

__int64 __fastcall VmpFillSlat(__int64 a1, unsigned int a2, unsigned __int64 a3, __int64 *a4, __int64 *a5)
{
  unsigned int v7; // ebp
  int *v9; // rsi
  int v10; // edi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 *v14; // r12
  __int64 v15; // rcx
  __int64 *v16; // rcx
  __int64 *v17; // rdx

  v7 = a2;
  if ( _bittest64(*(const signed __int64 **)(VmpFeaturesBitmap + 8), 1u) )
  {
    v7 = a2 | 0x400000;
  }
  if ( a3 != 512 )
  {
    goto LABEL_4;
  }
  if ( (*a4 & 0x1FF) != 0 )
  {
    goto LABEL_4;
  }
  v14 = a4 + 1;
  v15 = a4[1];
  if ( (v15 & 0x1FF) != 0 || a4[1022] != *a4 + 511 || a4[1023] != v15 + 511 )
  {
    goto LABEL_4;
  }
  v16 = a4 + 2;
  v17 = a4 + 1024;
  while ( v16 < v17 )
  {
    if ( *v16 != *(v16 - 2) + 1 )
    {
      goto LABEL_4;
    }
    if ( v16[1] != *(v16 - 1) + 1 )
    {
      break;
    }
    v16 += 2;
  }
  if ( v16 == v17 )
  {
    *(_WORD *)(a1 + 152) |= 1u;
    v9 = (int *)a5;
    v10 = HvlMapGpaPages(*(_QWORD *)(a1 + 120), *a4, v7 | 0x80000000, 1uLL, (__int64)v14, a5);
    if ( *(_QWORD *)&VmpTraceLoggingProvider
      && **(_DWORD **)&VmpTraceLoggingProvider
      && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 1LL) )
    {
      VmpLogLargeSlatFill(v12, *a4, *v14, v7, *(_QWORD *)(a1 + 120), v10);
    }
    if ( v10 >= 0 )
    {
      *a5 <<= 9;
      goto LABEL_7;
    }
  }
  else
  {
LABEL_4:
    v9 = (int *)a5;
    v10 = HvlMapSparseGpaPages(*(_QWORD *)(a1 + 120), v7, a3, (__int64)a4, a5);
    if ( *(_QWORD *)&VmpTraceLoggingProvider
      && **(_DWORD **)&VmpTraceLoggingProvider
      && (*(_BYTE *)(*(_QWORD *)&VmpTraceLoggingProvider + 16LL) & 1) != 0
      && (*(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider + 24LL) & 1LL) == *(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider
                                                                                      + 24LL) )
    {
      VmpLogSparseSlatFill(
        *(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider + 24LL),
        (__int64)a4,
        a3,
        v7,
        *(_QWORD *)(a1 + 120),
        v10);
    }
    if ( v10 >= 0 )
    {
LABEL_7:
      if ( a3 == *(_QWORD *)v9 )
      {
        return (unsigned int)v10;
      }
    }
  }
  if ( *(_QWORD *)&VmpTraceLoggingProvider
    && **(_DWORD **)&VmpTraceLoggingProvider
    && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 65LL) )
  {
    VmpLogSlatFillFailure(v13, (__int64)a4, a3, v7, *(_QWORD *)(a1 + 120), *v9, v10);
  }
  return (unsigned int)v10;
}
