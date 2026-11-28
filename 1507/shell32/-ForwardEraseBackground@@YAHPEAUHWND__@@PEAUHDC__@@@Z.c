/*
 * XREFs of ?ForwardEraseBackground@@YAHPEAUHWND__@@PEAUHDC__@@@Z @ 0x1805417E0
 * Callers:
 *     ?v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1805331E0 (-v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ForwardEraseBackground(HWND hWndFrom, HDC hdc)
{
  HWND Parent; // rax
  HWND v5; // rbx
  unsigned int v6; // edi
  LRESULT v7; // rbx
  tagPOINT Points; // [rsp+20h] [rbp-28h] BYREF

  Parent = GetParent(hWndFrom);
  v5 = Parent;
  if ( !Parent )
    return 0;
  Points.x = 0;
  Points.y = 0;
  v6 = 1;
  MapWindowPoints(hWndFrom, Parent, &Points, 1u);
  OffsetWindowOrgEx(hdc, Points.x, Points.y, &Points);
  v7 = SendMessageW(v5, 0x14u, (WPARAM)hdc, 0LL);
  SetWindowOrgEx(hdc, Points.x, Points.y, 0LL);
  if ( !v7 )
    return 0;
  return v6;
}
