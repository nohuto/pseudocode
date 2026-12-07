/*
 * XREFs of ?SetDelayableTimer@@YAXKK@Z
 * Callers:
 *     InternalSetTimer
 *     xxxTimersProc_Old
 * Callees:
 *     <none>
 */

void __fastcall SetDelayableTimer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 UserSessionState; // rax
  ULONG v6; // edi
  __int64 v7; // rax

  v4 = -10000LL * (int)a1;
  if ( (_DWORD)a1 == (_DWORD)a2 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    KeSetTimer(*(PKTIMER *)(UserSessionState + 58704), (LARGE_INTEGER)v4, 0LL);
  }
  else
  {
    v6 = a2 - a1;
    v7 = W32GetUserSessionState(a1, a2, a3, a4);
    KeSetCoalescableTimer(*(PKTIMER *)(v7 + 58704), (LARGE_INTEGER)v4, 0, v6, 0LL);
  }
}
