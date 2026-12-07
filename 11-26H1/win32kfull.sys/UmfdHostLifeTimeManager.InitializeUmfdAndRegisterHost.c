/*
 * XREFs of ?InitializeUmfdAndRegisterHost@UmfdHostLifeTimeManager@@SAHPEAX@Z
 * Callers:
 *     ?UmfdDispatchWinLogonEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?Create@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@SAPEAV12@XZ
 *     ?ReleaseUmfdFileviewWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 *     ?UmfdPostWinLogonMessage@@YAJAEAUGLOBALS@Font@Gre@@I_J@Z
 *     ?UnreferenceUmfdHostWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 */

__int64 __fastcall UmfdHostLifeTimeManager::InitializeUmfdAndRegisterHost(HANDLE Handle, __int64 a2)
{
  unsigned int v3; // edi
  __int64 SessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rdx
  PVOID v22; // rcx
  NTSTATUS v23; // eax
  PVOID Object; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  SessionState = W32GetSessionState(Handle, a2);
  v7 = *(_QWORD *)(SessionState + 96) + 24232LL;
  if ( *(_QWORD *)(SessionState + 96) != -24232LL )
  {
    GreAcquirePushLockExclusive(v7);
  }
  v8 = *(_QWORD *)(W32GetSessionState(v6, v5) + 96) + 4864LL;
  v11 = W32GetSessionState(v10, v9);
  v14 = *(_QWORD *)(v11 + 96) + 24240LL;
  if ( *(_QWORD *)(v11 + 96) != -24240LL )
  {
    GreAcquirePushLockExclusive(v14);
  }
  UmfdHostLifeTimeManager::UnreferenceUmfdHostWithNoLock(v13, v12);
  UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock(v16, v15);
  if ( Handle )
  {
    v20 = NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::Create();
    *(_QWORD *)(v8 + 19288) = v20;
    if ( v20
      && (Object = 0LL,
          v23 = ObReferenceObjectByHandle(Handle, 0x1000u, (POBJECT_TYPE)PsProcessType, 0, &Object, 0LL),
          v22 = Object,
          *(_QWORD *)(v8 + 19312) = Object,
          v23 >= 0) )
    {
      v3 = 1;
      *(_WORD *)(v8 + 19408) = 257;
      ++*(_QWORD *)(v8 + 19304);
    }
    else
    {
      UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock((__int64)v22, v21);
      *(_QWORD *)(v8 + 19312) = 0LL;
    }
  }
  else if ( !*(_BYTE *)(*(_QWORD *)(W32GetSessionState(v18, v17) + 96) + 24274LL) )
  {
    KeSetEvent(*(PRKEVENT *)(v8 + 19344), 0, 0);
    UmfdPostWinLogonMessage((struct Gre::Font::GLOBALS *)v8, 3u, 4LL);
  }
  KeSetEvent(*(PRKEVENT *)(v8 + 19336), 0, 0);
  if ( v14 )
  {
    GreReleasePushLockExclusive(v14);
  }
  if ( v7 )
  {
    GreReleasePushLockExclusive(v7);
  }
  return v3;
}
