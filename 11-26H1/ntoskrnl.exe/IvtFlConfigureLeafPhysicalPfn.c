/*
 * XREFs of IvtFlConfigureLeafPhysicalPfn
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IvtFlConfigureLeafPhysicalPfn(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  int v6; // r8d
  __int64 i; // r9
  __int64 v9; // rdx
  unsigned __int64 v10; // rdx

  if ( (a3 & 1) == 0 )
  {
    return 0LL;
  }
  v6 = a3 & 2;
  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    v9 = *(_QWORD *)(a1 + 8 * i);
    if ( v9 )
    {
      break;
    }
    if ( !HalpIommuPageTableCacheCoherent )
    {
      v9 = 96LL;
    }
    v10 = (v6 != 0 ? 6LL : 4LL) | v9 & 0xFFFFFFFFFFFFFFFDuLL | 0x8000000000000000uLL;
    *(_QWORD *)(a1 + 8 * i) = v10;
    *(_QWORD *)(a1 + 8 * i) = (*(_QWORD *)(a2 + 8 * i) << 12) ^ ((*(_QWORD *)(a2 + 8 * i) << 12) ^ v10) & 0xFFF0000000000FFFuLL | 1;
  }
  return (unsigned int)i;
}
