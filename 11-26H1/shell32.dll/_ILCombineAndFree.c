/*
 * XREFs of ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z
 *     ?BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z
 *     ?ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall _ILCombineAndFree(LPITEMIDLIST pidl, LPITEMIDLIST a2, struct _ITEMIDLIST_RELATIVE **a3)
{
  struct _ITEMIDLIST_RELATIVE *v6; // rax
  unsigned int v7; // ebx

  if ( a2 && pidl )
  {
    v6 = (struct _ITEMIDLIST_RELATIVE *)ILCombine(pidl, a2);
    *a3 = v6;
    v7 = v6 == 0LL ? 0x8007000E : 0;
    ILFree(pidl);
    ILFree(a2);
  }
  else
  {
    v7 = 0;
    if ( pidl )
    {
      *a3 = (struct _ITEMIDLIST_RELATIVE *)pidl;
    }
    else if ( a2 )
    {
      *a3 = (struct _ITEMIDLIST_RELATIVE *)a2;
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return v7;
}
