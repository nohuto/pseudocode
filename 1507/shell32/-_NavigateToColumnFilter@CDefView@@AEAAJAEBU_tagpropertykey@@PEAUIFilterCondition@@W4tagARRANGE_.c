/*
 * XREFs of ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x180285E0C
 * Callers:
 *     ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x1802793E0 (-OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 * Callees:
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x1800872F4 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILRemoveLastID @ 0x1800C8AB0 (ILRemoveLastID.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18027F43C (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_ArrangeModeToVAM@@YA?AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z @ 0x18027F6C8 (-_ArrangeModeToVAM@@YA-AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18027F844 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180280464 (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHSetFilterToIDList @ 0x1804F960C (SHSetFilterToIDList.c)
 *     SHSetPropertyFilter @ 0x1804F9744 (SHSetPropertyFilter.c)
 */

__int64 __fastcall CDefView::_NavigateToColumnFilter(__int64 a1, const PROPERTYKEY *a2, __int64 a3, int a4)
{
  const struct _tagpropertykey *v6; // r12
  int StackedIDList; // eax
  int v9; // esi
  LPITEMIDLIST ID; // rax
  int v11; // eax
  __int64 v12; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-18h] BYREF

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
  StackedIDList = SHILClone(*(const struct _ITEMIDLIST_RELATIVE **)(a1 + 712), (struct _ITEMIDLIST_RELATIVE **)&pidl);
LABEL_7:
  v9 = StackedIDList;
  if ( StackedIDList >= 0 )
  {
    v14 = 0LL;
    if ( SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)SecuritySet) < 0 )
    {
      ID = ILFindLastID(pidl);
      v9 = SHSetFilterToIDList(ID, v6, a3, &pv);
      if ( v9 < 0 )
      {
LABEL_16:
        CoTaskMemFree((LPVOID)pidl);
        return (unsigned int)v9;
      }
      ILRemoveLastID((LPITEMIDLIST)pidl);
      v9 = SHILCombine(pidl, (const ITEMIDLIST *)pv, &v14);
      CoTaskMemFree(pv);
    }
    else
    {
      v9 = SHSetPropertyFilter((struct _ITEMIDLIST_RELATIVE *)pidl);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    if ( v9 >= 0 )
    {
      *(_DWORD *)(a1 + 884) |= 3u;
      if ( a4 )
      {
        v11 = _ArrangeModeToVAM(a4);
        CDefView::_ArrangeByMode(a1, v12, v6, v11);
      }
      v9 = CDefView::_BrowseToIDList((IUnknown **)a1, v14, 0);
      CoTaskMemFree(v14);
    }
    goto LABEL_16;
  }
  return (unsigned int)v9;
}
