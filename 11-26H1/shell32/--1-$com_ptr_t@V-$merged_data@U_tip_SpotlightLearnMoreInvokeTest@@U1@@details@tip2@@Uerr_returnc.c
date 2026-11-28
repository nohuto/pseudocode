/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18026940C
 * Callers:
 *     ?Invoke@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180269170 (-Invoke@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804F0AAC (--1-$test_data_control@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804F0B54 (--1-$test_watcher@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804F1BAC (-start@-$tip_test@V-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@@tip2@@QE.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@AEAAKXZ @ 0x1804F1458 (-Release@-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>::Release(v1);
  return result;
}
