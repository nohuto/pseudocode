/*
 * XREFs of ?_UpdateThemeColorsOnNavigation@CPickerController@@AEAAXPEAUIShellItem@@@Z @ 0x18041FA58
 * Callers:
 *     ?_CreateDUITree@CPickerController@@AEAAJXZ @ 0x180419A18 (-_CreateDUITree@CPickerController@@AEAAJXZ.c)
 *     ?_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z @ 0x18041AC80 (-_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180415254 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 */

void __fastcall CPickerController::_UpdateThemeColorsOnNavigation(CPickerController *this, struct IShellItem *a2)
{
  unsigned int Color; // ebp
  int v5; // esi
  CPickerController *v6; // rcx
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rcx
  __int64 v9; // rsi
  _BYTE v10[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+40h] [rbp-28h]
  unsigned int v13; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+18h] BYREF

  Color = CImmersiveColor::GetColor(0x408u);
  v5 = 0;
  if ( (int)CPickerController::GetThemeColorsForShellItem(v6, a2, &v13, &v14) >= 0 )
  {
    Color = v13;
    LOBYTE(v5) = BYTE2(v14) + 5 * BYTE1(v14) + 2 * (unsigned __int8)v14 > 1024;
    v5 += 2;
  }
  if ( Color != *((_DWORD *)this + 316) || v5 != *((_DWORD *)this + 317) )
  {
    if ( v5 != *((_DWORD *)this + 317) )
    {
      v7 = (DirectUI::Element *)*((_QWORD *)this + 70);
      v11 = PickerThemeChangeEventType;
      v12 = v5;
      DirectUI::Element::BroadcastEvent(v7, (struct DirectUI::Event *)v10);
    }
    v8 = (DirectUI::Element *)*((_QWORD *)this + 70);
    *((_DWORD *)this + 316) = Color;
    *((_DWORD *)this + 317) = v5;
    DirectUI::Element::SetBackgroundColor(v8, Color);
    v9 = *((_QWORD *)this + 96);
    if ( v9 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 48LL))(
        *((_QWORD *)this + 96),
        *((unsigned int *)this + 316),
        *((unsigned int *)this + 317));
  }
}
