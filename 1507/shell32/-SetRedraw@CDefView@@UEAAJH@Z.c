/*
 * XREFs of ?SetRedraw@CDefView@@UEAAJH@Z @ 0x18027BB20
 * Callers:
 *     ?SetRedraw@CDefView@@WBA@EAAJH@Z @ 0x180168AA0 (-SetRedraw@CDefView@@WBA@EAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::SetRedraw(CDefView *this, int a2)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 78);
  if ( v2 )
    SendMessageW(v2, 0xBu, a2, 0LL);
  return 0LL;
}
