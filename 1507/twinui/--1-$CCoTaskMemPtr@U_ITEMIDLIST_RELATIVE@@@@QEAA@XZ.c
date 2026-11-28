/*
 * XREFs of ??1?$CCoTaskMemPtr@U_ITEMIDLIST_RELATIVE@@@@QEAA@XZ @ 0x180411678
 * Callers:
 *     _HiddenProperties_CreateIDListWithPropStore_::_1_::dtor$1 @ 0x1801E0256 (_HiddenProperties_CreateIDListWithPropStore_--_1_--dtor$1.c)
 *     _CPickerController::_CommitItemFromEditBoxText_::_1_::dtor$5 @ 0x180419339 (_CPickerController--_CommitItemFromEditBoxText_--_1_--dtor$5.c)
 *     _CPickerController::_CreateNewFolder_::_1_::dtor$5 @ 0x18041A20D (_CPickerController--_CreateNewFolder_--_1_--dtor$5.c)
 *     _CPickerController::_GetResults_::_1_::dtor$0 @ 0x18041BC0F (_CPickerController--_GetResults_--_1_--dtor$0.c)
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$0 @ 0x18042D6AF (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$0.c)
 *     _CFilePickerController::_SetSaveFileTypes_::_1_::dtor$0 @ 0x18042DADD (_CFilePickerController--_SetSaveFileTypes_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>::~CCoTaskMemPtr<_ITEMIDLIST_RELATIVE>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
