/*
 * XREFs of ModifyOrRemoveFilterByIndex
 * Callers:
 *     SHSetPropertyFilter
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     ?DestroyCallback@?$CDPA@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAXP6AHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z1@Z
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z
 *     ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModifyOrRemoveFilterByIndex(const ITEMIDLIST *a1, unsigned int a2, __int64 a3, LPCITEMIDLIST *a4)
{
  int v8; // ebx
  LPITEMIDLIST pidl[7]; // [rsp+30h] [rbp-38h] BYREF
  struct _DPA *v11; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&v11, a2 + 1) )
  {
    pidl[0] = 0LL;
    v8 = SplitAtMatchedFilter(0LL, a1, a2, &v11, (LPCITEMIDLIST)pidl);
    if ( v8 >= 0 )
    {
      v8 = ModifyOrRemoveFilterHelper(pidl[0], a3, &v11, a4);
      ILFree(pidl[0]);
    }
    CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback(&v11);
  }
  else
  {
    v8 = -2147024882;
  }
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(&v11);
  return (unsigned int)v8;
}
