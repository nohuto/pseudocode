/*
 * XREFs of ?start@?$tip_test@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804D888C
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1801F90BC (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 * Callees:
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800DE6D4 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x180212F34 (-has_ever_started@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180214A38 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??0?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@QEAA@XZ @ 0x1802A4214 (--0-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804D2CFC (--1-$com_ptr_t@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@Uerr.c)
 *     ?Release@?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x1804D5DFC (-Release@-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1804D8764 (-reset@-$com_ptr_t@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@.c)
 */

_OWORD *__fastcall tip2::tip_test<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::start(
        volatile signed __int32 **a1,
        _OWORD *a2)
{
  volatile signed __int32 *v4; // rcx
  LPVOID v5; // rax
  wil::details::in1diag3 *v6; // rcx
  __int64 SavedWindowsRestoreTabsTip; // rax
  volatile signed __int32 *v8; // rcx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a1;
  if ( v4 && tip2::details::shared_data<0,0,1>::has_ever_started((__int64)(v4 + 2)) )
    wil::com_ptr_t<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>,wil::err_returncode_policy>::reset(a1);
  if ( !*a1 )
  {
    v5 = CoTaskMemAlloc(0x128uLL);
    if ( !v5 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v6);
    SavedWindowsRestoreTabsTip = tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>((__int64)v5);
    v8 = *a1;
    v10 = 0LL;
    *a1 = (volatile signed __int32 *)SavedWindowsRestoreTabsTip;
    if ( v8 )
      tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>::Release(v8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>,wil::err_returncode_policy>(&v10);
  }
  tip2::details::shared_data<0,0,0>::start((__int64)(*a1 + 2), a2);
  return a2;
}
