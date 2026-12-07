/*
 * XREFs of _DrainThreadCoreMessagingCompletions2
 * Callers:
 *     NtUserDrainThreadCoreMessagingCompletions
 * Callees:
 *     UserSetLastError
 *     xxxDrainQueueCompletions
 */

__int64 __fastcall DrainThreadCoreMessagingCompletions2(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int i; // ecx
  int v7; // ecx
  unsigned int j; // eax
  void *v9; // rcx

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v4 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= 2 )
    {
      v7 = 5;
LABEL_8:
      UserSetLastError(v7);
      return v4;
    }
    if ( *(_QWORD *)(v5 + 8LL * i + 1712) )
    {
      break;
    }
  }
  if ( a1 )
  {
    for ( j = 0; j < 2; ++j )
    {
      v9 = (void *)j;
      if ( *(_QWORD *)(v5 + 8LL * j + 1712) == a1 )
      {
        if ( j != 2LL )
        {
          goto LABEL_14;
        }
        break;
      }
    }
    v7 = 87;
    goto LABEL_8;
  }
  v9 = 0LL;
LABEL_14:
  xxxDrainQueueCompletions(v9, v5);
  return 1;
}
