/*
 * XREFs of ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x180326C98
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x1803228B4 (--1CIDLNode@@QEAA@XZ.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032590C (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x18032636C (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180327630 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18044A29C (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CLinkedWalk<CIDLNode>::Step(__int64 a1)
{
  _QWORD *v1; // rdx

  v1 = *(_QWORD **)(a1 + 8);
  if ( v1 || (v1 = *(_QWORD **)a1) != 0LL )
  {
    v1 = (_QWORD *)*v1;
    *(_QWORD *)(a1 + 8) = v1;
  }
  return v1 != 0LL;
}
