/*
 * XREFs of ?OnBasketItemIndicated@CPickerController@@UEAAJPEAUIShellItem@@@Z @ 0x180415A10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ToggleSelection@CPickerController@@AEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x18041EB5C (-_ToggleSelection@CPickerController@@AEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 */

__int64 __fastcall CPickerController::OnBasketItemIndicated(CPickerController *this, struct IShellItem *a2)
{
  if ( (*(_BYTE *)(*((_QWORD *)this + 43) + 12LL) & 0x10) != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 27) + 32LL))(
             *((_QWORD *)this + 27),
             a2);
  else
    return CPickerController::_ToggleSelection((CPickerController *)((char *)this - 32), a2, 0LL);
}
