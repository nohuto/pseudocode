/*
 * XREFs of ?DelayHookFree@@YAXPEAUtagHOOK@@@Z
 * Callers:
 *     FreeHook
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall DelayHookFree(struct tagHOOK *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rax
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rcx
  _BYTE v16[48]; // [rsp+28h] [rbp-40h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(UserSessionState + 43480)) )
  {
    __int2c();
  }
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v16);
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v16);
  if ( !*(_DWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 20928) && !IS_USERCRIT_OWNED_SHAREDONLY(v11, v10) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3157);
  }
  if ( !PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3158);
  }
  if ( (*((_DWORD *)a1 + 16) & 0x2000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3159);
  }
  v12 = *((_DWORD *)a1 + 16);
  if ( (v12 & 0x1000) == 0 )
  {
    *((_DWORD *)a1 + 16) = v12 | 0x1000;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 2);
    v13 = _HMPheFromObjectWorker((__int64)a1);
    *(_BYTE *)(v13 + 25) &= ~2u;
    v14 = PtiCurrent();
    v15 = *((_QWORD *)v14 + 135);
    if ( v15 )
    {
      *((_QWORD *)a1 + 11) = v15;
    }
    *((_QWORD *)v14 + 135) = a1;
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v16);
}
