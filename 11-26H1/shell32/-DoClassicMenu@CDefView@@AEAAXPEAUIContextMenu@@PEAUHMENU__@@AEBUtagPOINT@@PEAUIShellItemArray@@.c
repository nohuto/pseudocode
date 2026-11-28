/*
 * XREFs of ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180213C34
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180019EE0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800DDE48 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@1@XZ @ 0x1800DDEA8 (--C-$tip_test@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$t.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800DE268 (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E121C (--1-$test_data_control@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800E1254 (-reset@-$com_ptr_t@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returnc.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800E1EB0 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18011AA14 (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x18013FF1C (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x180212F34 (-has_ever_started@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x180213E80 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802140C8 (--1-$test_watcher@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA@X.c)
 *     ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z @ 0x180214110 (-ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4.c)
 *     IsDesktopSpotlightUDKEnabled @ 0x180252CF4 (IsDesktopSpotlightUDKEnabled.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpotlightEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4BackgroundContextMenuOptionsTrackForSpotlightEnum@0@@Z @ 0x180330400 (--$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpot.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::DoClassicMenu(
        CDefView *this,
        struct IContextMenu *a2,
        HMENU a3,
        const struct tagPOINT *a4,
        struct IShellItemArray *a5)
{
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  _QWORD *v11; // rax
  int LocationContext; // ebx
  UINT MenuDefaultItem; // ebx
  __int64 *v14; // rbx
  __int64 v15; // r9
  __int64 v16; // rax
  unsigned int v17; // ebx
  bool v18; // [rsp+20h] [rbp-61h]
  __int128 v19; // [rsp+30h] [rbp-51h] BYREF
  void **v20; // [rsp+40h] [rbp-41h] BYREF
  _BYTE v21[48]; // [rsp+48h] [rbp-39h] BYREF
  __int64 v22; // [rsp+78h] [rbp-9h]

  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 && (unsigned __int8)IsDesktopSpotlightUDKEnabled() )
  {
    LODWORD(v19) = 1;
    FileExplorerTelemetry::BackgroundContextMenuOptionsClickTrackForSpotlight<enum FileExplorerTelemetry::BackgroundContextMenuOptionsTrackForSpotlightEnum>(&v19);
  }
  v9 = (_QWORD *)((char *)this + 1600);
  v10 = *((_QWORD *)this + 200);
  if ( !v10 || !tip2::details::shared_data<1,0,0>::is_running(v10 + 8) )
  {
    if ( *v9 && tip2::details::shared_data<0,0,1>::has_ever_started(*v9 + 8LL) )
      wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>::reset((void **)this + 200);
    v11 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::ensure_data((_QWORD *)this + 200);
    tip2::details::shared_data<1,0,0>::start(*v11 + 8LL, &v19);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                   (_QWORD *)this + 200,
                   (__int64 *)&v19)
              + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>((__int64 *)&v19);
    *((_DWORD *)this + 489) = 1;
    LocationContext = CDefView::GetLocationContext((__int64)this, a5);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                   (_QWORD *)this + 200,
                   (__int64 *)&v19)
              + 280) = LocationContext;
    tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>((__int64 *)&v19);
  }
  MenuDefaultItem = GetMenuDefaultItem(a3, 0, 0);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                 (_QWORD *)this + 200,
                 (__int64 *)&v19)
            + 292) = MenuDefaultItem;
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>((__int64 *)&v19);
  v14 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::ensure_data((_QWORD *)this + 200);
  v20 = &tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v21,
    (struct wil::details::IFailureCallback *)&v20,
    0LL,
    1);
  v16 = *v14;
  v22 = v16;
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 296));
  v18 = *((_BYTE *)this + 1568) == 0;
  LOBYTE(v15) = *((_BYTE *)this + 1517);
  v17 = FileExplorerContextMenu::ShowOwnerDrawAppliedHMenu(
          a3,
          *((_QWORD *)this + 90),
          *a4,
          v15,
          v18,
          *((_DWORD *)this + 282));
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                 (_QWORD *)this + 200,
                 (__int64 *)&v19)
            + 276) = v17;
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>((__int64 *)&v19);
  if ( *v9 )
    tip2::details::shared_data<1,0,0>::complete_without_lock(*v9 + 8LL);
  *((_DWORD *)this + 489) = *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                                           (_QWORD *)this + 200,
                                           (__int64 *)&v19)
                                      + 272);
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>((__int64 *)&v19);
  CDefView::Invoke((CDefView *)((char *)this + 440), a2, a5, a3, v17, *a4);
  tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>(&v20);
}
