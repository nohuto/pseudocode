/*
 * XREFs of ?TB_GetButtonSizeWithoutThemeBorder@@YA_JPEAUHWND__@@PEAX@Z @ 0x180541EA4
 * Callers:
 *     ?GetSize@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@@Z @ 0x180546170 (-GetSize@CMenuToolbarBase@@UEAAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LRESULT __fastcall TB_GetButtonSizeWithoutThemeBorder(HWND hwnd, void *a2)
{
  LRESULT v4; // rdi
  HTHEME v5; // rbx
  RECT pContentRect; // [rsp+30h] [rbp-28h] BYREF

  v4 = SendMessageW(hwnd, 0x43Au, 0LL, 0LL);
  if ( a2 )
  {
    v5 = OpenThemeData(hwnd, L"Toolbar");
    if ( v5 )
    {
      pContentRect = 0LL;
      if ( GetThemeBackgroundExtent(v5, 0LL, 1, 1, &pContentRect, &pContentRect) >= 0 )
        v4 = (unsigned __int16)(v4 + LOWORD(pContentRect.left) - LOWORD(pContentRect.right)) | ((unsigned __int16)(LOWORD(pContentRect.top) + WORD1(v4) - LOWORD(pContentRect.bottom)) << 16);
      CloseThemeData(v5);
    }
  }
  return v4;
}
