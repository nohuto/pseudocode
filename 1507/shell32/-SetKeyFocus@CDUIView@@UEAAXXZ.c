/*
 * XREFs of ?SetKeyFocus@CDUIView@@UEAAXXZ @ 0x18001E9B0
 * Callers:
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18006773C (-_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnMessage@CDUIView@@UEAA_NI_K_JPEA_J@Z @ 0x180096160 (-OnMessage@CDUIView@@UEAA_NI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUIView::SetKeyFocus(CDUIView *this)
{
  HWND Focus; // rbx
  HWND HWND; // rax

  Focus = GetFocus();
  HWND = DirectUI::HWNDHost::GetHWND(this);
  if ( (unsigned int)SHIsChildOrSelf(HWND, Focus) )
    DirectUI::HWNDHost::SetKeyFocus(this);
}
