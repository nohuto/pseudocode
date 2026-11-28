/*
 * XREFs of ?SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z @ 0x1801D43C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1800BCE50 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetWindowPos@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z @ 0x1801D44A0 (-SetWindowPos@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z.c)
 */

void __fastcall CMenuStaticToolbar::SetParent(HWND *this, HWND a2)
{
  HWND *v4; // rdi
  int v5; // ebp
  HWND v6; // rbx
  struct tagRECT si128; // [rsp+20h] [rbp-38h] BYREF

  if ( a2 )
  {
    v4 = this + 2;
    v5 = 5;
    if ( !this[2] )
      CMenuStaticToolbar::CreateToolbar((CMenuStaticToolbar *)this, a2);
  }
  else
  {
    si128 = (struct tagRECT)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    CMenuStaticToolbar::SetWindowPos((CMenuStaticToolbar *)this, 0LL, &si128, 0);
    v5 = 0;
    v4 = this + 2;
  }
  v6 = this[39];
  if ( !v6 )
    v6 = *v4;
  if ( IsWindow(v6) )
  {
    if ( !v5 )
      ShowWindow(v6, 0);
    SetParent(v6, a2);
    SendMessageW(v6, 0x425u, (WPARAM)a2, 0LL);
    if ( v5 == 5 )
      ShowWindow(v6, 5);
  }
}
