/*
 * XREFs of ?Execute@ShellHangDetection@@YAXXZ
 * Callers:
 *     ?_OnStateTransition@Edgy@@YAQEAXAEAUtagEDGY_DATA@@W4tagEDGY_STATE@@AEBUtagARC_DATA@1@@Z
 *     ?xxxReportWindowHotKey@@YAXPEBUtagHOTKEY@@PEAUtagWND@@W4ReportHotKeyHint@@@Z
 * Callees:
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ShellHangDetection::_anonymous_namespace_::ReportHungShellToWer
 */

void __fastcall ShellHangDetection::Execute(ShellHangDetection *this)
{
  __int64 v1; // rdx
  __int64 v2; // rdi
  __int64 v3; // r8
  __int64 v4; // r9
  const struct tagTHREADINFO *v5; // rbx
  __int64 v6; // rbx

  v2 = *((_QWORD *)PtiCurrent() + 61);
  v5 = *(const struct tagTHREADINFO **)(v2 + 5440);
  if ( v5 && IsThreadHung(*(const struct tagTHREADINFO **)(v2 + 5440), v1, v3, v4)
    || (v6 = *(_QWORD *)(*(_QWORD *)(v2 + 8) + 184LL)) != 0
    && (v5 = *(const struct tagTHREADINFO **)(v6 + 16)) != 0LL
    && IsThreadHung(v5, v1, v3, v4) )
  {
    ShellHangDetection::_anonymous_namespace_::ReportHungShellToWer((__int64)v5);
  }
}
