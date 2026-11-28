/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802136E0
 * Callers:
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@0@XZ @ 0x180212668 (--$open@V-$tip_test@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@@tip2@.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180212F60 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180213610 (--1-$test_data_control@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEA.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@1@XZ @ 0x180213654 (--C-$tip_test@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$tes.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18030EF24 (--1-$tip_test@V-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x180314A88 (-Release@-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>::Release(v1);
  return result;
}
