/*
 * XREFs of HalpIommuGetReservedRanges
 * Callers:
 *     HalpDmaGetReservedRegionsForTranslateDomain
 * Callees:
 *     IidAreIdsStrictlyEqual
 */

__int64 __fastcall HalpIommuGetReservedRanges(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  ULONG_PTR *v3; // r10
  unsigned int *v7; // rbx
  unsigned int v8; // ebp
  __int64 i; // r11
  __int64 v10; // rdi
  int v11; // r11d

  v3 = (ULONG_PTR *)HalpIommuList;
  *a2 = 0;
  *a3 = 0LL;
  while ( v3 != &HalpIommuList )
  {
    v7 = (unsigned int *)v3[66];
    if ( v7 )
    {
      v8 = *v7;
      for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(v11 + 1) )
      {
        v10 = *(_QWORD *)&v7[2 * i + 2];
        if ( IidAreIdsStrictlyEqual(*(int **)v10, a1) )
        {
          *a2 = *(_DWORD *)(v10 + 32);
          *a3 = v10 + 40;
          break;
        }
      }
    }
    v3 = (ULONG_PTR *)*v3;
  }
  return 0LL;
}
