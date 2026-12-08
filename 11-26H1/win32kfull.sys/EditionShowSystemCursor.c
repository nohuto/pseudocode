/*
 * XREFs of EditionShowSystemCursor
 * Callers:
 *     NtUserShowSystemCursor
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 */

_BOOL8 __fastcall EditionShowSystemCursor(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // bl
  __int64 UserSessionState; // rax

  v2 = (_DWORD)a1 == 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  return CursorApiRouter::HidePointer(*(CursorApiRouter **)(UserSessionState + 37480), v2);
}
