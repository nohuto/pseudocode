/*
 * XREFs of ?open_and_watch_errors@?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@2@XZ @ 0x180212DB0
 * Callers:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18011AB38 (--$open_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip.c)
 * Callees:
 *     ??0?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x1800E3B14 (--0-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z.c)
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x1800E3C08 (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z.c)
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@2@XZ @ 0x180212E48 (-watch_errors@-$tip_test@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA-AV-$.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180212F00 (--4-$com_ptr_t@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil.c)
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x180212F34 (-has_ever_started@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180214A38 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?Release@?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@AEAAKXZ @ 0x180341F3C (-Release@-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall tip2::tip_test<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>::open_and_watch_errors(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  LPVOID v7; // rax
  wil::details::in1diag3 *v8; // rcx
  LPVOID pv[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  if ( !v4 || (unsigned __int8)tip2::details::shared_data<0,0,1>::has_ever_started(v4 + 8) )
  {
    v7 = CoTaskMemAlloc(0x148uLL);
    if ( !v7 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v8);
    pv[0] = (LPVOID)tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>(
                      (__int64)v7,
                      0LL);
    wil::com_ptr_t<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>,wil::err_returncode_policy>::operator=(
      a1,
      pv);
    if ( pv[0] )
      tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>::Release(pv[0]);
  }
  else
  {
    tip2::details::shared_data<1,0,0>::open_without_lock(v5, 0LL, v6);
  }
  tip2::tip_test<tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>>::watch_errors(a1, a2);
  return a2;
}
