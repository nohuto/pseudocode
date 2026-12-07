/*
 * XREFs of RtlpHeapFindListLookupEntry
 * Callers:
 *     RtlpFindEntry
 *     RtlpFindUCREntry
 * Callees:
 *     RtlpHeapListCompare
 */

__int64 *__fastcall RtlpHeapFindListLookupEntry(__int64 a1, __int64 a2, char a3, int a4, __int64 a5)
{
  __int64 *v5; // rdi
  __int64 v10; // rdx
  int v11; // r12d
  __int64 v12; // rbx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  __int64 *i; // rsi
  __int64 v16; // r8
  unsigned int *v17; // r9
  unsigned int v18; // edx
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // eax

  v5 = *(__int64 **)(a2 + 32);
  v10 = v5[1];
  if ( v5 == (__int64 *)v10 )
  {
    return v5;
  }
  v11 = *(_DWORD *)(a2 + 24);
  if ( (int)RtlpHeapListCompare(a1, v10, a5, a3) > 0 )
  {
    return v5;
  }
  if ( (int)RtlpHeapListCompare(a1, *v5, a5, a3) <= 0 )
  {
    return (__int64 *)*v5;
  }
  v13 = a4 - v11;
  if ( *(_QWORD *)a2 || a4 != *(_DWORD *)(a2 + 8) - 1 )
  {
    v16 = v13 >> 5;
    v17 = (unsigned int *)(*(_QWORD *)(a2 + 40) + 4 * v16);
    v18 = *v17 & (-1 << v13);
    if ( v18 )
    {
LABEL_18:
      if ( (_WORD)v18 )
      {
        if ( (_BYTE)v18 )
        {
          v19 = (unsigned __int8)RtlpBitsClearLow[(unsigned __int8)v18];
        }
        else
        {
          v19 = (unsigned __int8)RtlpBitsClearLow[BYTE1(v18)] + 8;
        }
      }
      else if ( (v18 & 0xFF0000) != 0 )
      {
        v19 = (unsigned __int8)RtlpBitsClearLow[BYTE2(v18)] + 16;
      }
      else
      {
        v19 = (unsigned __int8)RtlpBitsClearLow[(unsigned __int64)v18 >> 24] + 24;
      }
      v20 = 32 * v16 + v19;
      v21 = 2 * v20;
      if ( !*(_DWORD *)(a2 + 12) )
      {
        v21 = v20;
      }
      return *(__int64 **)(*(_QWORD *)(a2 + 48) + 8LL * v21);
    }
    else
    {
      while ( (unsigned int)v16 <= ((unsigned int)(*(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24)) >> 5) - 1 )
      {
        ++v17;
        LODWORD(v16) = v16 + 1;
        v18 = *v17;
        if ( *v17 )
        {
          goto LABEL_18;
        }
      }
      return 0LL;
    }
  }
  else
  {
    v14 = 2 * v13;
    v12 = 0LL;
    if ( !*(_DWORD *)(a2 + 12) )
    {
      v14 = v13;
    }
    for ( i = *(__int64 **)(*(_QWORD *)(a2 + 48) + 8LL * v14); v5 != i; i = (__int64 *)*i )
    {
      if ( (int)RtlpHeapListCompare(a1, (__int64)i, a5, a3) <= 0 )
      {
        return i;
      }
    }
  }
  return (__int64 *)v12;
}
