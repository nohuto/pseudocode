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

void __fastcall InputCoreProviderCallbackWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  const struct tagPROCESS_HID_TABLE **v16; // rdi
  __int64 v17; // r8
  const struct tagPROCESS_HID_TABLE *i; // rbx
  _BYTE v19[200]; // [rsp+20h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 71232)
    && !(unsigned int)UserIsDisconnectConnection(v3, v2)
    && *(_QWORD *)(W32GetUserSessionState(v5, v4) + 37480) )
  {
    CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v19);
    UserSessionState = W32GetUserSessionState(v7, v6);
    InputTraceLogging::Cursor::SetCursorSuppression(*(unsigned int *)(UserSessionState + 37516));
    v11 = W32GetUserSessionState(v10, v9);
    CursorApiRouter::TraceCurrentState(*(CursorApiRouter **)(v11 + 37480));
    if ( dword_1403B0AC0 && (qword_1403B0AD0 & 0x40000) != 0 && (qword_1403B0AD8 & 0x40000) == qword_1403B0AD8 )
    {
      EnterCrit(1LL, 0LL);
      v16 = (const struct tagPROCESS_HID_TABLE **)(W32GetUserSessionState(v13, v12) + 216);
      for ( i = *v16; i != (const struct tagPROCESS_HID_TABLE *)v16; i = *(const struct tagPROCESS_HID_TABLE **)i )
      {
        InputTraceLogging::RawInput::RawInputListener(i, v14, v17);
      }
      UserSessionSwitchLeaveCrit(v15, v14);
    }
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v19);
  }
}
