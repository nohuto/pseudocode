/*
 * XREFs of ?ForwardEraseBackground@@YAHPEAUHWND__@@PEAUHDC__@@@Z
 * Callers:
 *     ?v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall ForwardEraseBackground(HWND hWndFrom, HDC hdc)
{
  HWND Parent; // rax
  LRESULT v5; // rbx
  HWND v6; // rdi
  tagPOINT Points; // [rsp+20h] [rbp-28h] BYREF

  Parent = GetParent(hWndFrom);
  v5 = 0LL;
  v6 = Parent;
  if ( Parent )
  {
    Points = 0LL;
    MapWindowPoints(hWndFrom, Parent, &Points, 1u);
    OffsetWindowOrgEx(hdc, Points.x, Points.y, &Points);
    v5 = SendMessageW(v6, 0x14u, (WPARAM)hdc, 0LL);
    SetWindowOrgEx(hdc, Points.x, Points.y, 0LL);
  }
  return v5 != 0;
}
