/*
 * XREFs of ?_OnInitSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x18025CA28
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x18025C6CC (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_SetDialogSize@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z @ 0x18025D6EC (-_SetDialogSize@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnInitSize(CBrowseForFolder *this, HWND a2)
{
  unsigned int v4; // ebx
  HMONITOR v5; // rsi
  unsigned int v6; // r9d
  unsigned int v7; // eax
  tagMONITORINFO mi; // [rsp+20h] [rbp-48h] BYREF

  v4 = -2147467259;
  v5 = MonitorFromWindow(a2, 2u);
  if ( v5 )
  {
    mi.rcMonitor.left = 0;
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor.top, 0, 0x20uLL);
    GetMonitorInfoW(v5, &mi);
    v6 = (mi.rcWork.bottom - mi.rcWork.top) / 3;
    v7 = v6 * *((_DWORD *)this + 28) / *((_DWORD *)this + 27);
    if ( v7 > 0x4B0 )
      v7 = 1200;
    if ( v6 > 0x640 )
      v6 = 1600;
    if ( v7 < *((_DWORD *)this + 27) )
      v7 = *((_DWORD *)this + 27);
    if ( v6 < *((_DWORD *)this + 28) )
      v6 = *((_DWORD *)this + 28);
    return (unsigned int)CBrowseForFolder::_SetDialogSize(this, a2, v7, v6);
  }
  return v4;
}
