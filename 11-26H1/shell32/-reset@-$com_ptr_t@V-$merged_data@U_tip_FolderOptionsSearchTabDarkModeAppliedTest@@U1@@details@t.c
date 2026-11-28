/*
 * XREFs of ?reset@?$com_ptr_t@V?$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1804DAE58
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D98EC (--1-$test_data_control@V-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@det.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804DB0B4 (-start@-$tip_test@V-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@t.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1805117AC (-start@-$tip_test@V-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180512044 (-start@-$tip_test@V-$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@ti.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@AEAAKXZ @ 0x1804DA538 (-Release@-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@AEAAK.c)
 */

volatile signed __int32 *__fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_FolderOptionsSearchTabDarkModeAppliedTest,_tip_FolderOptionsSearchTabDarkModeAppliedTest>,wil::err_returncode_policy>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>::Release(result);
  return result;
}
