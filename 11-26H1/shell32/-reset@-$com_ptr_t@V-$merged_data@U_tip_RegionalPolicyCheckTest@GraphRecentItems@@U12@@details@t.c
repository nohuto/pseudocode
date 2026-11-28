/*
 * XREFs of ?reset@?$com_ptr_t@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1804DAE80
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D9924 (--1-$test_data_control@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@detai.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804DB154 (-start@-$tip_test@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@ti.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@AEAAKXZ @ 0x1804DA580 (-Release@-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@AEAAKX.c)
 */

volatile signed __int32 *__fastcall wil::com_ptr_t<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>,wil::err_returncode_policy>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>::Release(result);
  return result;
}
