/*
 * XREFs of ?_CommitSaveResult@CPickerController@@AEAAJXZ @ 0x180419364
 * Callers:
 *     ?v_OnCommit@CPickerController@@MEAAJXZ @ 0x180420740 (-v_OnCommit@CPickerController@@MEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ @ 0x180418FBC (-_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ.c)
 *     ?_CommitSelectedItem@CPickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1804193C8 (-_CommitSelectedItem@CPickerController@@AEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CPickerController::_CommitSaveResult(CPickerController *this)
{
  struct IShellItem *v1; // rdx
  int v3; // eax
  unsigned int v4; // esi

  v1 = (struct IShellItem *)*((_QWORD *)this + 44);
  if ( v1 )
    v3 = CPickerController::_CommitSelectedItem(this, v1);
  else
    v3 = CPickerController::_CommitItemFromEditBoxText(this);
  v4 = v3;
  if ( v3 < 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 64LL))(*((_QWORD *)this + 51));
  return v4;
}
