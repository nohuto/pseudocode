/*
 * XREFs of ?OnFolderValidationCompleted@CPickerController@@UEAAJJPEAUIShellItem@@@Z @ 0x180416000
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DisplayTargetLibraryFolderValidationError@CPickerController@@AEAAJJPEAUIShellItem@@@Z @ 0x18041B054 (-_DisplayTargetLibraryFolderValidationError@CPickerController@@AEAAJJPEAUIShellItem@@@Z.c)
 *     ?_EnableUITree@CPickerController@@IEAAXXZ @ 0x18041B314 (-_EnableUITree@CPickerController@@IEAAXXZ.c)
 */

__int64 __fastcall CPickerController::OnFolderValidationCompleted(
        CPickerController *this,
        int a2,
        struct IShellItem *a3)
{
  CPickerController *v3; // rsi
  __int64 v7; // rax

  v3 = (CPickerController *)((char *)this - 216);
  CPickerController::_EnableUITree((CPickerController *)((char *)this - 216));
  if ( a2 >= 0 )
  {
    v7 = *((_QWORD *)this - 23);
    *((_DWORD *)this + 266) = 1;
    (*(void (__fastcall **)(char *))(v7 + 24))((char *)this - 184);
  }
  else
  {
    *((_DWORD *)this + 266) = 0;
    CPickerController::_DisplayTargetLibraryFolderValidationError(v3, a2, a3);
  }
  return 0LL;
}
