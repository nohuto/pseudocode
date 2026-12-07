/*
 * XREFs of NtUserWaitMessage
 * Callers:
 *     <none>
 * Callees:
 *     ClientWaitMessageExMPH
 *     xxxSleepThread2
 */

__int64 NtUserWaitMessage()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  signed int v6; // ebx

  EnterCrit(0LL, 0LL);
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v1, v0);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  if ( *(int *)(CurrentThreadWin32Thread[60] + 28LL) > 0 )
  {
    v3 = (unsigned int)ClientWaitMessageExMPH(15615LL, 0LL);
  }
  else
  {
    v3 = xxxSleepThread2(0x3CFFu, 0, 1, 0, 0LL);
  }
  v6 = v3;
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
