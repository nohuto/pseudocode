/*
 * XREFs of ?_IsShellItemReadOnly@CPickerController@@AEAA_NPEAUIShellItem@@@Z @ 0x18041CB1C
 * Callers:
 *     ?_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ @ 0x180418FBC (-_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ.c)
 *     ?_CommitSelectedItem@CPickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1804193C8 (-_CommitSelectedItem@CPickerController@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CPickerController::_IsShellItemReadOnly(CPickerController *this, struct IShellItem *a2)
{
  CPickerController *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, CPickerController **))a2->lpVtbl->GetAttributes)(
           a2,
           0x40000LL,
           &v3) == 0;
}
