/*
 * XREFs of ?v_PersistState@CPickerController@@MEAAJXZ @ 0x1804208D0
 * Callers:
 *     ?v_PersistState@CFilePickerController@@EEAAJXZ @ 0x18042F2E0 (-v_PersistState@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x18043FC7C (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?PersistLastSort@CPickerStatePersistence@@QEAAJK@Z @ 0x18043FDFC (-PersistLastSort@CPickerStatePersistence@@QEAAJK@Z.c)
 */

__int64 __fastcall CPickerController::v_PersistState(struct IShellItem **this)
{
  CPickerStatePersistence *v1; // rsi
  __int64 result; // rax
  struct IShellItem *v4; // rdi
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CPickerStatePersistence *)(this + 40);
  result = CPickerStatePersistence::PersistLastLocation((CPickerStatePersistence *)(this + 40), this[81]);
  if ( (int)result >= 0 )
  {
    v4 = this[92];
    if ( v4 )
    {
      result = ((__int64 (__fastcall *)(struct IShellItem *, unsigned int *))v4->lpVtbl->Compare)(v4, &v5);
      if ( (int)result >= 0 )
        return CPickerStatePersistence::PersistLastSort(v1, v5);
    }
  }
  return result;
}
