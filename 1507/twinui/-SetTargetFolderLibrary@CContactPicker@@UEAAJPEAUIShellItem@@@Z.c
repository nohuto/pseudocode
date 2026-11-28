/*
 * XREFs of ?SetTargetFolderLibrary@CContactPicker@@UEAAJPEAUIShellItem@@@Z @ 0x1803C8F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactPicker::SetTargetFolderLibrary(CContactPicker *this, struct IShellItem *a2)
{
  return CContactPicker::_FailIfCallerInAppContainer(this);
}
