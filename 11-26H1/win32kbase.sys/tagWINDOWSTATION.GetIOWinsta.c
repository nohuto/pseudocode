/*
 * XREFs of ?GetIOWinsta@tagWINDOWSTATION@@SAPEAU1@XZ
 * Callers:
 *     ?GetPsProcessWindowState@tagPROCESSINFO@@QEBA?AW4_PS_PROCESS_WINDOW_STATE@@W4GetWindowStatePolicy@1@@Z
 *     ForegroundBoost::_anonymous_namespace_::IsBoostAllowed
 *     ProcessKeyboardInputWorker
 * Callees:
 *     <none>
 */

struct tagWINDOWSTATION *__fastcall tagWINDOWSTATION::GetIOWinsta(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  struct tagWINDOWSTATION *result; // rax

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 64648);
  result = 0LL;
  if ( v3 )
  {
    if ( (*(_DWORD *)(v3 + 32) & 4) == 0 )
    {
      return (struct tagWINDOWSTATION *)v3;
    }
  }
  return result;
}
