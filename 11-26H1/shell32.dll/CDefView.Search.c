/*
 * XREFs of ?Search@CDefView@@UEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z
 *     ?Search@CWordWheel@@UEAAJPEBGK@Z
 */

__int64 __fastcall CDefView::Search(CDefView *this, const unsigned __int16 *a2, int a3)
{
  SHORT KeyState; // ax

  if ( a3 != 1 || GetKeyState(16) >= 0 && GetKeyState(18) >= 0 )
  {
    return CWordWheel::Search(this, a2, a3);
  }
  KeyState = GetKeyState(16);
  return CDefView::OnMenuCommand((HWND *)this, ((KeyState >> 31) & 1u) + 1);
}
