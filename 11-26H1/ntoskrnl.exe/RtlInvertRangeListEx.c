/*
 * XREFs of RtlInvertRangeListEx
 * Callers:
 *     ArbInitializeRangeList
 *     RtlInvertRangeList
 * Callees:
 *     RtlAddRange
 *     RtlpAddRange
 *     RtlpCreateRangeListEntry
 *     RtlpFreeRangeListEntry
 */

__int64 __fastcall RtlInvertRangeListEx(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  _QWORD *RangeListEntry; // rax
  void *v10; // rdi
  int v11; // ebx
  __int64 result; // rax
  unsigned __int64 v13; // rbx
  unsigned __int64 i; // rdx
  unsigned __int64 *v15; // rbx
  int v16; // eax
  unsigned int v17; // ecx
  unsigned __int64 v18; // rdx

  if ( *(_DWORD *)(a2 + 20) )
  {
    v13 = *(_QWORD *)a2;
    for ( i = 0LL; ; i = v18 + 1 )
    {
      v15 = (unsigned __int64 *)(v13 - 40);
      if ( (unsigned __int64 *)a2 == v15 + 5 )
      {
        break;
      }
      if ( *v15 > i )
      {
        result = RtlAddRange(a1, i, *v15 - 1, a3, 0, a4, a5);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      v18 = v15[1];
      v13 = v15[5];
    }
    if ( i )
    {
      v16 = RtlAddRange(a1, i, 0xFFFFFFFFFFFFFFFFuLL, a3, 0, a4, a5);
      v17 = 0;
      if ( v16 < 0 )
      {
        return (unsigned int)v16;
      }
      return v17;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    RangeListEntry = RtlpCreateRangeListEntry(0LL, -1LL, a3, a4, a5);
    v10 = RangeListEntry;
    if ( RangeListEntry )
    {
      v11 = RtlpAddRange((__int64 *)a1, (__int64)RangeListEntry, 0);
      if ( v11 < 0 )
      {
        RtlpFreeRangeListEntry(v10);
      }
      else
      {
        *(_QWORD *)(a1 + 20) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(a1 + 20)), (__m128i)_xmm).m128i_u64[0];
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v11;
  }
}
