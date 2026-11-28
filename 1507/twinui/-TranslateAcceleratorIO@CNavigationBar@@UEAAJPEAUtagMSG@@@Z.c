/*
 * XREFs of ?TranslateAcceleratorIO@CNavigationBar@@UEAAJPEAUtagMSG@@@Z @ 0x180441D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNavigationBarFocusElement@CNavigationBar@@AEAA?AW4NAVIGATIONBAR_ELEMENT@@XZ @ 0x1804422A4 (-_GetNavigationBarFocusElement@CNavigationBar@@AEAA-AW4NAVIGATIONBAR_ELEMENT@@XZ.c)
 *     ?_GetNextNavigationBarFocusElement@CNavigationBar@@AEAA?AW4NAVIGATIONBAR_ELEMENT@@W42@H@Z @ 0x18044232C (-_GetNextNavigationBarFocusElement@CNavigationBar@@AEAA-AW4NAVIGATIONBAR_ELEMENT@@W42@H@Z.c)
 *     ?_HandleTabForNavigationBarElement@CNavigationBar@@AEAAJW4NAVIGATIONBAR_ELEMENT@@@Z @ 0x180442438 (-_HandleTabForNavigationBarElement@CNavigationBar@@AEAAJW4NAVIGATIONBAR_ELEMENT@@@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18051374C (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CNavigationBar::TranslateAcceleratorIO(CNavigationBar *this, struct tagMSG *a2)
{
  unsigned int v3; // edi
  unsigned int v4; // esi
  char *v5; // rbx
  unsigned int NavigationBarFocusElement; // eax
  unsigned int NextNavigationBarFocusElement; // eax

  v3 = 1;
  v4 = IsVK_TABCycler(a2);
  if ( v4 )
  {
    if ( *((_QWORD *)this + 8) )
    {
      if ( *((_QWORD *)this + 24) )
      {
        if ( *((_QWORD *)this + 12) )
        {
          if ( *((_QWORD *)this + 28) )
          {
            if ( *((_QWORD *)this + 30) )
            {
              if ( *((_QWORD *)this + 32) )
              {
                v5 = (char *)this - 16;
                NavigationBarFocusElement = CNavigationBar::_GetNavigationBarFocusElement(v5);
                NextNavigationBarFocusElement = CNavigationBar::_GetNextNavigationBarFocusElement(
                                                  v5,
                                                  NavigationBarFocusElement,
                                                  v4);
                if ( NextNavigationBarFocusElement != -1 )
                  return (unsigned int)CNavigationBar::_HandleTabForNavigationBarElement(
                                         v5,
                                         NextNavigationBarFocusElement);
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
