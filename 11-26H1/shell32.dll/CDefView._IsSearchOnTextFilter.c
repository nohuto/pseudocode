/*
 * XREFs of ?_IsSearchOnTextFilter@CDefView@@AEAAHXZ
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_WordwheelHasMeaningfullyChanged@CDefView@@AEAAHPEBG0@Z
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 */

__int64 __fastcall CDefView::_IsSearchOnTextFilter(struct IViewSettings **this)
{
  return IViewSettings_GetFolderFlags(this[173]) & 0x40000000;
}
