/*
 * XREFs of xxxFlushDeferredWindowEvents
 * Callers:
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 * Callees:
 *     xxxProcessNotifyWinEvent
 *     xxxProcessTSFEvent
 */

void __fastcall xxxFlushDeferredWindowEvents(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  unsigned int CurrentThreadId; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 *v11; // rbx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 i; // rcx
  int v15; // eax
  bool v16; // zf

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43488)) != 1 )
  {
    __int2c();
  }
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  v11 = (__int64 *)(W32GetUserSessionState(v7, v6, v8, v9) + 71880);
  for ( i = *v11; (__int64 *)i != v11; i = *(_QWORD *)i )
  {
    v15 = *(_DWORD *)(i + 56);
    if ( (v15 & 2) != 0 && *(_DWORD *)(i + 48) == CurrentThreadId )
    {
      v16 = *(_DWORD *)(i + 24) == 0;
      *(_DWORD *)(i + 56) = v15 & 0xFFFFFFFD;
      if ( v16 )
      {
        xxxProcessNotifyWinEvent(i);
      }
      else
      {
        xxxProcessTSFEvent((struct tagNOTIFY *)i, v10, v12, v13);
      }
      i = (__int64)v11;
    }
  }
}
