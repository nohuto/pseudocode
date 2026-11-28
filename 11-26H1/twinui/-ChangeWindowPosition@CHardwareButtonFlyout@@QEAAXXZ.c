/*
 * XREFs of ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803766F0
 * Callers:
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180376C14 (-StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

void __fastcall CHardwareButtonFlyout::ChangeWindowPosition(CHardwareButtonFlyout *this)
{
  DirectUI::Element *v2; // rcx
  RECT *v3; // rdi
  const struct tagSIZE *Extent; // rsi
  HMONITOR v5; // rax
  int v6; // eax
  int v7; // eax
  bool v8; // zf
  int v9; // r8d
  HWND v10; // rcx
  int v11; // r9d
  struct DirectUI::Value *v12; // [rsp+40h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+48h] [rbp-40h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    v12 = 0LL;
    v3 = (RECT *)((char *)this + 372);
    Extent = DirectUI::Element::GetExtent(v2, &v12);
    if ( !*((_DWORD *)this + 93) && !*((_DWORD *)this + 95) && !*((_DWORD *)this + 94) && !*((_DWORD *)this + 96) )
    {
      v5 = MonitorFromRect(v3, 1u);
      memset(&mi, 0, sizeof(mi));
      mi.cbSize = 40;
      GetMonitorInfoW(v5, &mi);
      *v3 = mi.rcMonitor;
    }
    ScaleRelativePixelsForDevice(0LL);
    *((_DWORD *)this + 91) = v6;
    ScaleRelativePixelsForDevice(0LL);
    v8 = *((_DWORD *)this + 99) == 0;
    *((_DWORD *)this + 92) = v7;
    if ( v8 )
      v9 = *((_DWORD *)this + 91) + v3->left;
    else
      v9 = *((_DWORD *)this + 95) - Extent->cx - *((_DWORD *)this + 91);
    v10 = (HWND)*((_QWORD *)this + 11);
    v11 = v7 + *((_DWORD *)this + 94);
    *((_DWORD *)this + 92) = v11;
    *((_DWORD *)this + 91) = v9;
    SetWindowPos(v10, 0LL, v9, v11, 0, 0, 0x15u);
    CValuePtr::Release(&v12);
  }
}
