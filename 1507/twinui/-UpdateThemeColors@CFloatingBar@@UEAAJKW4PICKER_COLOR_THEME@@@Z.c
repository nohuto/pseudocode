/*
 * XREFs of ?UpdateThemeColors@CFloatingBar@@UEAAJKW4PICKER_COLOR_THEME@@@Z @ 0x180434360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFloatingBar::UpdateThemeColors(__int64 a1, unsigned int a2, int a3)
{
  DirectUI::Element *v6; // rcx
  _BYTE v8[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+40h] [rbp-18h]

  if ( a2 != *(_DWORD *)(a1 + 184) || a3 != *(_DWORD *)(a1 + 188) )
  {
    v6 = *(DirectUI::Element **)(a1 + 56);
    if ( v6 && a3 != *(_DWORD *)(a1 + 188) )
    {
      v9 = PickerThemeChangeEventType;
      v10 = a3;
      DirectUI::Element::BroadcastEvent(v6, (struct DirectUI::Event *)v8);
    }
    *(_DWORD *)(a1 + 184) = a2;
    *(_DWORD *)(a1 + 188) = a3;
    DirectUI::Element::SetBackgroundColor(*(DirectUI::Element **)(a1 + 56), a2);
  }
  return 0LL;
}
