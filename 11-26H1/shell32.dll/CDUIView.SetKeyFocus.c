/*
 * XREFs of ?SetKeyFocus@CDUIView@@UEAAXXZ
 * Callers:
 *     ?OnMessage@CDUIView@@UEAA_NI_K_JPEA_J@Z
 * Callees:
 *     <none>
 */

void __fastcall CDUIView::SetKeyFocus(CDUIView *this)
{
  HWND Focus; // rbx
  __int64 HWND; // rax

  Focus = GetFocus();
  HWND = DirectUI::HWNDHost::GetHWND((__int64)this);
  if ( (unsigned int)SHIsChildOrSelf(HWND, (__int64)Focus) )
  {
    DirectUI::HWNDHost::SetKeyFocus(this);
  }
}
