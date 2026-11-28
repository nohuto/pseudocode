/*
 * XREFs of ?SetUNCBarVisible@CSaveActionBar@@UEAAJ_NW4BAR_SWITCH_OPTIONS@@@Z @ 0x180433C90
 * Callers:
 *     <none>
 * Callees:
 *     ?AnimateBarElementSwitch@CFloatingBar@@QEAAJPEAVElement@DirectUI@@0W4BAR_SWITCH_OPTIONS@@@Z @ 0x1804309E0 (-AnimateBarElementSwitch@CFloatingBar@@QEAAJPEAVElement@DirectUI@@0W4BAR_SWITCH_OPTIONS@@@Z.c)
 */

__int64 __fastcall CSaveActionBar::SetUNCBarVisible(__int64 a1, char a2, int a3)
{
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // r9d
  DirectUI::Element *v9; // r8
  int v10; // edi

  if ( *(_QWORD *)(a1 - 152)
    && (v5 = *(DirectUI::Element **)(a1 + 320)) != 0LL
    && (v6 = *(DirectUI::Element **)(a1 + 120)) != 0LL )
  {
    v7 = a1 - 232;
    v8 = a3 | 0x10;
    if ( a2 )
    {
      v9 = v6;
      v6 = v5;
    }
    else
    {
      v9 = v5;
    }
    v10 = CFloatingBar::AnimateBarElementSwitch(v7, v6, v9, v8);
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
