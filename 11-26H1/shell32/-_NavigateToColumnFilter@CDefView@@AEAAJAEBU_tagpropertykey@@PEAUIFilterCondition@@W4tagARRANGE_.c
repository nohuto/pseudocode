/*
 * XREFs of ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x180349EAC
 * Callers:
 *     ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x18033FF80 (-OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18003EE54 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180099D54 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18029A978 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180343890 (-SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1.c)
 *     ?_ArrangeModeToVAM@@YA?AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z @ 0x1803474CC (-_ArrangeModeToVAM@@YA-AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180347598 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18034818C (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHSetPropertyFilter @ 0x180534468 (SHSetPropertyFilter.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_NavigateToColumnFilter(__int64 a1, const PROPERTYKEY *a2, IUnknown *a3, int a4)
{
  const struct _tagpropertykey *v6; // r14
  int StackedIDList; // eax
  int v9; // ebx
  const ITEMIDLIST *ID; // rax
  int v11; // eax
  __int64 v12; // rdx
  LPITEMIDLIST v14; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST v15; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  pidl = 0LL;
  v6 = a2;
  if ( a4 == 3 )
    goto LABEL_2;
  if ( a4 && (unsigned int)CDefView::_IsViewStacked((CDefView *)a1) )
  {
    a2 = &PKEY_Null;
LABEL_2:
    StackedIDList = CDefView::_CreateStackedIDList((CDefView *)a1, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    goto LABEL_7;
  }
  StackedIDList = SHILClone(*(const ITEMIDLIST **)(a1 + 808), (struct _ITEMIDLIST_RELATIVE **)&pidl);
LABEL_7:
  v9 = StackedIDList;
  if ( StackedIDList >= 0 )
  {
    v14 = 0LL;
    ppv = 0LL;
    if ( SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv) < 0 )
    {
      v15 = 0LL;
      ID = ILFindLastID(pidl);
      v9 = SHSetFilterToIDList(ID, v6, a3, (struct _ITEMID_CHILD **)&v15);
      if ( v9 < 0 )
      {
LABEL_16:
        ILFree((LPITEMIDLIST)pidl);
        return (unsigned int)v9;
      }
      ILRemoveLastID((LPITEMIDLIST)pidl);
      v9 = SHILCombine(pidl, v15, (struct _ITEMIDLIST_ABSOLUTE **)&v14);
      ILFree(v15);
    }
    else
    {
      v9 = SHSetPropertyFilter((struct _ITEMIDLIST_RELATIVE *)pidl);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( v9 >= 0 )
    {
      *(_DWORD *)(a1 + 980) |= 3u;
      if ( a4 )
      {
        v11 = _ArrangeModeToVAM(a4);
        CDefView::_ArrangeByMode(a1, v12, v6, v11);
      }
      v9 = CDefView::_BrowseToIDList((IUnknown **)a1, (const struct _ITEMIDLIST_ABSOLUTE *)v14, 0);
      ILFree(v14);
    }
    goto LABEL_16;
  }
  return (unsigned int)v9;
}
