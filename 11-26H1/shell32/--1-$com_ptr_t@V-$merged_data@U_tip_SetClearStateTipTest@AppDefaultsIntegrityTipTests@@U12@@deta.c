/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1805C1F28
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805C1F48 (--1-$test_data_control@V-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1805C5DD8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@.c)
 *     TryToSetClearStateAndToast @ 0x1805C7B68 (TryToSetClearStateAndToast.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@AEAAKXZ @ 0x1805C4C74 (-Release@-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>::Release(v1);
  return result;
}
