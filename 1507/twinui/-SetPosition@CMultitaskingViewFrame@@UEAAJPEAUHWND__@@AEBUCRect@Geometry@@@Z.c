/*
 * XREFs of ?SetPosition@CMultitaskingViewFrame@@UEAAJPEAUHWND__@@AEBUCRect@Geometry@@@Z @ 0x18038D890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultitaskingViewFrame::SetPosition(
        CMultitaskingViewFrame *this,
        HWND a2,
        const struct Geometry::CRect *a3)
{
  HWND v3; // rcx
  UINT uFlags; // r11d
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (HWND)*((_QWORD *)this + 5);
  uFlags = 16;
  if ( !a2 )
    uFlags = 20;
  if ( SetWindowPos(
         v3,
         a2,
         *(_DWORD *)a3,
         *((_DWORD *)a3 + 1),
         *((_DWORD *)a3 + 2) - *(_DWORD *)a3,
         *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1),
         uFlags) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x1DD,
             (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
             v5);
  }
}
