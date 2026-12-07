/*
 * XREFs of CmpSortedValueEnumStackEntryCleanup
 * Callers:
 *     CmpSortedValueEnumStackCleanup
 * Callees:
 *     CmSiFreeMemory
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

void __fastcall CmpSortedValueEnumStackEntryCleanup(__int64 a1)
{
  struct _PRIVILEGE_SET *v2; // rcx
  __int64 i; // rdi
  __int64 v4; // rcx
  unsigned int *v5; // rdx

  v2 = *(struct _PRIVILEGE_SET **)(a1 + 8);
  if ( v2 )
  {
    CmSiFreeMemory(v2);
  }
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 24); i = (unsigned int)(i + 1) )
    {
      v4 = *(_QWORD *)a1;
      v5 = (unsigned int *)(*(_QWORD *)(a1 + 16) + 8 * i);
      if ( (*(_BYTE *)(*(_QWORD *)a1 + 140LL) & 1) != 0 )
      {
        HvpReleaseCellFlat(v4, (__int64)v5);
      }
      else
      {
        HvpReleaseCellPaged(v4, v5);
      }
    }
    CmSiFreeMemory(*(PPRIVILEGE_SET *)(a1 + 16));
  }
}
