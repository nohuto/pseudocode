/*
 * XREFs of _UnhookWinEvent
 * Callers:
 *     NtUserUnhookWinEvent
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     DestroyEventHook
 *     UserSetLastError
 */

__int64 __fastcall UnhookWinEvent(struct _HEAD *a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v5; // edx
  __int64 v6; // r8
  _BYTE v8[48]; // [rsp+20h] [rbp-48h] BYREF

  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43488)) != 1 )
  {
    __int2c();
  }
  DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v8);
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 || *((struct tagTHREADINFO **)a1 + 2) != PtiCurrent() )
  {
    UserSetLastError(6);
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v8);
    return 0LL;
  }
  else
  {
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v8);
    DestroyEventHook(a1, v5, v6);
    return 1LL;
  }
}
