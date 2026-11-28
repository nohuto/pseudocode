/*
 * XREFs of ?OnItemActivated@CPickerController@@UEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x180416090
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180023148 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4 (-_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_ToggleSelection@CPickerController@@AEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x18041EB5C (-_ToggleSelection@CPickerController@@AEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 */

__int64 __fastcall CPickerController::OnItemActivated(
        CPickerController *this,
        IUnknown *a2,
        enum TOUCHVIEW_VIEW_RESPONSE *a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  *(_DWORD *)a3 = 0;
  if ( (unsigned int)IShellItem_IsFolder((struct IShellItem *)a2) )
    return (unsigned int)CPickerController::_NavigateTo((CPickerController *)((char *)this - 56), a2);
  if ( (*(_BYTE *)(*((_QWORD *)this + 40) + 12LL) & 0x10) == 0 )
    return (unsigned int)CPickerController::_ToggleSelection(
                           (CPickerController *)((char *)this - 56),
                           (struct IShellItem *)a2,
                           a3);
  return v4;
}
