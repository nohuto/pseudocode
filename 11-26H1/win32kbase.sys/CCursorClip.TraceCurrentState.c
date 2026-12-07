/*
 * XREFs of ?TraceCurrentState@CCursorClip@@SAXXZ
 * Callers:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callees:
 *     ?SetAppClip@Mouse@InputTraceLogging@@SAXAEBUtagRECT@@@Z
 *     ?SetShellClip@Mouse@InputTraceLogging@@SAXPEAUtagRECT@@K@Z
 */

void __fastcall CCursorClip::TraceCurrentState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 37408) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    InputTraceLogging::Mouse::SetAppClip(
      (const struct tagRECT *)(*(_QWORD *)(UserSessionState + 37408) + 16LL),
      v7,
      v8,
      v9);
    v13 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 37408);
    v14 = *(_DWORD *)(v13 + 264);
    v17 = W32GetUserSessionState(v13, v15, v16);
    InputTraceLogging::Mouse::SetShellClip(*(struct tagRECT **)(*(_QWORD *)(v17 + 37408) + 256LL), v14);
  }
}
