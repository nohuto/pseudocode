/*
 * XREFs of ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 * Callers:
 *     ?UmfdDispatchWinLogonEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?ReleaseUmfdFileviewWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 *     ?TerminateUmfdHostRetainHandle@UmfdHostLifeTimeManager@@SAPEAXXZ
 *     ?UnreferenceUmfdHostWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 */

void __fastcall UmfdHostLifeTimeManager::TerminateUmfdHost(__int64 a1, __int64 a2)
{
  char v2; // si
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  HANDLE v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *v9; // rbx
  _KEVENT *v10; // rcx
  __int64 SessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx

  v2 = a1;
  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  KeWaitForSingleObject(*(PVOID *)(v3 + 24216), Executive, 0, 0, 0LL);
  v6 = UmfdHostLifeTimeManager::TerminateUmfdHostRetainHandle(v5, v4);
  v9 = v6;
  if ( v6 )
  {
    ZwWaitForSingleObject(v6, 0, 0LL);
    ZwClose(v9);
  }
  if ( v2 )
  {
    v10 = *(_KEVENT **)(v3 + 24208);
    *(_BYTE *)(v3 + 24274) = 0;
    KeClearEvent(v10);
  }
  else
  {
    *(_BYTE *)(v3 + 24277) = 1;
  }
  SessionState = W32GetSessionState(v8, v7);
  v14 = *(_QWORD *)(SessionState + 96) + 24232LL;
  if ( *(_QWORD *)(SessionState + 96) != -24232LL )
  {
    GreAcquirePushLockExclusive(v14);
  }
  v15 = W32GetSessionState(v13, v12);
  v18 = *(_QWORD *)(v15 + 96) + 24240LL;
  if ( *(_QWORD *)(v15 + 96) != -24240LL )
  {
    GreAcquirePushLockExclusive(v18);
  }
  UmfdHostLifeTimeManager::UnreferenceUmfdHostWithNoLock(v17, v16);
  UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock(v20, v19);
  KeSetEvent(*(PRKEVENT *)(v3 + 24200), 0, 0);
  if ( v18 )
  {
    GreReleasePushLockExclusive(v18);
  }
  if ( v14 )
  {
    GreReleasePushLockExclusive(v14);
  }
}
