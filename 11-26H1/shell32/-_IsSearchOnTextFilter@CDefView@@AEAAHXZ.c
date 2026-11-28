/*
 * XREFs of ?_IsSearchOnTextFilter@CDefView@@AEAAHXZ @ 0x18013BF0C
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18013BC94 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x1801F4E90 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180345D98 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_WordwheelHasMeaningfullyChanged@CDefView@@AEAAHPEBG0@Z @ 0x18034C180 (-_WordwheelHasMeaningfullyChanged@CDefView@@AEAAHPEBG0@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18003FC34 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::_IsSearchOnTextFilter(struct IViewSettings **this)
{
  return IViewSettings_GetFolderFlags(this[173]) & 0x40000000;
}
