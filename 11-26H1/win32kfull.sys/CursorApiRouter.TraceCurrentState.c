/*
 * XREFs of ?TraceCurrentState@CursorApiRouter@@QEBAXXZ
 * Callers:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callees:
 *     ?ChangeCursorApiMode@Api@Cursor@InputTraceLogging@@SAX_NW4CursorApi@123@1000@Z
 *     ?SetCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     IsRemoteConnection
 */

void __fastcall CursorApiRouter::TraceCurrentState(CursorApiRouter *this)
{
  unsigned __int8 v2; // di
  __int64 v3; // rdx
  __int64 v4; // rcx
  BOOL v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax

  v2 = IsInputProcessingActivated();
  v5 = IsRemoteConnection(v4, v3);
  UserSessionState = W32GetUserSessionState(v7, v6);
  InputTraceLogging::Cursor::Api::ChangeCursorApiMode(
    0,
    0LL,
    *((_DWORD *)this + 10),
    *(_DWORD *)(UserSessionState + 20264) != 0,
    v5,
    v2);
  InputTraceLogging::Cursor::Api::SetCursorSynchronizationMode(*((_DWORD *)this + 3) >= 1);
}
