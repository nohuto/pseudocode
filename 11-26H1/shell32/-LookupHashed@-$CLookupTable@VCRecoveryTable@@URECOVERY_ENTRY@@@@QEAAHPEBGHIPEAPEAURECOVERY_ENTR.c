/*
 * XREFs of ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180057E40
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18003440C (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1801244CC (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 */

__int64 __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
        struct _DSA **a1,
        const ITEMIDLIST *a2,
        int a3,
        int a4)
{
  struct _DSA *v7; // rcx
  int v8; // esi
  unsigned int v9; // edi
  const void **ItemPtr; // rbx
  int v11; // ecx
  int v12; // ecx
  bool v13; // zf

  if ( !a2 )
    return 0xFFFFFFFFLL;
  v7 = *a1;
  if ( v7 )
    v8 = *(_DWORD *)v7;
  else
    v8 = 0;
  v9 = 0;
  ItemPtr = (const void **)DSA_GetItemPtr(v7, 0);
  while ( (int)v9 < v8 )
  {
    if ( *((_DWORD *)ItemPtr + 4) == a3 )
    {
      v11 = *(unsigned __int16 *)ItemPtr;
      if ( v11 == a4 )
      {
        v12 = (v11 & 3) - 1;
        if ( v12 )
        {
          if ( v12 != 1 || ILGetSize(a2) != *((unsigned __int16 *)ItemPtr + 8) )
            goto LABEL_7;
          v13 = memcmp_0(a2, ItemPtr[1], *((unsigned __int16 *)ItemPtr + 8)) == 0;
        }
        else
        {
          v13 = ItemPtr[1] == a2;
        }
        if ( v13 )
          return v9;
      }
    }
LABEL_7:
    ++v9;
    ItemPtr += 4;
  }
  return 0xFFFFFFFFLL;
}
