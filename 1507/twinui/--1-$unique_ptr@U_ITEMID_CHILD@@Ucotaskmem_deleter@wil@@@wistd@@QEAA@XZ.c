/*
 * XREFs of ??1?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x1801E2AC4
 * Callers:
 *     _CopyAllHiddenData_::_1_::dtor$3 @ 0x1801E3CA3 (_CopyAllHiddenData_--_1_--dtor$3.c)
 *     _CopyAllHiddenData_::_1_::dtor$6 @ 0x1801E3CC7 (_CopyAllHiddenData_--_1_--dtor$6.c)
 *     _CopyAllHiddenData_::_1_::dtor$8 @ 0x1801E3CDF (_CopyAllHiddenData_--_1_--dtor$8.c)
 *     _CopyAllHiddenData_::_1_::dtor$0_0 @ 0x1801E3E70 (_CopyAllHiddenData_--_1_--dtor$0_0.c)
 *     _CopyAllHiddenData_::_1_::dtor$1_0 @ 0x1801E3E7C (_CopyAllHiddenData_--_1_--dtor$1_0.c)
 *     _wil::GetAbsoluteIdList_::_1_::dtor$0 @ 0x1801E433C (_wil--GetAbsoluteIdList_--_1_--dtor$0.c)
 *     _wil::GetChildIdList_::_1_::dtor$0 @ 0x1801E454D (_wil--GetChildIdList_--_1_--dtor$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch_::_1_::dtor$5 @ 0x1801E7F79 (_CBrokeredLauncher--CLaunchHelper--_GetSelectedIDListArrayForFolderLaunch_--_1_--dtor$5.c)
 *     _CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder_::_1_::dtor$5 @ 0x1801E830F (_CBrokeredLauncher--CLaunchHelper--_InnerCheckRequirementsAndLaunchFolder_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>::~unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
