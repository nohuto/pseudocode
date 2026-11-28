/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D9984
 * Callers:
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ @ 0x1804DA37C (-IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ.c)
 *     ?IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ @ 0x1805B4FD0 (-IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ.c)
 *     _GraphRecentItems::IsDisabledByRegionalPolicy_::_1_::dtor$0 @ 0x1805D89BC (_GraphRecentItems--IsDisabledByRegionalPolicy_--_1_--dtor$0.c)
 *     _GraphRecentItems::IsGraphConnectedContentEnabled_::_1_::dtor$0 @ 0x1805D9FD4 (_GraphRecentItems--IsGraphConnectedContentEnabled_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804D98CC (--1-$com_ptr_t@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>,wil::err_returncode_policy>((void **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
