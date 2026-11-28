/*
 * XREFs of ?CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z @ 0x1802B9990
 * Callers:
 *     _lambda_7de920f68864d2575a21823f9fa79c3f_::operator() @ 0x1802B3B44 (_lambda_7de920f68864d2575a21823f9fa79c3f_--operator().c)
 *     ?_OnItemsUpdated@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802BBDE4 (-_OnItemsUpdated@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FindGroup@CGroupShaper@GridGrouping@@AEBAJ_KPEAPEAVCGroup@2@@Z @ 0x1802BA6CC (-_FindGroup@CGroupShaper@GridGrouping@@AEBAJ_KPEAPEAVCGroup@2@@Z.c)
 *     ?_GetGroupInfoExtractor@CGroupShaper@GridGrouping@@AEAAPEAVCGroupInfoExtractor@2@XZ @ 0x1802BAE10 (-_GetGroupInfoExtractor@CGroupShaper@GridGrouping@@AEAAPEAVCGroupInfoExtractor@2@XZ.c)
 *     ?DoesItemExist@CGroup@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802BC9B0 (-DoesItemExist@CGroup@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z.c)
 *     ?CreateEmpty@CGroupItem@GridGrouping@@SAJIW4GROUP_ID@2@PEAPEAV12@@Z @ 0x1802BD6F4 (-CreateEmpty@CGroupItem@GridGrouping@@SAJIW4GROUP_ID@2@PEAPEAV12@@Z.c)
 *     ?Delete@CGroupItem@GridGrouping@@QEAAXXZ @ 0x1802BD768 (-Delete@CGroupItem@GridGrouping@@QEAAXXZ.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::CheckItemChanged(
        GridGrouping::CGroupShaper *this,
        unsigned int a2,
        bool *a3)
{
  __int64 v3; // rdi
  struct GridGrouping::CGroupInfoExtractor *GroupInfoExtractor; // rdi
  int Group; // ebx
  struct GridGrouping::CGroupItem *v10; // [rsp+20h] [rbp-10h] BYREF
  struct GridGrouping::CGroup *v11; // [rsp+28h] [rbp-8h] BYREF
  bool v12; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+50h] BYREF
  struct IShellItem *v14; // [rsp+88h] [rbp+58h] BYREF

  v3 = *((_QWORD *)this + 3);
  *a3 = 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  (*(void (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v3 + 120LL))(v3, a2, &v14);
  GroupInfoExtractor = GridGrouping::CGroupShaper::_GetGroupInfoExtractor(this);
  Group = (**(__int64 (__fastcall ***)(struct GridGrouping::CGroupInfoExtractor *, _QWORD, struct IShellItem *, unsigned int *))GroupInfoExtractor)(
            GroupInfoExtractor,
            a2,
            v14,
            &v13);
  if ( Group >= 0 )
  {
    v12 = 0;
    Group = GridGrouping::CGroupItem::CreateEmpty(a2, v13, &v10);
    if ( Group >= 0 )
    {
      Group = GridGrouping::CGroupShaper::_FindGroup(this, (int)v13, &v11);
      if ( Group >= 0 )
      {
        Group = GridGrouping::CGroup::DoesItemExist(v11, v14, v10, &v12);
        if ( Group >= 0 )
          *a3 = !v12;
      }
      GridGrouping::CGroupItem::Delete(v10);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)Group;
}
