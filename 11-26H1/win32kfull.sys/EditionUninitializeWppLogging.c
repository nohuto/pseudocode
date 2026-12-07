/*
 * XREFs of EditionUninitializeWppLogging
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionUninitializeWppLogging(int a1, int a2, __int64 a3)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8

  result = W32GetUserSessionState(a1, a2, a3);
  if ( *(_QWORD *)(result + 70528) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v6);
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control, *(RECORDER_LOG *)(UserSessionState + 70528));
    result = W32GetUserSessionState(v9, v8, v10);
    *(_QWORD *)(result + 70528) = 0LL;
  }
  return result;
}
