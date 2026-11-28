/*
 * XREFs of ?_EnableUITree@CPickerController@@IEAAXXZ @ 0x18041B314
 * Callers:
 *     ?OnFolderValidationCompleted@CPickerController@@UEAAJJPEAUIShellItem@@@Z @ 0x180416000 (-OnFolderValidationCompleted@CPickerController@@UEAAJJPEAUIShellItem@@@Z.c)
 *     ?_SelectAllWorker@CPickerController@@AEAAJXZ @ 0x18041DE70 (-_SelectAllWorker@CPickerController@@AEAAJXZ.c)
 *     ?_ValidateTargetLibraryFolder@CPickerController@@AEAAJXZ @ 0x180420084 (-_ValidateTargetLibraryFolder@CPickerController@@AEAAJXZ.c)
 *     ?ProvideCurrentLocation@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x18042BCC0 (-ProvideCurrentLocation@CFilePickerController@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CPickerController::_EnableUITree(CPickerController *this, __int64 a2)
{
  __int64 v3; // rdx
  DirectUI::Element *v4; // rcx

  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 94) + 40LL))(*((_QWORD *)this + 94), a2);
  LOBYTE(v3) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 92) + 72LL))(*((_QWORD *)this + 92), v3);
  v4 = (DirectUI::Element *)*((_QWORD *)this + 91);
  if ( v4 )
    DirectUI::Element::SetEnabled(v4, 1);
}
