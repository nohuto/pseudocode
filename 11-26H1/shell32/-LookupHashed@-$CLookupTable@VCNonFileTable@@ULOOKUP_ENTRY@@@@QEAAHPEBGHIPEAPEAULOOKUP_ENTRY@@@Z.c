/*
 * XREFs of ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x180123E64
 * Callers:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1801244CC (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18013714C (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v4; // ebx
  int v7; // esi
  struct _DSA *v8; // rcx
  int v9; // ebp
  int v10; // edi
  unsigned int *ItemPtr; // rcx
  __int16 v12; // ax

  v4 = -1;
  if ( a2 )
  {
    v7 = *(_DWORD *)(a1 + 8) & a4;
    v8 = *(struct _DSA **)a1;
    if ( v8 )
      v9 = *(_DWORD *)v8;
    else
      v9 = 0;
    v10 = 0;
    ItemPtr = (unsigned int *)DSA_GetItemPtr(v8, 0);
    while ( v10 < v9 )
    {
      if ( *((_QWORD *)ItemPtr + 2) == a2 && *ItemPtr == a3 && *((unsigned __int16 *)ItemPtr + 2) == v7 )
      {
        v12 = *((_WORD *)ItemPtr + 3);
        if ( v12 >= 0 )
          *((_WORD *)ItemPtr + 3) = v12 | 0x8000;
        return ItemPtr[2];
      }
      ++v10;
      ItemPtr += 6;
    }
  }
  return v4;
}
