/*
 * XREFs of ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1800E0FCC
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x180205190 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180336DD8 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x180344E34 (-ShouldShowMiniMenu@CDefView@@AEAA_NI@Z.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BC3D8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800DF6D4 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@A.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800DF72C (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800E02A0 (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?Release@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800E1C84 (-Release@-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180238AFC (-reset@-$com_ptr_t@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returnco.c)
 */

__int64 *__fastcall CDefView::TryGetContextMenuPresenter(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  HRESULT Service; // eax
  volatile signed __int32 *v6; // rbx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImageManagerProvider>>(a2);
  Service = IUnknown_QueryService(
              *(IUnknown **)(a1 + 640),
              &GUID_b306c5b1_b4f2_473c_b6ff_701b246ce2d2,
              &GUID_37a472f7_63cf_4ccf_a88b_5231a3c7d8b6,
              (void **)v4);
  if ( Service == -2147221164 || Service == -2147467259 || Service == -2147467263 || Service == -2147024770 )
  {
    v6 = (volatile signed __int32 *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::ensure_data((void **)(a1 + 1576));
    pv = (LPVOID)v6;
    if ( v6 )
      _InterlockedIncrement(v6 + 76);
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v6 + 2));
    *((_BYTE *)v6 + 292) = 1;
    if ( v6 )
    {
      tip2::details::shared_data<1,0,0>::end_update((__int64)(v6 + 2));
      wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>,wil::err_returncode_policy>::reset(&pv);
      if ( pv )
        tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::Release(pv);
    }
  }
  return a2;
}
