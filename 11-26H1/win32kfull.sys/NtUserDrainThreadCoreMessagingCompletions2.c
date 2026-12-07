/*
 * XREFs of NtUserDrainThreadCoreMessagingCompletions2
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     xxxDrainQueueCompletions
 */

__int64 __fastcall NtUserDrainThreadCoreMessagingCompletions2(__int64 a1)
{
  __int64 v2; // rbx
  ULONG_PTR v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  ULONG_PTR v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // rbx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int i; // eax
  ULONG_PTR *v18; // rax
  ULONG_PTR v19; // rcx
  __int64 v20; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateHwndStrict(a1);
  v6 = 0LL;
  v7 = v3;
  if ( v3 )
  {
    BugCheckParameter3[0] = *(_QWORD *)(v2 + 448);
    *(_QWORD *)(v2 + 448) = BugCheckParameter3;
    BugCheckParameter3[1] = v3;
    HMLockObject(v3);
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v9, v8);
    if ( CurrentThreadWin32Thread )
    {
      v11 = *CurrentThreadWin32Thread;
    }
    else
    {
      v11 = 0LL;
    }
    v12 = 0;
    v13 = 1LL;
    while ( 1 )
    {
      if ( v12 >= 2 )
      {
        v14 = 5;
        goto LABEL_9;
      }
      if ( *(_QWORD *)(v11 + 8LL * v12 + 1712) )
      {
        break;
      }
      ++v12;
    }
    for ( i = 0; i < 2; ++i )
    {
      if ( *(_QWORD *)(v11 + 8LL * i + 1712) == v7 )
      {
        if ( i != 2LL )
        {
          xxxDrainQueueCompletions((void *)i, v11);
          goto LABEL_15;
        }
        break;
      }
    }
    v14 = 87;
LABEL_9:
    UserSetLastError(v14);
    v13 = 0LL;
LABEL_15:
    v18 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v16, v15);
    if ( v18 )
    {
      v19 = *v18;
    }
    else
    {
      v19 = 0LL;
    }
    v20 = *(_QWORD *)(v19 + 448);
    if ( (ULONG_PTR *)v20 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v19, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v19 + 448) = *(_QWORD *)v20;
    HMUnlockObject(*(_QWORD *)(v20 + 8));
    v6 = v13;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
