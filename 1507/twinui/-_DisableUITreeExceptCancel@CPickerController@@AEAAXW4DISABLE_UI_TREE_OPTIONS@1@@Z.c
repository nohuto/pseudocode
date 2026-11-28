/*
 * XREFs of ?_DisableUITreeExceptCancel@CPickerController@@AEAAXW4DISABLE_UI_TREE_OPTIONS@1@@Z @ 0x18041A7F4
 * Callers:
 *     ?OnSelectAll@CPickerController@@UEAAJXZ @ 0x180417520 (-OnSelectAll@CPickerController@@UEAAJXZ.c)
 *     ?OnSelectCurrentLocation@CPickerController@@UEAAJXZ @ 0x180417690 (-OnSelectCurrentLocation@CPickerController@@UEAAJXZ.c)
 *     ?_ValidateTargetLibraryFolder@CPickerController@@AEAAJXZ @ 0x180420084 (-_ValidateTargetLibraryFolder@CPickerController@@AEAAJXZ.c)
 *     ?v_OnCommit@CPickerController@@MEAAJXZ @ 0x180420740 (-v_OnCommit@CPickerController@@MEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall CPickerController::_DisableUITreeExceptCancel(__int64 a1, int a2)
{
  int result; // eax
  DirectUI::Element *v5; // rcx

  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 752) + 40LL))(*(_QWORD *)(a1 + 752), 0LL);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 736) + 72LL))(*(_QWORD *)(a1 + 736), 0LL);
  v5 = *(DirectUI::Element **)(a1 + 728);
  if ( v5 )
  {
    if ( a2 != 1 )
      return DirectUI::Element::SetEnabled(v5, 0);
  }
  return result;
}
