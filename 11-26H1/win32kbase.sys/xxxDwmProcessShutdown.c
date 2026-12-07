/*
 * XREFs of ?xxxDwmProcessShutdown@@YAJH@Z
 * Callers:
 *     NtUserUnregisterSessionPort
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?SetDwmApiPort@@YAXPEAX@Z
 *     _guard_dispatch_icall
 *     GreLockDwmState
 *     GreSfmCleanupPresentHistory
 *     GreUnlockDwmState
 *     IsxxxDwmStopRedirectionSupported
 *     UserEnterUserCritSec
 *     xxxDwmControl
 */

__int64 __fastcall xxxDwmProcessShutdown(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned int v3; // ebp
  __int64 UserSessionState; // rbx
  __int64 v5; // rcx
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(_QWORD); // rax
  unsigned int Count; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  void *v16; // rcx
  HANDLE CurrentProcessId; // rax
  __int64 v18; // r8
  char v20; // [rsp+50h] [rbp+8h] BYREF
  __int64 v21; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a1;
  v21 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (int)DxgkGetSessionTokenManager((__int64)&v21) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 112LL))(v21);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 176LL))(v21);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
  }
  v6 = 0;
  if ( !*(_DWORD *)(UserSessionState + 71832) )
  {
    v6 = v3;
  }
  if ( (int)IsxxxDwmStopRedirectionSupported(v5) >= 0 )
  {
    v8 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 48) + 3816LL);
    if ( v8 )
    {
      v2 = v8(v3);
    }
    else
    {
      v2 = -1073741637;
    }
  }
  Count = AtomicExecutionCheck::GetCount();
  if ( Count )
  {
    KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
  }
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v20, v10, v11);
  GreSfmCleanupPresentHistory();
  UserEnterUserCritSec((__int64)&v20, v12, v13);
  GreLockDwmState(v14);
  SetDwmApiPort(0LL, v15);
  v16 = *(void **)(UserSessionState + 71824);
  if ( v16 )
  {
    ObfDereferenceObject(v16);
    *(_QWORD *)(UserSessionState + 71824) = 0LL;
  }
  GreUnlockDwmState((__int64)v16);
  *(_DWORD *)(UserSessionState + 71832) = 0;
  if ( v6 )
  {
    CurrentProcessId = PsGetCurrentProcessId();
    xxxDwmControl(1036LL, (__int64)CurrentProcessId, v18);
  }
  return v2;
}
