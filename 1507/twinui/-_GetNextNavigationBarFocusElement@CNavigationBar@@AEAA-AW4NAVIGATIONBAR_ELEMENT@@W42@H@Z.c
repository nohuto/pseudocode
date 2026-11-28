/*
 * XREFs of ?_GetNextNavigationBarFocusElement@CNavigationBar@@AEAA?AW4NAVIGATIONBAR_ELEMENT@@W42@H@Z @ 0x18044232C
 * Callers:
 *     ?TranslateAcceleratorIO@CNavigationBar@@UEAAJPEAUtagMSG@@@Z @ 0x180441D80 (-TranslateAcceleratorIO@CNavigationBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?_IsCommandBarVisible@CNavigationBar@@AEAA_NXZ @ 0x1804425DC (-_IsCommandBarVisible@CNavigationBar@@AEAA_NXZ.c)
 */

__int64 __fastcall CNavigationBar::_GetNextNavigationBarFocusElement(__int64 a1, int a2, int a3)
{
  int v5; // ebx
  char v6; // bp
  bool v7; // cc
  bool v8; // sf

  if ( a2 == -1 )
  {
    v5 = 3;
    if ( a3 > 0 )
      v5 = 0;
  }
  else
  {
    v5 = a2 + a3;
  }
  v6 = 0;
  while ( v5 >= 0 )
  {
    v7 = (unsigned int)v5 <= 3;
    if ( v5 > 3 )
      goto LABEL_31;
    if ( CNavigationBar::_IsCommandBarVisible((CNavigationBar *)a1) )
      goto LABEL_36;
    v8 = a3 < 0;
    if ( a3 > 0 )
    {
      if ( v5 == 1 )
        goto LABEL_15;
      v8 = a3 < 0;
    }
    if ( !v8 )
    {
LABEL_36:
      if ( v5 == 3
        && ((*(_BYTE *)(a1 + 56) & 1) != 0 || !DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 256))) )
      {
        goto LABEL_27;
      }
    }
    else if ( v5 == 3 )
    {
LABEL_15:
      if ( a3 <= 0 )
        v5 = 0;
      else
        v5 = a3 + 3;
      goto LABEL_29;
    }
    if ( (v5 != 1 || DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 240)))
      && (v5 != 2 || DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 272)))
      && (v5 || DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 112))) )
    {
      v6 = 1;
      goto LABEL_29;
    }
LABEL_27:
    v5 += a3;
LABEL_29:
    if ( v6 )
    {
      v7 = (unsigned int)v5 <= 3;
LABEL_31:
      if ( v7 )
        return (unsigned int)v5;
      break;
    }
  }
  return (unsigned int)-1;
}
