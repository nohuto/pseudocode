/*
 * XREFs of _InitPwSB
 * Callers:
 *     CalcSBStuff
 *     xxxEnableWndSBArrows
 *     xxxRealDefWindowProc
 *     xxxSetScrollBar
 *     xxxShowScrollBar
 * Callees:
 *     ??4?$SharedPointerFieldpSBInfo@UtagSBINFO@@@tagWND@@QEAAPEAUtagSBINFO@@PEAU2@@Z
 *     DesktopAlloc
 *     GetFnidString
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

__int64 __fastcall InitPwSB(__int64 *a1)
{
  _QWORD *v1; // rsi
  __int64 result; // rax
  char v4; // bp
  char v5; // r15
  const char *FnidString; // rax
  __int64 v7; // rdi
  const char *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 UserSessionState; // rax
  PVOID v14; // rax

  v1 = a1 + 19;
  result = a1[19];
  if ( !result )
  {
    if ( (*(_WORD *)(a1[5] + 42) & 0x2FFF) == 0x29C )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 169);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v4 = 0;
    }
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      FnidString = GetFnidString(*(_WORD *)(a1[5] + 42) & 0x2FFF);
      v7 = *a1;
      v8 = FnidString;
      UserSessionState = W32GetUserSessionState(v10, v9, v11, v12);
      WPP_RECORDER_AND_TRACE_SF_qs(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 70528),
        4u,
        9u,
        0xAu,
        &WPP_9333d846270b38f5dfcaf151ba28417e_Traceguids,
        v7,
        v8);
    }
    v14 = DesktopAlloc(a1[3], 0x24u, 6LL);
    tagWND::SharedPointerFieldpSBInfo<tagSBINFO>::operator=(v1, (__int64)v14);
    if ( *v1 )
    {
      *(_DWORD *)(*v1 + 24LL) = 100;
      *(_DWORD *)(*v1 + 8LL) = 100;
    }
    return *v1;
  }
  return result;
}
