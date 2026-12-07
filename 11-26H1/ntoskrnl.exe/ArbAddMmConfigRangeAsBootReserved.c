/*
 * XREFs of ArbAddMmConfigRangeAsBootReserved
 * Callers:
 *     IopMemInitialize
 * Callees:
 *     RtlAddRange
 */

__int64 __fastcall ArbAddMmConfigRangeAsBootReserved(__int64 a1, __int64 a2)
{
  unsigned __int64 v5; // rbx
  int i; // edx
  int v7; // ecx
  int v8; // eax

  if ( !ArbMmConfigRange )
  {
    return 0LL;
  }
  v5 = ArbMmConfigRange + 8;
  for ( i = 0; v5 < ArbMmConfigRange + 32 * (unsigned __int64)*(unsigned int *)(ArbMmConfigRange + 4) + 8; v5 += 32LL )
  {
    v7 = *(unsigned __int8 *)(v5 + 1);
    v8 = *(_DWORD *)(a1 + 32);
    if ( v7 == v8 || (_BYTE)v7 == 7 && v8 == 3 )
    {
      i = RtlAddRange(a2, *(_QWORD *)(v5 + 16), *(_QWORD *)(v5 + 24), 1, 1, 0LL, 0LL);
      if ( i < 0 )
      {
        break;
      }
    }
  }
  return (unsigned int)i;
}
