/*
 * XREFs of ?SetUNCBarVisible@CBasketActionBar@@UEAAJ_NW4BAR_SWITCH_OPTIONS@@@Z @ 0x180433BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 *     ?AnimateBarElementSwitch@CFloatingBar@@QEAAJPEAVElement@DirectUI@@0W4BAR_SWITCH_OPTIONS@@@Z @ 0x1804309E0 (-AnimateBarElementSwitch@CFloatingBar@@QEAAJPEAVElement@DirectUI@@0W4BAR_SWITCH_OPTIONS@@@Z.c)
 */

__int64 __fastcall CBasketActionBar::SetUNCBarVisible(__int64 a1, char a2)
{
  DirectUI::Element *v4; // rdx
  int v5; // r8d
  DirectUI::Element *v6; // r10
  int v7; // r8d
  unsigned int v8; // r9d
  DirectUI::Element *v9; // r8
  int v10; // edi

  if ( *(_QWORD *)(a1 - 184) && *(_QWORD *)(a1 - 152) && *(_QWORD *)(a1 + 360) && *(_QWORD *)(a1 + 120) )
  {
    if ( (unsigned __int8)IsInSingleSelectItemMode(*(_DWORD *)(a1 + 340)) )
      v7 = v5 | 4;
    else
      v7 = v5 | 8;
    v8 = v7;
    if ( a2 )
    {
      v9 = v6;
    }
    else
    {
      v9 = v4;
      v4 = v6;
    }
    v10 = CFloatingBar::AnimateBarElementSwitch(a1 - 232, v4, v9, v8);
    if ( v10 >= 0 )
    {
      if ( a2 )
        DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 168), (const unsigned __int16 *)&pszStr1);
      *(_BYTE *)(a1 + 21) = a2;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v10;
}
