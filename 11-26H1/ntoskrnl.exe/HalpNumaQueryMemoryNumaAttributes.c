/*
 * XREFs of HalpNumaQueryMemoryNumaAttributes
 * Callers:
 *     <none>
 * Callees:
 *     HalpNumaQueryProximityNode
 */

__int64 __fastcall HalpNumaQueryMemoryNumaAttributes(int a1, int a2, _DWORD *a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rbx
  unsigned int i; // edi
  unsigned __int16 v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0;
  if ( !HalpHmaConfig )
  {
    return 3221225701LL;
  }
  if ( a1 != 1 || !a3 )
  {
    return 3221225485LL;
  }
  v6 = *(_DWORD *)HalpHmaConfig;
  v7 = HalpHmaConfig + *(unsigned int *)(HalpHmaConfig + 12);
  for ( i = 0; i < v6; ++i )
  {
    if ( (int)HalpNumaQueryProximityNode(*(_DWORD *)(v7 + 8), &v9) < 0 )
    {
      return 3222536207LL;
    }
    if ( v9 == a2 )
    {
      if ( (*(_BYTE *)v7 & 1) != 0 )
      {
        if ( (int)HalpNumaQueryProximityNode(*(_DWORD *)(v7 + 4), &v9) >= 0 )
        {
          *a3 = v9;
          return 0LL;
        }
        return 3222536207LL;
      }
      return 3221226021LL;
    }
    v7 += 12LL;
  }
  return 3221226021LL;
}
