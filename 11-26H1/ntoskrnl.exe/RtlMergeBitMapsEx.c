/*
 * XREFs of RtlMergeBitMapsEx
 * Callers:
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     MiMergePageNodes
 *     MiSelectRelocationStartHint
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlMergeBitMapsEx(unsigned __int64 *a1, __int64 *a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r9
  __int64 i; // r10

  result = *a2;
  v3 = *a1;
  if ( *a1 >= *a2 )
  {
    v3 = *a2;
  }
  if ( v3 )
  {
    for ( i = 0LL; ; ++i )
    {
      result = a2[1];
      if ( v3 < 0x40 )
      {
        break;
      }
      *(_QWORD *)(a1[1] + 8 * i) |= *(_QWORD *)(result + 8 * i);
      v3 -= 64LL;
      if ( !v3 )
      {
        return result;
      }
    }
    result = ((1LL << v3) - 1) & *(_QWORD *)(result + 8 * i);
    *(_QWORD *)(a1[1] + 8 * i) |= result;
  }
  return result;
}
