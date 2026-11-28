/*
 * XREFs of ?UpdateMaximumSizes@CStartSizingFrame@@AEAAJXZ @ 0x180061F9C
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x1800697D4 (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 *     ?Initialize@CStartSizingFrame@@QEAAJPEAVCSingleViewShellExperience@@PEAUIStartSizingFrameCallback@@@Z @ 0x180263F10 (-Initialize@CStartSizingFrame@@QEAAJPEAVCSingleViewShellExperience@@PEAUIStartSizingFrameCallbac.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CStartSizingFrame::UpdateMaximumSizes(CStartSizingFrame *this)
{
  HMONITOR v2; // rbx
  const char *v3; // r9
  LONG top; // ebx
  LONG bottom; // edi
  __int64 v7; // rdx
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = MonitorFromWindow(*((HWND *)this + 1), 2u);
  if ( v2 )
  {
    memset_0(&mi, 0, sizeof(mi));
    mi.cbSize = 40;
    if ( GetMonitorInfoW(v2, &mi) )
    {
      top = mi.rcWork.top;
      bottom = mi.rcWork.bottom;
      *((_DWORD *)this + 26) = bottom - MulDiv(100, *((_DWORD *)this + 14), 96) - top;
      return 0LL;
    }
    v7 = 115LL;
  }
  else
  {
    v7 = 111LL;
  }
  return wil::details::in1diag3::Return_GetLastErrorPreRelease(
           retaddr,
           (void *)v7,
           (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
           v3);
}
