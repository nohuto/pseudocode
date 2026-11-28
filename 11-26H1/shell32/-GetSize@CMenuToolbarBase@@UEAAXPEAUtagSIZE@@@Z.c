/*
 * XREFs of ?GetSize@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@@Z @ 0x180564E50
 * Callers:
 *     ?GetSize@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x1805695D0 (-GetSize@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x18056F310 (-GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetSize@CToolbarMenu@@MEAAXPEAUtagSIZE@@@Z @ 0x1805707A0 (-GetSize@CToolbarMenu@@MEAAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?TB_GetButtonSizeWithoutThemeBorder@@YA_JPEAUHWND__@@PEAX@Z @ 0x180564C70 (-TB_GetButtonSizeWithoutThemeBorder@@YA_JPEAUHWND__@@PEAX@Z.c)
 */

void __fastcall CMenuToolbarBase::GetSize(CMenuToolbarBase *this, struct tagSIZE *a2)
{
  HWND v4; // rcx
  int ButtonSizeWithoutThemeBorder; // eax
  LONG cx; // r8d
  __int16 v7; // r9
  LONG v8; // edx
  bool v9; // cc
  LONG cy; // eax
  int v11; // eax
  WPARAM v12; // r8

  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    ButtonSizeWithoutThemeBorder = TB_GetButtonSizeWithoutThemeBorder(v4, *((void **)this + 13));
    cx = a2->cx;
    v7 = ButtonSizeWithoutThemeBorder;
    v8 = HIWORD(ButtonSizeWithoutThemeBorder);
    v9 = a2->cx <= (unsigned __int16)ButtonSizeWithoutThemeBorder;
    cy = a2->cy;
    if ( v9 )
      LOWORD(cx) = v7;
    if ( cy <= v8 )
      LOWORD(cy) = v8;
    v11 = (unsigned __int16)cx | ((unsigned __int16)cy << 16);
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      v12 = 1LL;
      a2->cx = (unsigned __int16)v11;
    }
    else
    {
      v12 = 0LL;
      a2->cy = HIWORD(v11);
    }
    SendMessageW(*((HWND *)this + 2), 0x463u, v12, (LPARAM)a2);
  }
}
