/*
 * XREFs of ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callees:
 *     ??$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpotlightEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4BackgroundContextMenuOptionsTrackForSpotlightEnum@0@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@1@XZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     IsDesktopSpotlightUDKEnabled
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
  volatile signed __int32 **v11; // rax
  int LocationContext; // ebx
  UINT MenuDefaultItem; // ebx
  volatile signed __int32 **v14; // rbx
  volatile signed __int32 *v15; // rax
  unsigned int v16; // ebx
  __int128 v17; // [rsp+30h] [rbp-51h] BYREF
  void **v18; // [rsp+40h] [rbp-41h] BYREF
  char v19[48]; // [rsp+48h] [rbp-39h] BYREF
  volatile signed __int32 *v20; // [rsp+78h] [rbp-9h]

  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 && IsDesktopSpotlightUDKEnabled() )
  {
    LODWORD(v17) = 1;
    FileExplorerTelemetry::BackgroundContextMenuOptionsClickTrackForSpotlight<enum FileExplorerTelemetry::BackgroundContextMenuOptionsTrackForSpotlightEnum>((int *)&v17);
  }
  v9 = (_QWORD *)((char *)this + 1600);
  v10 = *((_QWORD *)this + 200);
  if ( !v10 || !tip2::details::shared_data<1,0,0>::is_running(v10 + 8) )
  {
    if ( *v9 && tip2::details::shared_data<0,0,1>::has_ever_started(*v9 + 8LL) )
    {
      wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)this + 200);
    }
    v11 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::ensure_data((volatile signed __int32 **)this + 200);
    tip2::details::shared_data<1,0,0>::start((__int64)(*v11 + 2), &v17);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                   (volatile signed __int32 **)this + 200,
                   (volatile signed __int32 **)&v17)
    + 68) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>((volatile signed __int32 **)&v17);
    *((_DWORD *)this + 489) = 1;
    LocationContext = CDefView::GetLocationContext((__int64)this, a5);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                   (volatile signed __int32 **)this + 200,
                   (volatile signed __int32 **)&v17)
    + 70) = LocationContext;
    tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>((volatile signed __int32 **)&v17);
  }
  MenuDefaultItem = GetMenuDefaultItem(a3, 0, 0);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                 (volatile signed __int32 **)this + 200,
                 (volatile signed __int32 **)&v17)
  + 73) = MenuDefaultItem;
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>((volatile signed __int32 **)&v17);
  v14 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::ensure_data((volatile signed __int32 **)this + 200);
  v18 = &tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v19,
    (struct wil::details::IFailureCallback *)&v18,
    0LL,
    1);
  v15 = *v14;
  v20 = v15;
  if ( v15 )
  {
    _InterlockedIncrement(v15 + 74);
  }
  v16 = FileExplorerContextMenu::ShowOwnerDrawAppliedHMenu(
          a3,
          *((HWND *)this + 90),
          (__int64)*a4,
          *((_BYTE *)this + 1517),
          *((_BYTE *)this + 1568) == 0,
          *((_DWORD *)this + 282));
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                 (volatile signed __int32 **)this + 200,
                 (volatile signed __int32 **)&v17)
  + 69) = v16;
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>((volatile signed __int32 **)&v17);
  if ( *v9 )
  {
    tip2::details::shared_data<1,0,0>::complete_without_lock(*v9 + 8LL);
  }
  *((_DWORD *)this + 489) = *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                                           (volatile signed __int32 **)this + 200,
                                           (volatile signed __int32 **)&v17)
                            + 68);
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>((volatile signed __int32 **)&v17);
  CDefView::Invoke((CDefView *)((char *)this + 440), a2, a5, a3, v16, *a4);
  tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>((__int64)&v18);
}
