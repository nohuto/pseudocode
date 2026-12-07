/*
 * XREFs of ?WasMaximized@CWindowIconic@@AEAA_NXZ
 * Callers:
 *     ?OnWindowStyleUpdated@CWindowIconic@@QEAAJ_N@Z
 * Callees:
 *     ?GetMDIOwner@CWindowData@@QEAAPEAV1@XZ
 *     __security_check_cookie
 */

char __fastcall CWindowIconic::WasMaximized(CWindowIconic *this)
{
  char v2; // bl
  __int64 v3; // rcx
  struct CWindowData *MDIOwner; // rax
  WINDOWPLACEMENT wndpl; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 9);
  if ( (*(_BYTE *)(v3 + 738) & 2) == 0 || (MDIOwner = CWindowData::GetMDIOwner((HWND *)v3)) == 0LL )
  {
    MDIOwner = (struct CWindowData *)*((_QWORD *)this + 10);
  }
  wndpl.length = 44;
  memset(&wndpl.flags, 0, 40);
  if ( GetWindowPlacement(*((HWND *)MDIOwner + 5), &wndpl) )
  {
    return (wndpl.flags & 2) != 0;
  }
  return v2;
}
