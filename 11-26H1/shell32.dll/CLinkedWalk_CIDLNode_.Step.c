/*
 * XREFs of ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z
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
