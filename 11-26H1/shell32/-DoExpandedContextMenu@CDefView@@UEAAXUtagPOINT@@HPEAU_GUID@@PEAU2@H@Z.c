/*
 * XREFs of ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z @ 0x180213AE0
 * Callers:
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$7 @ 0x1805D4B93 (_CDefView--DoCuratedContextMenu_--_1_--catch$7.c)
 * Callees:
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800B3DA8 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800D0938 (-DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800DDE48 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?Release@?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800E127C (-Release@-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18011AA14 (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@0@U_GUID@@@Z @ 0x180213BC4 (--$open@V-$tip_test@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@@tip.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802140F0 (--1-$com_ptr_t@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDefView::DoExpandedContextMenu(
        CDefView *this,
        struct tagPOINT a2,
        int a3,
        struct _GUID *a4,
        struct tagPOINT *a5,
        int a6)
{
  struct IUnknown **v6; // rdi
  __int64 *v9; // rax
  volatile signed __int32 *v10; // rcx
  __int64 v11; // rdx
  _QWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  struct tagPOINT v14; // [rsp+40h] [rbp-28h] BYREF

  v6 = (struct IUnknown **)((char *)this - 440);
  v14 = a2;
  *((_BYTE *)this + 1512) = a6 != 0;
  if ( a4 )
  {
    v13 = (__int128)*a4;
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>>(
      v12,
      &v13);
    if ( v12[0] && tip2::details::shared_data<1,0,0>::is_running(v12[0] + 8LL) )
    {
      v9 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::ensure_data(v12);
      v10 = (volatile signed __int32 *)*((_QWORD *)this + 145);
      v11 = *v9;
      *((_QWORD *)this + 145) = *v9;
      if ( v11 )
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 296));
      if ( v10 )
        tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>::Release(v10);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>(v12);
  }
  if ( a3 )
    CDefView::DoSelectionContextMenu(v6, &v14, 1);
  else
    CDefView::DoBackgroundContextMenu((CDefView *)v6, &v14, 1);
}
