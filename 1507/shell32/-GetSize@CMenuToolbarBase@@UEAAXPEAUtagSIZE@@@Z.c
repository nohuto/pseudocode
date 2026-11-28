/*
 * XREFs of ?GetSize@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@@Z @ 0x180546170
 * Callers:
 *     ?GetSize@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x18054AA20 (-GetSize@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x180550150 (-GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetSize@CToolbarMenu@@MEAAXPEAUtagSIZE@@@Z @ 0x1805517E0 (-GetSize@CToolbarMenu@@MEAAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?TB_GetButtonSizeWithoutThemeBorder@@YA_JPEAUHWND__@@PEAX@Z @ 0x180541EA4 (-TB_GetButtonSizeWithoutThemeBorder@@YA_JPEAUHWND__@@PEAX@Z.c)
 */

void __fastcall CMenuToolbarBase::GetSize(CMenuToolbarBase *this, struct tagSIZE *a2)
{
  HWND v4; // rcx
  int ButtonSizeWithoutThemeBorder; // eax
  LONG cx; // r8d
  LONG cy; // eax
  int v8; // eax
  WPARAM v9; // r8

  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    ButtonSizeWithoutThemeBorder = TB_GetButtonSizeWithoutThemeBorder(v4, *((void **)this + 13));
    LOWORD(cx) = ButtonSizeWithoutThemeBorder;
    if ( a2->cx > (unsigned __int16)ButtonSizeWithoutThemeBorder )
      cx = a2->cx;
    cy = HIWORD(ButtonSizeWithoutThemeBorder);
    if ( a2->cy > cy )
      cy = a2->cy;
    v8 = ((unsigned __int16)cy << 16) | (unsigned __int16)cx;
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      v9 = 1LL;
      a2->cx = (unsigned __int16)v8;
    }
    else
    {
      v9 = 0LL;
      a2->cy = HIWORD(v8);
    }
    SendMessageW(*((HWND *)this + 2), 0x463u, v9, (LPARAM)a2);
  }
}
