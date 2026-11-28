/*
 * XREFs of ?IsExcludedDirectory@CAppResolverExclusionFilter@@UEAA_NPEBG@Z @ 0x180144130
 * Callers:
 *     ?_IsExcludedDirectory@CAppResolverCacheBuilder@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@K@Z @ 0x180141654 (-_IsExcludedDirectory@CAppResolverCacheBuilder@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder.c)
 * Callees:
 *     <none>
 */

char __fastcall CAppResolverExclusionFilter::IsExcludedDirectory(
        CAppResolverExclusionFilter *this,
        const unsigned __int16 *a2)
{
  int *v2; // rax
  char v3; // bl
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdi

  v2 = (int *)*((_QWORD *)this + 2);
  v3 = 0;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  v7 = v6 - 1;
  v8 = v7;
  if ( v7 >= 0 )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(*((_QWORD *)this + 2) + 8LL) + 8 * v8), -1, a2, -1, 1) != 2 )
    {
      if ( --v8 < 0 )
        return v3;
    }
    return 1;
  }
  return v3;
}
