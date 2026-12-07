/*
 * XREFs of ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ
 * Callers:
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall CHardwareButtonFlyout::ChangeWindowPosition(CHardwareButtonFlyout *this)
{
  __int64 v2; // rcx
  RECT *v3; // rdi
  __int64 v4; // rdx
  _DWORD *Extent; // rsi
  HMONITOR v6; // rax
  __int64 v7; // rdx
  int v8; // eax
  bool v9; // zf
  int v10; // r8d
  HWND v11; // rcx
  int v12; // r9d
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+48h] [rbp-40h] BYREF

  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    v13 = 0LL;
    v3 = (RECT *)((char *)this + 372);
    Extent = (_DWORD *)DirectUI::Element::GetExtent(v2, (__int64)&v13);
    if ( !*((_DWORD *)this + 93) && !*((_DWORD *)this + 95) && !*((_DWORD *)this + 94) && !*((_DWORD *)this + 96) )
    {
      v6 = MonitorFromRect(v3, 1u);
      memset(&mi, 0, sizeof(mi));
      mi.cbSize = 40;
      GetMonitorInfoW(v6, &mi);
      *v3 = mi.rcMonitor;
    }
    *((_DWORD *)this + 91) = ScaleRelativePixelsForDevice(0LL, v4);
    v8 = ScaleRelativePixelsForDevice(0LL, v7);
    v9 = *((_DWORD *)this + 99) == 0;
    *((_DWORD *)this + 92) = v8;
    if ( v9 )
    {
      v10 = *((_DWORD *)this + 91) + v3->left;
    }
    else
    {
      v10 = *((_DWORD *)this + 95) - *Extent - *((_DWORD *)this + 91);
    }
    v11 = (HWND)*((_QWORD *)this + 11);
    v12 = v8 + *((_DWORD *)this + 94);
    *((_DWORD *)this + 92) = v12;
    *((_DWORD *)this + 91) = v10;
    SetWindowPos(v11, 0LL, v10, v12, 0, 0, 0x15u);
    CValuePtr::Release((CValuePtr *)&v13);
  }
}
