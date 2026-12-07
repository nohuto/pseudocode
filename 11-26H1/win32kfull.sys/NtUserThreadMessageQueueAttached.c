/*
 * XREFs of NtUserThreadMessageQueueAttached
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

LOGICAL NtUserThreadMessageQueueAttached(ULONG ThreadId)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // eax
  LOGICAL v9; // ebx
  __int64 v11; // rax

  EnterCrit(0LL, 0LL);
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v3, v2);
  if ( !CurrentThreadWin32Thread )
  {
    goto LABEL_7;
  }
  v7 = *CurrentThreadWin32Thread;
  if ( !*CurrentThreadWin32Thread )
  {
    goto LABEL_7;
  }
  *(_QWORD *)(v7 + 1360) &= ~0x200uLL;
  if ( ThreadId )
  {
    v11 = PtiFromThreadId(ThreadId);
    if ( v11 )
    {
      v9 = *(_QWORD *)(v7 + 464) == *(_QWORD *)(v11 + 464);
      goto LABEL_8;
    }
    UserSetLastError(87);
    goto LABEL_7;
  }
  v5 = *(_QWORD *)(v7 + 464);
  v8 = 0;
  v6 = *(_QWORD *)(v5 + 632);
  v9 = 1;
  if ( !v6 || (v8 = 1, !*(_QWORD *)(v6 + 1744)) )
  {
    v6 = *(_QWORD *)(v5 + 640);
    if ( !v6 || (unsigned int)(v8 + 1) <= 1 && !*(_QWORD *)(v6 + 1752) )
    {
LABEL_7:
      v9 = 0;
    }
  }
LABEL_8:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v9;
}
