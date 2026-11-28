/*
 * XREFs of ?_EnsureConsistencyWithResolverBounds@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x1805C50D0
 * Callers:
 *     ?GroupBoundsChanged@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@@Z @ 0x1805C4400 (-GroupBoundsChanged@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ @ 0x1805C3CB0 (--1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBU_GUID@@AEAUGroupResolverInternal@CGroupsLayoutResolver@@@Z @ 0x1805C4324 (-GetItem@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefaultHas.c)
 *     ?_GetGroupSizeWithMarginFromLayoutResolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@PEAUCSize@Geometry@@@Z @ 0x1805C5408 (-_GetGroupSizeWithMarginFromLayoutResolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@.c)
 *     ?_GetResolverBoundsWithMargins@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@PEAUCRect@Geometry@@@Z @ 0x1805C54BC (-_GetResolverBoundsWithMargins@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@PEAUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CGroupsLayoutResolver::_EnsureConsistencyWithResolverBounds(
        CGroupsLayoutResolver *this,
        const struct _GUID *a2)
{
  int Item; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct IItemLayoutResolver *v7; // r14
  __int64 v8; // rax
  __int64 v9; // rax
  int v11; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+24h] [rbp-2Ch]
  struct IItemLayoutResolver *v13[2]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *(_OWORD *)v13 = 0LL;
  Item = CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 288,
           (__int64)a2,
           (__int64 *)v13);
  v5 = Item;
  if ( Item < 0 )
  {
    v6 = 449LL;
LABEL_24:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\groupslayoutresolver.cpp",
      (const char *)(unsigned int)Item);
    goto LABEL_26;
  }
  v7 = v13[0];
  v11 = 0;
  v12 = 0;
  Item = CGroupsLayoutResolver::_GetGroupSizeWithMarginFromLayoutResolver(this, v13[0], (struct Geometry::CSize *)&v11);
  v5 = Item;
  if ( Item < 0 )
  {
    v6 = 452LL;
    goto LABEL_24;
  }
  if ( v12 != *((_DWORD *)this + 67) + *((_DWORD *)this + 69)
    || !(*(unsigned __int8 (__fastcall **)(struct IItemLayoutResolver *))(*(_QWORD *)v7 + 168LL))(v7) )
  {
    v8 = *((_QWORD *)this + 31) - *(_QWORD *)&a2->Data1;
    if ( !v8 )
      v8 = *((_QWORD *)this + 32) - *(_QWORD *)a2->Data4;
    if ( v8 && !*((_BYTE *)this + 244)
      || (Item = (*(__int64 (__fastcall **)(CGroupsLayoutResolver *))(*(_QWORD *)this + 272LL))(this),
          v5 = Item,
          Item >= 0) )
    {
      v14[0] = 0LL;
      v14[1] = 0LL;
      Item = CGroupsLayoutResolver::_GetResolverBoundsWithMargins(this, a2, (struct Geometry::CRect *)v14);
      v5 = Item;
      if ( Item >= 0 )
      {
        Item = (*(__int64 (__fastcall **)(CGroupsLayoutResolver *, const struct _GUID *, _QWORD *, __int64))(*(_QWORD *)this + 344LL))(
                 this,
                 a2,
                 v14,
                 1LL);
        v5 = Item;
        if ( Item >= 0 )
        {
          v9 = *((_QWORD *)this + 31);
          if ( !v9 )
            v9 = *((_QWORD *)this + 32);
          if ( v9 && !*((_BYTE *)this + 244)
            || (Item = (*(__int64 (__fastcall **)(CGroupsLayoutResolver *))(*(_QWORD *)this + 264LL))(this),
                v5 = Item,
                Item >= 0) )
          {
            v5 = 0;
            goto LABEL_26;
          }
          v6 = 486LL;
        }
        else
        {
          v6 = 479LL;
        }
      }
      else
      {
        v6 = 478LL;
      }
    }
    else
    {
      v6 = 470LL;
    }
    goto LABEL_24;
  }
  v5 = -2147467259;
LABEL_26:
  CGroupsLayoutResolver::GroupResolverInternal::~GroupResolverInternal((CGroupsLayoutResolver::GroupResolverInternal *)v13);
  return v5;
}
