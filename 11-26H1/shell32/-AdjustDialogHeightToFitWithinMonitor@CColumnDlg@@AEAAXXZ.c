/*
 * XREFs of ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ @ 0x18048309C
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x180483344 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180226E74 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1DeferWindowPosHelper@@QEAA@XZ @ 0x180483078 (--1DeferWindowPosHelper@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CColumnDlg::AdjustDialogHeightToFitWithinMonitor(HWND *this)
{
  HMONITOR v2; // rax
  int v3; // esi
  HDWP v4; // rbx
  const char *v5; // r9
  HWND Window; // rdi
  int y; // r14d
  LONG left; // r12d
  const char *v9; // r9
  tagRECT Rect; // [rsp+40h] [rbp-49h] BYREF
  tagRECT v11; // [rsp+50h] [rbp-39h] BYREF
  tagRECT v12; // [rsp+60h] [rbp-29h] BYREF
  tagMONITORINFO mi; // [rsp+70h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  Rect = 0LL;
  GetWindowRect(this[1], &Rect);
  v12 = 0LL;
  GetWindowRect(this[2], &v12);
  MapWindowPoints(0LL, this[1], (LPPOINT)&v12, 2u);
  v2 = MonitorFromWindow(this[1], 2u);
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  if ( GetMonitorInfoW(v2, &mi) && Rect.bottom - Rect.top > mi.rcWork.bottom - mi.rcWork.top )
  {
    v3 = Rect.bottom + mi.rcWork.top - mi.rcWork.bottom - Rect.top;
    SetWindowPos(this[2], 0LL, v12.left, v12.top, v12.right - v12.left, v12.bottom - v12.top - v3, 0x14u);
    v4 = BeginDeferWindowPos(10);
    *(_QWORD *)&v11.left = v4;
    if ( v4 )
    {
      Window = GetWindow(this[2], 2u);
      if ( Window )
      {
        do
        {
          v11 = 0LL;
          GetWindowRect(Window, &v11);
          MapWindowPoints(0LL, this[1], (LPPOINT)&v11, 2u);
          if ( v12.bottom < v11.top )
          {
            y = v11.top - v3;
            left = v11.left;
            if ( IsWindow(Window) )
            {
              if ( v4 )
              {
                v4 = DeferWindowPos(v4, Window, 0LL, left, y, 0, 0, 0x15u);
                if ( !v4 )
                  wil::details::in1diag3::_Log_GetLastError(
                    retaddr,
                    (void *)0x25,
                    (int)"shell\\shell32\\coldlg.cpp",
                    v9);
              }
            }
          }
          Window = GetWindow(Window, 2u);
        }
        while ( Window );
        *(_QWORD *)&v11.left = v4;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x1B, (int)"shell\\shell32\\coldlg.cpp", v5);
    }
    SetWindowPos(this[1], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - v3 - Rect.top, 0x16u);
    DeferWindowPosHelper::~DeferWindowPosHelper((void **)&v11);
  }
}
