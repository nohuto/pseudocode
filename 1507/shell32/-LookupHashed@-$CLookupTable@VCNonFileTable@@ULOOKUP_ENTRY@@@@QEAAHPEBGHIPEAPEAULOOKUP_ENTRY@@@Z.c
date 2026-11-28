/*
 * XREFs of ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x180041794
 * Callers:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180040820 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     SHELL32_LookupFrontIconIndex @ 0x1800449D0 (SHELL32_LookupFrontIconIndex.c)
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1801E6F9C (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v4; // esi
  int v5; // ebp
  int v6; // ebx
  struct _DSA *v9; // rcx
  int v10; // edi
  char *ItemPtr; // rcx
  __int16 v12; // ax

  v4 = -1;
  v5 = *(_DWORD *)(a1 + 8) & a4;
  v6 = 0;
  if ( a2 )
  {
    v9 = *(struct _DSA **)a1;
    v10 = v9 ? *(_DWORD *)v9 : 0;
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v9, 0);
    if ( v10 > 0 )
    {
      while ( *((_QWORD *)ItemPtr + 2) != a2 || *(_DWORD *)ItemPtr != a3 || *((unsigned __int16 *)ItemPtr + 2) != v5 )
      {
        ++v6;
        ItemPtr += 24;
        if ( v6 >= v10 )
          return v4;
      }
      v12 = *((_WORD *)ItemPtr + 3);
      if ( v12 >= 0 )
        *((_WORD *)ItemPtr + 3) = v12 | 0x8000;
      return *((unsigned int *)ItemPtr + 2);
    }
  }
  return v4;
}
