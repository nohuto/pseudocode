/*
 * XREFs of FindNodeOrParent
 * Callers:
 *     RtlEnumerateGenericTableLikeADirectory
 *     RtlLookupFirstMatchingElementGenericTableAvl
 *     VfAvlLookupTreeNode
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall FindNodeOrParent(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 i; // rbx
  int v7; // eax

  if ( !*(_DWORD *)(a1 + 44) )
  {
    return 0LL;
  }
  for ( i = *(_QWORD *)(a1 + 16); ; i = *(_QWORD *)(i + 8) )
  {
    while ( 1 )
    {
      v7 = guard_dispatch_icall_no_overrides(a1, a2, i + 32);
      if ( !v7 )
      {
        break;
      }
      if ( v7 != 1 )
      {
        *a3 = i;
        return 1LL;
      }
      if ( !*(_QWORD *)(i + 16) )
      {
        *a3 = i;
        return 3LL;
      }
      i = *(_QWORD *)(i + 16);
    }
    if ( !*(_QWORD *)(i + 8) )
    {
      break;
    }
  }
  *a3 = i;
  return 2LL;
}
