/*
 * XREFs of ?Release@?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@AEAAKXZ @ 0x180341F3C
 * Callers:
 *     ?open_and_watch_errors@?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@2@XZ @ 0x180212DB0 (-open_and_watch_errors@-$tip_test@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180212F00 (--4-$com_ptr_t@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180213898 (--1-$test_data_control@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180213904 (--1-$com_ptr_t@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@Uerr_returncode_policy@wil.c)
 * Callees:
 *     ??1?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@QEAA@XZ @ 0x180212920 (--1-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 78);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>::~merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>((__int64)pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
