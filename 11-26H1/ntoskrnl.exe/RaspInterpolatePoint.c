/*
 * XREFs of RaspInterpolatePoint
 * Callers:
 *     RaspCreateSegmentList
 * Callees:
 *     RaspAllocateMemory
 */

__int64 __fastcall RaspInterpolatePoint(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 i; // rcx

  result = RaspAllocateMemory(0x11uLL, a3);
  if ( result )
  {
    for ( i = 0LL; i != 4; ++i )
    {
      *(_DWORD *)(result + 4 * i) = (*(_DWORD *)(a2 + 4 * i) + *(_DWORD *)(a1 + 4 * i)) / 2;
    }
    *(_BYTE *)(result + 16) = *(_BYTE *)(a2 + 16) | *(_BYTE *)(a1 + 16) | 1;
  }
  return result;
}
