/*
 * XREFs of ?Search@CDefView@@UEAAJPEBGK@Z @ 0x1803439E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x180340860 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 *     ?Search@CWordWheel@@UEAAJPEBGK@Z @ 0x180540E60 (-Search@CWordWheel@@UEAAJPEBGK@Z.c)
 */

__int64 __fastcall CDefView::Search(CDefView *this, const unsigned __int16 *a2, unsigned int a3)
{
  SHORT KeyState; // ax

  if ( a3 != 1 || GetKeyState(16) >= 0 && GetKeyState(18) >= 0 )
    return CWordWheel::Search(this, a2, a3);
  KeyState = GetKeyState(16);
  return CDefView::OnMenuCommand((HWND *)this, ((KeyState >> 31) & 1u) + 1);
}
