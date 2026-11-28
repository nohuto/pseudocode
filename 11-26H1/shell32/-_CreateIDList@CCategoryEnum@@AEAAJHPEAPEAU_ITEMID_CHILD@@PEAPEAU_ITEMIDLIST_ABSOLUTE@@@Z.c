/*
 * XREFs of ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032F580
 * Callers:
 *     ?GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032E0F0 (-GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x18032E810 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18032EA00 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180099D54 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCategoryFilter@CCategoryEnum@@UEAAJHPEAPEAUIFilterCondition@@@Z @ 0x18032E0B0 (-GetCategoryFilter@CCategoryEnum@@UEAAJHPEAPEAUIFilterCondition@@@Z.c)
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z @ 0x18032ED90 (-SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z.c)
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x18032F838 (-_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z.c)
 *     SHReplaceFilterInIDList @ 0x18032FB78 (SHReplaceFilterInIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCategoryEnum::_CreateIDList(
        CCategoryEnum *this,
        int a2,
        LPITEMIDLIST *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int CategoryFilter; // ebx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  int v10; // eax
  __int64 v11; // r8
  ITEMIDLIST *v12; // rcx
  const ITEMIDLIST *v13; // rcx
  const ITEMIDLIST *ID; // rax
  __int64 v15; // r8
  int v16; // eax
  struct _ITEMID_CHILD *v17; // rax
  LPITEMIDLIST v18; // r15
  ITEMIDLIST *v19; // rax
  ITEMIDLIST *v20; // rsi
  LPITEMIDLIST v22; // [rsp+30h] [rbp-38h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-30h] BYREF
  struct IFilterCondition *v24; // [rsp+40h] [rbp-28h] BYREF
  __int64 v25; // [rsp+48h] [rbp-20h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v24 = 0LL;
  CategoryFilter = CCategoryEnum::GetCategoryFilter((HDPA *)this + 2, a2, &v24);
  if ( CategoryFilter >= 0 )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 17);
    v25 = 0LL;
    v10 = (**v9)(v9, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v25);
    v22 = 0LL;
    if ( v10 >= 0 )
    {
      CCategoryEnum::_GetPropertyStore(this, a2, (struct IPropertyStore **)&v22);
      v11 = *((unsigned int *)this + 24);
      pidl = 0LL;
      CategoryFilter = (*(__int64 (__fastcall **)(__int64, struct IFilterCondition *, __int64, LPITEMIDLIST, LPITEMIDLIST *))(*(_QWORD *)v25 + 160LL))(
                         v25,
                         v24,
                         v11,
                         v22,
                         &pidl);
      if ( CategoryFilter >= 0 )
      {
        if ( a4 && (CategoryFilter = SHILCombine(*((const ITEMIDLIST **)this + 16), pidl, a4), CategoryFilter < 0)
          || !a3 )
        {
          v12 = pidl;
        }
        else
        {
          v12 = 0LL;
          *a3 = pidl;
          pidl = 0LL;
        }
        ILFree(v12);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)&v22);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      goto LABEL_25;
    }
    v13 = (const ITEMIDLIST *)*((_QWORD *)this + 16);
    if ( *((_DWORD *)this + 26) == -1 )
    {
      ID = ILFindLastID(v13);
      v16 = SHAppendFiltersToIDList(ID, &v24, v15, (struct _ITEMID_CHILD **)&v22);
    }
    else
    {
      v17 = (struct _ITEMID_CHILD *)ILFindLastID(v13);
      v16 = SHReplaceFilterInIDList(v17, (struct _ITEMID_CHILD **)&v22);
    }
    CategoryFilter = v16;
    if ( v16 < 0 )
    {
LABEL_25:
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v24 + 16LL))(v24);
      return (unsigned int)CategoryFilter;
    }
    v18 = v22;
    if ( !a4 )
      goto LABEL_22;
    v19 = ILClone(*((LPCITEMIDLIST *)this + 16));
    v20 = v19;
    if ( v19 )
    {
      ILRemoveLastID(v19);
      CategoryFilter = SHILCombine(v20, v18, a4);
      ILFree(v20);
      if ( CategoryFilter >= 0 )
      {
LABEL_22:
        if ( a3 )
        {
          *a3 = v18;
          v18 = 0LL;
        }
      }
    }
    else
    {
      CategoryFilter = -2147024882;
    }
    ILFree(v18);
    goto LABEL_25;
  }
  return (unsigned int)CategoryFilter;
}
