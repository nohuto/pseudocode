/*
 * XREFs of ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z
 * Callers:
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        struct tagSIZE *a3,
        struct tagSIZE *a4,
        struct tagSIZE *a5)
{
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // ecx
  struct tagSIZE v12; // [rsp+20h] [rbp-38h]
  __int128 v13; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  *a4 = 0LL;
  *a5 = 0LL;
  v7 = *(_QWORD *)a2;
  v13 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(v7 + 72))(a2, &v13);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = DWORD2(v13) - v13;
    *a3 = (struct tagSIZE)0x1E0000001ELL;
    *a4 = (struct tagSIZE)0x2BC000002BCLL;
    v12.cx = 4 * v11 / 5;
    v12.cy = 4 * (HIDWORD(v13) - DWORD1(v13)) / 5;
    *a5 = v12;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      916LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
