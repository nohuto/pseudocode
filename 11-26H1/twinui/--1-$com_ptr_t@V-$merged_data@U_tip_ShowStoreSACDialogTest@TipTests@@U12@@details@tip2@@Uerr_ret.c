/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18012C84C
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18012C934 (--1-$test_data_control@V-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18012C96C (--1-$tip_test@V-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@tip2@@QE.c)
 *     ?CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18012E988 (-CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18013B0E0 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@AEAAKXZ @ 0x1801385D0 (-Release@-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>::Release(v1);
  return result;
}
