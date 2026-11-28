/*
 * XREFs of ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18026289C
 * Callers:
 *     ?GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802618B0 (-GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180261CA0 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180261EB0 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetCategoryFilter@CCategoryEnum@@UEAAJHPEAPEAUIFilterCondition@@@Z @ 0x180261850 (-GetCategoryFilter@CCategoryEnum@@UEAAJHPEAPEAUIFilterCondition@@@Z.c)
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x180262CFC (-_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z.c)
 *     SHILCloneParent @ 0x1804F5ED8 (SHILCloneParent.c)
 *     SHAppendFiltersToIDList @ 0x1804F8C14 (SHAppendFiltersToIDList.c)
 *     SHReplaceFilterInIDList @ 0x1804F9304 (SHReplaceFilterInIDList.c)
 */

__int64 __fastcall CCategoryEnum::_CreateIDList(
        CCategoryEnum *this,
        int a2,
        ITEMIDLIST **a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  ITEMIDLIST *v4; // rsi
  int CategoryFilter; // r14d
  LPITEMIDLIST ID; // rcx
  __int64 v10; // r8
  int v11; // eax
  ITEMIDLIST *v12; // rbx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  BOOL v15[2]; // [rsp+38h] [rbp-30h] BYREF
  struct IFilterCondition *v16; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+48h] [rbp-20h] BYREF

  v4 = 0LL;
  v15[0] = a2;
  if ( a4 )
    *a4 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  CategoryFilter = CCategoryEnum::GetCategoryFilter((HDPA *)this + 2, a2, &v16);
  if ( CategoryFilter >= 0 )
  {
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17))(
           *((_QWORD *)this + 17),
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v17) >= 0 )
    {
      pv = 0LL;
      CCategoryEnum::_GetPropertyStore(this, v15[0], (struct IPropertyStore **)&pv);
      CategoryFilter = (*(__int64 (__fastcall **)(__int64, struct IFilterCondition *, _QWORD, LPVOID, BOOL *))(*(_QWORD *)v17 + 160LL))(
                         v17,
                         v16,
                         *((unsigned int *)this + 24),
                         pv,
                         v15);
      if ( CategoryFilter >= 0 )
      {
        if ( a4 )
          CategoryFilter = SHILCombine(*((const ITEMIDLIST **)this + 16), *(const ITEMIDLIST **)v15, a4);
        if ( CategoryFilter >= 0 && a3 )
        {
          *a3 = *(ITEMIDLIST **)v15;
          *(_QWORD *)v15 = 0LL;
        }
        else
        {
          v4 = *(ITEMIDLIST **)v15;
        }
        CoTaskMemFree(v4);
      }
      SafeRelease<IShellItemArray>((__int64 *)&pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      goto LABEL_27;
    }
    ID = ILFindLastID(*((LPCITEMIDLIST *)this + 16));
    if ( *((_DWORD *)this + 26) == -1 )
      v11 = SHAppendFiltersToIDList(ID, &v16, v10, &pv);
    else
      v11 = SHReplaceFilterInIDList(ID, v16, *((unsigned int *)this + 26));
    CategoryFilter = v11;
    if ( v11 < 0 )
    {
LABEL_27:
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v16 + 16LL))(v16);
      return (unsigned int)CategoryFilter;
    }
    v12 = (ITEMIDLIST *)pv;
    if ( a4 )
    {
      CategoryFilter = SHILCloneParent(*((_QWORD *)this + 16), &pv);
      if ( CategoryFilter < 0 )
      {
LABEL_26:
        CoTaskMemFree(v12);
        goto LABEL_27;
      }
      CategoryFilter = SHILCombine((const ITEMIDLIST *)pv, v12, a4);
      CoTaskMemFree(pv);
    }
    if ( CategoryFilter >= 0 && a3 )
    {
      *a3 = v12;
      v12 = 0LL;
    }
    goto LABEL_26;
  }
  return (unsigned int)CategoryFilter;
}
