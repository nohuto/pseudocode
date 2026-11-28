/*
 * XREFs of ??1?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD574
 * Callers:
 *     _CopyAllHiddenData_::_1_::dtor$2 @ 0x1801E3C97 (_CopyAllHiddenData_--_1_--dtor$2.c)
 *     _CopyAllHiddenData_::_1_::dtor$5 @ 0x1801E3CBB (_CopyAllHiddenData_--_1_--dtor$5.c)
 *     _CAppInstanceFolder::GetAttributesOf_::_1_::dtor$0 @ 0x1803CF640 (_CAppInstanceFolder--GetAttributesOf_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::GetDetailsEx_::_1_::dtor$0 @ 0x1803CF7E9 (_CAppInstanceFolder--GetDetailsEx_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$2 @ 0x1803CFAAD (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$2.c)
 *     _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$0 @ 0x1803D0137 (_CAppInstanceFolder--GetUIObjectOf_--_1_--dtor$0.c)
 *     _IsApp_::_1_::dtor$0 @ 0x18041588E (_IsApp_--_1_--dtor$0.c)
 *     _CPickerController::_CommitItemFromEditBoxText_::_1_::dtor$4 @ 0x18041932D (_CPickerController--_CommitItemFromEditBoxText_--_1_--dtor$4.c)
 *     _CPickerController::_CreateNewFolder_::_1_::dtor$4 @ 0x18041A201 (_CPickerController--_CreateNewFolder_--_1_--dtor$4.c)
 *     _CPickerController::_GetShellItemChild_::_1_::dtor$0 @ 0x18041BF0B (_CPickerController--_GetShellItemChild_--_1_--dtor$0.c)
 *     _CPickerController::_UpdateValidNameCharactersOnPendingNavigation_::_1_::dtor$0 @ 0x18041FDD4 (_CPickerController--_UpdateValidNameCharactersOnPendingNavigation_--_1_--dtor$0.c)
 *     _CFilePickerController::GetSaveDialogResults_::_1_::dtor$6 @ 0x18042580A (_CFilePickerController--GetSaveDialogResults_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<IShellFolder>::~ComPtr<IShellFolder>(__int64 *a1, volatile int *a2)
{
  return Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(a1, a2);
}
