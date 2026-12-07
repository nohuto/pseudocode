/*
 * XREFs of sub_140A22014
 * Callers:
 *     sub_140A27024
 * Callees:
 *     sub_140881344
 *     sub_140A220D0
 */

__int64 __fastcall sub_140A22014(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  unsigned int v4; // ebp
  __int64 result; // rax
  int v6; // eax
  int v7; // esi

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 == -1 )
  {
    return 0LL;
  }
  *(_QWORD *)(a1 + 64) = v2 + 1;
  if ( v2 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 48) > 1u )
  {
    return 3221225485LL;
  }
  v3 = *(_DWORD *)(a1 + 72);
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 240LL);
  result = 0LL;
  while ( v3 < v4 )
  {
    v6 = *(_DWORD *)(a1 + 48);
    v7 = v3 >= *(_DWORD *)(a1 + 76);
    if ( v6 == 1 )
    {
      result = sub_140881344(a1, v3 >= *(_DWORD *)(a1 + 76), (_DWORD *)(16LL * v3 + *(_QWORD *)(a1 + 56) + 248LL));
    }
    else
    {
      if ( v6 )
      {
        return 3221225485LL;
      }
      result = sub_140A220D0(
                 (__int64 *)a1,
                 v3 >= *(_DWORD *)(a1 + 76),
                 (_DWORD *)(*(_QWORD *)(a1 + 56) + 4 * (3LL * v3 + 61)));
    }
    if ( (int)result < 0 )
    {
      break;
    }
    ++*(_DWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 76) += v7;
    ++v3;
  }
  return result;
}
