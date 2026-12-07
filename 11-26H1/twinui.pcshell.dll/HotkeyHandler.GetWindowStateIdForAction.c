/*
 * XREFs of ?GetWindowStateIdForAction@HotkeyHandler@@AEAAIW4SnapAction@1@UtagRECT@@PEAUIImmersiveMonitor@@_N@Z
 * Callers:
 *     ?GetWindowStateIdForSnapInfo@HotkeyHandler@@AEAAIPEAUHWND__@@UIntendedHotKeySnapInfo@1@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z
 *     ?GetResourceForRegion@SnapAccessibilityHelpers@@YAIW4SnapRegion@@M_N@Z
 *     ?IsValidRegionForAction@HotkeyHandler@@AEAA_NW4SnapAction@1@W4SnapRegion@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall HotkeyHandler::GetWindowStateIdForAction(__int64 a1, int a2, int *a3, SnapRectHelpers *a4, char a5)
{
  __int64 (__fastcall *v8)(SnapRectHelpers *, __int128 *); // rax
  int v9; // eax
  int v11; // eax
  int v12; // r8d
  int v13; // r9d
  float v14; // xmm6_4
  unsigned int v15; // eax
  int v16; // ecx
  int v17[3]; // [rsp+20h] [rbp-48h] BYREF
  int v18; // [rsp+2Ch] [rbp-3Ch]
  __int128 v19; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8 = *(__int64 (__fastcall **)(SnapRectHelpers *, __int128 *))(*(_QWORD *)a4 + 88LL);
  v19 = 0LL;
  v9 = v8(a4, &v19);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1157LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      (const char *)(unsigned int)v9);
    return 15031LL;
  }
  v11 = a3[1];
  v12 = a3[2];
  v13 = *a3;
  v18 = a3[3];
  v17[1] = v11;
  v17[2] = v12;
  v17[0] = v13;
  v14 = (float)((v12 - v13) * (v18 - v11)) / (float)((DWORD2(v19) - v19) * (HIDWORD(v19) - DWORD1(v19)));
  v15 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(v17, a4);
  if ( !HotkeyHandler::IsValidRegionForAction(v15, a2, v15) )
  {
    return 15031LL;
  }
  return SnapAccessibilityHelpers::GetResourceForRegion(v16, v14, a5);
}
