/*
 * XREFs of SHILCloneFirst @ 0x18051C21C
 * Callers:
 *     ?Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180281300 (-Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ILCompareRelIDs @ 0x180517AC4 (ILCompareRelIDs.c)
 *     CompareIDsImpl @ 0x18051BE10 (CompareIDsImpl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHILCloneFirst(const ITEMIDLIST *a1, LPITEMIDLIST *a2)
{
  LPITEMIDLIST v3; // rax

  v3 = ILCloneFirst(a1);
  *a2 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
