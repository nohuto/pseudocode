/*
 * XREFs of sub_140A22368
 * Callers:
 *     sub_140A26F40
 * Callees:
 *     sub_140A22400
 *     sub_140A22938
 */

__int64 __fastcall sub_140A22368(__int64 a1)
{
  __int64 v1; // rax
  __int64 result; // rax
  __int64 v4; // rax
  int v5; // edi
  int v6; // eax

  v1 = *(_QWORD *)(a1 + 64);
  if ( !v1 )
  {
    return 0LL;
  }
  v4 = v1 - 1;
  *(_QWORD *)(a1 + 64) = v4;
  if ( v4 )
  {
    return 0LL;
  }
  v5 = *(_DWORD *)(a1 + 72);
  result = 0LL;
  while ( --v5 >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 48);
    if ( v6 == 1 )
    {
      result = sub_140A22938(a1, (unsigned int *)(16LL * v5 + *(_QWORD *)(a1 + 56) + 248LL));
    }
    else
    {
      if ( v6 )
      {
        return 3221225485LL;
      }
      result = sub_140A22400(a1, (unsigned int *)(*(_QWORD *)(a1 + 56) + 4 * (3LL * v5 + 61)));
    }
    if ( (int)result < 0 )
    {
      return result;
    }
    --*(_DWORD *)(a1 + 72);
  }
  return result;
}
