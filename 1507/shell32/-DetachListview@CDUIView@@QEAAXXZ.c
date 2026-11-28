/*
 * XREFs of ?DetachListview@CDUIView@@QEAAXXZ @ 0x180096100
 * Callers:
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x180068B10 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ??_GCDUIView@@UEAAPEAXI@Z @ 0x180096270 (--_GCDUIView@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUIView::DetachListview(HWND *this)
{
  if ( this[41] )
  {
    DirectUI::HWNDHost::Detach((DirectUI::HWNDHost *)this);
    if ( *((_DWORD *)this + 84) )
      SHSetWindowBits(this[41], 4294967276LL, 512LL, 512LL);
    ShowWindow(this[41], 0);
    SHSetParentHwnd(this[41], this[40]);
    this[41] = 0LL;
  }
}
