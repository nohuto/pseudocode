/*
 * XREFs of SmpTreeLookupControlBlock
 * Callers:
 *     SmpLookupControlBlock
 *     SmpStartCsr
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpTreeLookupControlBlock(__int64 a1, unsigned int a2)
{
  signed __int32 v2; // eax
  signed __int32 v3; // r8d

  while ( a1 )
  {
    if ( *(_DWORD *)(a1 - 96) == a2 )
    {
      v2 = *(_DWORD *)(a1 - 100);
      while ( v2 )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 - 100), v2 + 1, v2);
        if ( v2 == v3 )
        {
          return a1 - 104;
        }
      }
      return 0LL;
    }
    if ( *(_DWORD *)(a1 - 96) <= a2 )
    {
      a1 = *(_QWORD *)(a1 + 16);
    }
    else
    {
      a1 = *(_QWORD *)(a1 + 8);
    }
  }
  return 0LL;
}
