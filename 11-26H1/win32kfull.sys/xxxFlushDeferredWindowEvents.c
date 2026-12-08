/*
 * XREFs of xxxFlushDeferredWindowEvents
 * Callers:
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 * Callees:
 *     xxxProcessNotifyWinEvent
 *     xxxProcessTSFEvent
 */

void __fastcall xxxFlushDeferredWindowEvents(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  unsigned int CurrentThreadId; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 *v7; // rbx
  __int64 i; // rcx
  int v9; // eax
  bool v10; // zf

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43488)) != 1 )
  {
    __int2c();
  }
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  v7 = (__int64 *)(W32GetUserSessionState(v5, v4) + 71880);
  for ( i = *v7; (__int64 *)i != v7; i = *(_QWORD *)i )
  {
    v9 = *(_DWORD *)(i + 56);
    if ( (v9 & 2) != 0 && *(_DWORD *)(i + 48) == CurrentThreadId )
    {
      v10 = *(_DWORD *)(i + 24) == 0;
      *(_DWORD *)(i + 56) = v9 & 0xFFFFFFFD;
      if ( v10 )
      {
        xxxProcessNotifyWinEvent(i);
      }
      else
      {
        xxxProcessTSFEvent((struct tagNOTIFY *)i, v6);
      }
      i = (__int64)v7;
    }
  }
}
