/*
 * XREFs of ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ @ 0x18050443C
 * Callers:
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180506FCC (-StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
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

  v2 = (DirectUI::Element *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    v12 = 0LL;
    v3 = (RECT *)((char *)this + 348);
    Extent = DirectUI::Element::GetExtent(v2, &v12);
    if ( !*((_DWORD *)this + 87) && !*((_DWORD *)this + 89) && !*((_DWORD *)this + 88) && !*((_DWORD *)this + 90) )
    {
      v5 = MonitorFromRect(v3, 1u);
      mi.cbSize = 40;
      GetMonitorInfoW(v5, &mi);
      *v3 = mi.rcMonitor;
    }
    ScaleRelativePixelsForDevice(0LL);
    *((_DWORD *)this + 85) = v6;
    ScaleRelativePixelsForDevice(0LL);
    v8 = *((_DWORD *)this + 93) == 0;
    *((_DWORD *)this + 86) = v7;
    if ( v8 )
      v9 = v3->left + *((_DWORD *)this + 85);
    else
      v9 = *((_DWORD *)this + 89) - Extent->cx - *((_DWORD *)this + 85);
    v10 = (HWND)*((_QWORD *)this + 7);
    v11 = v7 + *((_DWORD *)this + 88);
    *((_DWORD *)this + 86) = v11;
    *((_DWORD *)this + 85) = v9;
    SetWindowPos(v10, 0LL, v9, v11, 0, 0, 0x15u);
    CValuePtr::Release(&v12);
  }
}
