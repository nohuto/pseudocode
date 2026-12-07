/*
 * XREFs of CmpKeyEnumStackEntryCleanup
 * Callers:
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpKeyEnumStackCleanup
 *     CmpKeyEnumStackReset
 * Callees:
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpKeyEnumStackEntryCleanup(_QWORD *a1)
{
  unsigned int *v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 i; // rdi
  __int64 v6; // rcx
  unsigned int *v7; // rdx
  __int64 v8; // rcx
  unsigned int *v9; // rdx

  if ( a1[1] )
  {
    v2 = (unsigned int *)(a1 + 2);
    v3 = *a1;
    if ( (*(_BYTE *)(v3 + 140) & 1) != 0 )
    {
      result = HvpReleaseCellFlat(v3, (__int64)v2);
    }
    else
    {
      result = HvpReleaseCellPaged(v3, v2);
    }
  }
  for ( i = 0LL; i != 2; ++i )
  {
    if ( a1[i + 5] )
    {
      v6 = *a1;
      v7 = (unsigned int *)&a1[i + 7];
      if ( (*(_BYTE *)(*a1 + 140LL) & 1) != 0 )
      {
        result = HvpReleaseCellFlat(v6, (__int64)v7);
      }
      else
      {
        result = HvpReleaseCellPaged(v6, v7);
      }
    }
    if ( a1[i + 10] )
    {
      v8 = *a1;
      v9 = (unsigned int *)&a1[i + 12];
      if ( (*(_BYTE *)(*a1 + 140LL) & 1) != 0 )
      {
        result = HvpReleaseCellFlat(v8, (__int64)v9);
      }
      else
      {
        result = HvpReleaseCellPaged(v8, v9);
      }
    }
  }
  return result;
}
