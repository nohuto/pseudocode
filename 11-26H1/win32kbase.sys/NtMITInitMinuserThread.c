/*
 * XREFs of NtMITInitMinuserThread
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     ProtectHandle
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtMITInitMinuserThread(HANDLE Handle, __int64 a2)
{
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // edi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rax
  char v11; // al
  __int64 v12; // rdx
  struct tagTHREADINFO *v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // esi
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF

  UserSessionState = (_QWORD *)W32GetUserSessionState(Handle, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v7 = v4;
  UserSessionState[2] = v4;
  v8 = 0;
  if ( v4 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 520), 0, 0) & 0x1000000) != 0
      && *(char *)(v4 + 1360) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
      if ( !CurrentProcessWin32Process )
      {
        goto LABEL_11;
      }
      v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v10 = v7 & CurrentProcessWin32Process;
      if ( !v10 )
      {
        goto LABEL_11;
      }
      v11 = *(_BYTE *)(v10 + 1192);
      if ( v11 != 1 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      v11 = 0;
    }
    if ( v11 )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v7, v6);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
    }
  }
LABEL_11:
  v13 = PtiCurrent();
  v15 = *((unsigned int *)v13 + 340);
  if ( (v15 & 0x1000000) != 0 )
  {
    v8 = 1;
  }
  else
  {
    Object = 0LL;
    v16 = ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
    if ( v16 >= 0 )
    {
      v16 = ProtectHandle(Handle, v12, (_OBJECT_TYPE *)ExEventObjectType, 1);
      if ( v16 < 0 )
      {
        ObfDereferenceObject(Object);
      }
      else
      {
        if ( *((_QWORD *)v13 + 95) )
        {
          ProtectHandle(*((void **)v13 + 94), v12, (_OBJECT_TYPE *)ExEventObjectType, 0);
          ObCloseHandle(*((HANDLE *)v13 + 94), 1);
          ObfDereferenceObject(*((PVOID *)v13 + 95));
        }
        *((_QWORD *)v13 + 94) = Handle;
        *((_QWORD *)v13 + 95) = Object;
        _InterlockedOr((volatile signed __int32 *)v13 + 130, 0x40u);
        *((_QWORD *)v13 + 170) |= 0x1000000uLL;
      }
    }
    LOBYTE(v8) = v16 >= 0;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v15, v12, v14);
  return v8;
}
