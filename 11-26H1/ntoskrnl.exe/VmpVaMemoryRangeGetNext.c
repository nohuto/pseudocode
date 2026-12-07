/*
 * XREFs of VmpVaMemoryRangeGetNext
 * Callers:
 *     VmpConvertPortionVpnRangeToGpnRange
 *     VmpMergeMemoryRanges
 * Callees:
 *     <none>
 */

__int64 __fastcall VmpVaMemoryRangeGetNext(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  __int64 i; // rcx
  __int64 v5; // rax

  if ( a2 )
  {
    v2 = *(_QWORD *)(a2 + 8);
    if ( v2 )
    {
      while ( *(_QWORD *)v2 )
      {
        v2 = *(_QWORD *)v2;
      }
    }
    else
    {
      for ( i = *(_QWORD *)(a2 + 16); ; i = *(_QWORD *)(v2 + 16) )
      {
        v2 = i & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v2 || *(_QWORD *)v2 == a2 )
        {
          break;
        }
        a2 = v2;
      }
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( (v5 & 1) != 0 )
    {
      if ( v5 == 1 )
      {
        v2 = 0LL;
      }
      else
      {
        v2 = v5 ^ ((a1 + 24) | 1);
      }
    }
    else
    {
      v2 = *(_QWORD *)(a1 + 32);
    }
  }
  return v2 & -(__int64)(v2 != 0);
}
