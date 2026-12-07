/*
 * XREFs of LeaveCrit
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 */

void __fastcall LeaveCrit(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v7; // rcx
  void (*v8)(void); // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // ecx

  UserSessionState = W32GetUserSessionState(a1, a2);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v4, v3);
  v7 = *(unsigned int *)(CurrentThreadWin32Thread + 24);
  LOBYTE(v7) = v7 & 0xC;
  if ( (_BYTE)v7 == 8 )
  {
    v8 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 48) + 3512LL);
    if ( v8 )
    {
      v8();
    }
    *(_DWORD *)(UserSessionState + 20956) = 0;
    *(_QWORD *)(UserSessionState + 20936) = 0LL;
    DestroyExclusiveUserCritDeferredUnlockList(UserSessionState + 20856, v9, v10);
    *(_QWORD *)(UserSessionState + 16) = 0LL;
  }
  v11 = *(_QWORD *)CurrentThreadWin32Thread;
  if ( *(_QWORD *)CurrentThreadWin32Thread && (*(_DWORD *)(CurrentThreadWin32Thread + 24) & 2) == 0 )
  {
    *(_BYTE *)(v11 + 1764) = 0;
  }
  v12 = PsGetCurrentThreadWin32Thread(v11, v5);
  if ( v12 )
  {
    v13 = *(_DWORD *)(v12 + 28);
    if ( v13 )
    {
      KeBugCheckEx(0x160u, v13, 0LL, 0LL, 0LL);
    }
  }
  EtwTraceReleaseUserCrit();
  *(_DWORD *)(CurrentThreadWin32Thread + 24) &= 0xFFFFFFF1;
  if ( (*(_DWORD *)(CurrentThreadWin32Thread + 24) & 0x10) != 0 )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, CurrentThreadWin32Thread);
  }
  ExReleaseFastResource(*(_QWORD *)UserSessionState, CurrentThreadWin32Thread + 32);
  KeLeaveCriticalRegion();
}
