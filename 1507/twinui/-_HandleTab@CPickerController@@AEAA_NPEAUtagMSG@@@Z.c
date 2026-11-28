/*
 * XREFs of ?_HandleTab@CPickerController@@AEAA_NPEAUtagMSG@@@Z @ 0x18041BFC4
 * Callers:
 *     ?_TranslateAccelerator@CPickerController@@AEAA_NPEAUtagMSG@@@Z @ 0x18041EF7C (-_TranslateAccelerator@CPickerController@@AEAA_NPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?_GetCurrentFocusPane@CPickerController@@AEAA?AW4PICKERPANE@@XZ @ 0x18041B73C (-_GetCurrentFocusPane@CPickerController@@AEAA-AW4PICKERPANE@@XZ.c)
 *     ?_TranslateAcceleratorForPane@CPickerController@@AEAAJW4PICKERPANE@@PEAUtagMSG@@W4TRANSLATE_ACCELERATOR_FOR_PANE_OPTION@1@@Z @ 0x18041F0B0 (-_TranslateAcceleratorForPane@CPickerController@@AEAAJW4PICKERPANE@@PEAUtagMSG@@W4TRANSLATE_ACCE.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18051374C (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

bool __fastcall CPickerController::_HandleTab(HWND *this, struct tagMSG *a2)
{
  int v4; // ebp
  unsigned int CurrentFocusPane; // esi
  int v6; // r13d
  int v7; // r15d
  int v8; // edi
  HWND v9; // rcx

  v4 = 1;
  CurrentFocusPane = CPickerController::_GetCurrentFocusPane((__int64)this);
  v6 = IsVK_TABCycler(a2);
  v7 = 0;
  do
  {
    if ( v7 > 2 )
      break;
    v4 = CPickerController::_TranslateAcceleratorForPane(this, CurrentFocusPane, a2, 1LL);
    if ( v4 == 1 )
    {
      v8 = CurrentFocusPane + v6;
      if ( (int)(CurrentFocusPane + v6) >= 0 )
      {
        if ( v8 > 2 )
          v8 = 0;
      }
      else
      {
        v8 = 2;
      }
      if ( CurrentFocusPane == 2 )
      {
        v9 = this[86];
        *((_BYTE *)this + 1139) = 1;
        SetFocus(v9);
        *((_BYTE *)this + 1139) = 0;
      }
      CurrentFocusPane = v8;
    }
    ++v7;
  }
  while ( v4 == 1 );
  return v4 == 0;
}
