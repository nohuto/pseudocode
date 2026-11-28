/*
 * XREFs of ?SetParent@CMenuSFToolbar@@UEAAXPEAUHWND__@@@Z @ 0x18056A700
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180568D50 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetWindowPos@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z @ 0x18056A990 (-SetWindowPos@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z.c)
 */

void __fastcall CMenuSFToolbar::SetParent(IUnknown *this, HWND wParam)
{
  HWND lpVtbl; // rcx
  int v5; // ebp
  HWND v6; // rbx
  struct tagRECT si128; // [rsp+20h] [rbp-38h] BYREF

  if ( wParam )
  {
    lpVtbl = (HWND)this[-17].lpVtbl;
    v5 = 5;
    if ( lpVtbl )
      SendMessageW(lpVtbl, 0x43Bu, 0LL, LOWORD(this[-4].lpVtbl) | (WORD2(this[-4].lpVtbl) << 16));
    else
      CMenuSFToolbar::CreateToolbar(this, wParam);
  }
  else
  {
    si128 = (struct tagRECT)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    CMenuSFToolbar::SetWindowPos((CMenuSFToolbar *)this, 0LL, &si128, 0);
    v5 = 0;
  }
  v6 = (HWND)this[-18].lpVtbl;
  if ( !v6 )
    v6 = (HWND)this[-17].lpVtbl;
  if ( IsWindow(v6) )
  {
    if ( !v5 )
      ShowWindow(v6, 0);
    SetParent(v6, wParam);
    SendMessageW(v6, 0x425u, (WPARAM)wParam, 0LL);
    if ( v5 == 5 )
      ShowWindow(v6, 5);
  }
}
