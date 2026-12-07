/*
 * XREFs of FreeQueue
 * Callers:
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 *     UnlockQueue
 *     UserDeleteW32Thread
 *     zzzDestroyQueue
 * Callees:
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 */

void __fastcall FreeQueue(char *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // r8

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  Win32FreeToPagedLookasideListImpl(*(char **)(UserSessionState + 17904), a1, v5);
}
