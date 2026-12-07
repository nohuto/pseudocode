/*
 * XREFs of ?Initialize@CAppInstanceFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CAppInstanceFolder::Initialize(struct _ITEMIDLIST_RELATIVE **this, const ITEMIDLIST *a2)
{
  return SHILClone(a2, this + 5);
}
