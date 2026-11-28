/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804F0BA4
 * Callers:
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance @ 0x1804F1E40 (CDesktopSpotlightNextContextMenuVerb_CreateInstance.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804F0A8C (--1-$com_ptr_t@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@deta.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>::~test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>,wil::err_returncode_policy>((void **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
