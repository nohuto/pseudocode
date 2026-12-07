/*
 * XREFs of ?CancelDrag@BadgeWindow@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDrag@BadgeWindow@@AEAAXXZ
 */

void __fastcall BadgeWindow::CancelDrag(BadgeWindow *this)
{
  HWND v2; // rbx

  BadgeWindow::EndDrag(this);
  v2 = (HWND)*((_QWORD *)this + 3);
  if ( GetCapture() == v2 )
  {
    ReleaseCapture();
  }
  *((_BYTE *)this + 160) = 0;
  *(_QWORD *)((char *)this + 164) = 0LL;
}
