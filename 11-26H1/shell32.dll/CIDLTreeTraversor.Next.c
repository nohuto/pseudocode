/*
 * XREFs of ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z
 * Callers:
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     DPA_DeletePtr
 */

_BOOL8 __fastcall CIDLTreeTraversor::Next(struct _DPA **this, struct CIDLNode **a2)
{
  struct _DPA *v2; // rcx
  struct CIDLNode *v4; // rcx

  v2 = *this;
  if ( v2 && *(int *)v2 > 0 )
  {
    v4 = (struct CIDLNode *)DPA_DeletePtr(v2, *(_DWORD *)v2 - 1);
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  return v4 == 0LL;
}
