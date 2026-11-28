/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18040AACC
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18040AAEC (--1-$test_data_control@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18040AB24 (--1-$tip_test@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@de.c)
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18040B0C0 (-CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18040ED38 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTi.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@AEAAKXZ @ 0x18040C70C (-Release@-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest,PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest>::Release(v1);
  return result;
}
