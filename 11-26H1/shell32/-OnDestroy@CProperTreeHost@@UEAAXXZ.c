/*
 * XREFs of ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x1803B24B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800AAFE0 (-is_running@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800DEF30 (-complete@-$tip_test@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXXZ.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@1@XZ @ 0x1800E0EB0 (--C-$tip_test@V-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E1168 (--1-$test_data_control@V-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800E2D44 (-complete@-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@ti.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18011AA14 (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x1801809D0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ @ 0x18022F760 (-NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ @ 0x180242E98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CProperTreeHost::OnDestroy(CProperTreeHost *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  LPVOID v6; // [rsp+30h] [rbp+8h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
    CProperTreeHost::NavigateAsyncCancel(this);
  CProperTreeHost::SetSite((IUnknown **)this + 40, 0LL);
  IUnknown_SetSite(*((IUnknown **)this + 52), 0LL);
  CoDisconnectObject((LPUNKNOWN)(((unsigned __int64)this + 384) & -(__int64)(this != 0LL)), 0);
  v2 = *((_QWORD *)this + 52);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, *((unsigned int *)this + 108));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 52) + 16LL))(*((_QWORD *)this + 52));
    *((_QWORD *)this + 52) = 0LL;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 69);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 70);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 72);
  *((_BYTE *)this + 424) = 1;
  v3 = *((_QWORD *)this + 74);
  if ( v3 )
  {
    if ( tip2::details::shared_data<1,0,0>::is_running(v3 + 8) )
    {
      v4 = *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::operator->(
                          (__int64)this + 592,
                          (__int64 *)&v6)
                     + 272);
      tip2::test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::~test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>(&v6);
      if ( v4 != 1 )
        tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)this + 74);
    }
  }
  v5 = *((_QWORD *)this + 75);
  if ( v5 && tip2::details::shared_data<0,0,0>::is_running(v5 + 8) )
    tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::complete((__int64 *)this + 75);
  DirectUI::HWNDHost::OnDestroy(this);
}
