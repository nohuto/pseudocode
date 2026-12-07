/*
 * XREFs of ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callers:
 *     _lambda_a817e3c7b16d652902ae8ccf3226f9ac_::operator()
 *     W32AttachToProcessAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?RawInputListener@RawInput@InputTraceLogging@@SAXPEBUtagPROCESS_HID_TABLE@@@Z
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@@Z
 *     ?TraceCurrentState@CursorApiRouter@@QEBAXXZ
 */

void __fastcall InputCoreProviderCallbackWorker(int a1, int a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rax
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  const struct tagPROCESS_HID_TABLE **v21; // rdi
  __int64 v22; // r8
  const struct tagPROCESS_HID_TABLE *i; // rbx
  _BYTE v24[200]; // [rsp+20h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 71232)
    && !(unsigned int)UserIsDisconnectConnection(v4, v3)
    && *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 37480) )
  {
    CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v24);
    UserSessionState = W32GetUserSessionState(v9, v8, v10);
    InputTraceLogging::Cursor::SetCursorSuppression(*(unsigned int *)(UserSessionState + 37516));
    v15 = W32GetUserSessionState(v13, v12, v14);
    CursorApiRouter::TraceCurrentState(*(CursorApiRouter **)(v15 + 37480));
    if ( dword_1403B0AC0 && (qword_1403B0AD0 & 0x40000) != 0 && (qword_1403B0AD8 & 0x40000) == qword_1403B0AD8 )
    {
      EnterCrit(1LL, 0LL);
      v21 = (const struct tagPROCESS_HID_TABLE **)(W32GetUserSessionState(v17, v16, v18) + 216);
      for ( i = *v21; i != (const struct tagPROCESS_HID_TABLE *)v21; i = *(const struct tagPROCESS_HID_TABLE **)i )
      {
        InputTraceLogging::RawInput::RawInputListener(i, v19, v22);
      }
      UserSessionSwitchLeaveCrit(v20, v19);
    }
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v24);
  }
}
