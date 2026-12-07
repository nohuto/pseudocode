/*
 * XREFs of ?AdjustRegionsForInitialSnapPosition@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callers:
 *     ?AdvanceGuidedSnapAssist@CSnapAssistControllerBase@@UEAAJ_K@Z
 * Callees:
 *     ??$AdjustRegionsForInitialSnapPosition@V?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAUIImmersiveMonitor@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 **__fastcall CSnapAssistControllerBase::AdjustRegionsForInitialSnapPosition(__int64 a1, HWND a2, __int64 *a3)
{
  HMONITOR v6; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  __int64 **result; // rax
  int v11[2]; // [rsp+20h] [rbp-38h] BYREF
  tagRECT pvAttribute; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  pvAttribute = 0LL;
  if ( DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u) < 0 )
  {
    GetWindowRect(a2, &pvAttribute);
  }
  v6 = MonitorFromRect(&pvAttribute, 0);
  if ( !v6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      178LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)0x80070057LL,
      v11[0]);
  }
  *(_QWORD *)v11 = 0LL;
  v7 = *(__int64 **)(a1 + 64);
  v8 = *v7;
  *(_QWORD *)v11 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, HMONITOR, int *))(v8 + 48))(v7, v6, v11);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      181LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v9,
      v11[0]);
  }
  result = CSnapAssistControllerBase::AdjustRegionsForInitialSnapPosition<std::deque<tagRECT>>(
             (__int64)retaddr,
             a2,
             a3,
             *(SnapRectHelpers **)v11);
  if ( *(_QWORD *)v11 )
  {
    return (__int64 **)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
  }
  return result;
}
