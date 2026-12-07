/*
 * XREFs of NtUserGetInputContainerId
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     isChildPartition
 *     ResolveContainerId
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     ValidateHbwnd
 */

__int64 __fastcall NtUserGetInputContainerId(volatile void *Source, __int64 a2, __int64 a3, _DWORD *a4)
{
  _QWORD *UserSessionState; // rsi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // r14d
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rsi
  int v19; // ecx
  __int64 v20; // rdx
  _DWORD *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rbx
  _OWORD *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  int v31[12]; // [rsp+20h] [rbp-78h] BYREF
  __int128 Destination; // [rsp+50h] [rbp-48h] BYREF
  __int128 v33; // [rsp+60h] [rbp-38h] BYREF

  UserSessionState = (_QWORD *)W32GetUserSessionState(Source, a2);
  v9 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v9;
  v13 = 0;
  if ( v9 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v10, v12);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v33 = 0LL;
  v31[0] = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
  v18 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v16 = -*(_QWORD *)CurrentProcessWin32Process;
    v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v18 = v15 & CurrentProcessWin32Process;
  }
  if ( !isChildPartition(v16, v15, v17) )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 0x10uLL);
    v33 = Destination;
    if ( !ResolveContainerId((__int64)&v33, (__int64)v31, v23) || (v26 = ValidateHbwnd(a2, v24, v25)) == 0 || !a3 )
    {
      v19 = 87;
      goto LABEL_7;
    }
    if ( !*(_WORD *)(v18 + 1064) && !*(_WORD *)(v18 + 1066) || *(_DWORD *)(v18 + 1064) == v31[0] )
    {
      if ( !*(_QWORD *)(v26 + 136) )
      {
        v27 = Win32AllocPoolZInitImpl(256LL, 0x14uLL, 1684236117LL);
        *(_QWORD *)(v26 + 136) = v27;
        if ( !v27 )
        {
          v19 = 8;
          goto LABEL_7;
        }
        *v27 = 0LL;
      }
      v28 = *(_QWORD *)(v26 + 136);
      v29 = *(_QWORD *)(v28 + 8);
      if ( (!v29 || v29 == a3) && (!*(_WORD *)v28 && !*(_WORD *)(v28 + 2) || *(_DWORD *)v28 == v31[0]) )
      {
        RtlWriteULongToUser(a4, v31[0]);
        v21 = *(_DWORD **)(v26 + 136);
        *v21 = v31[0];
        *(_QWORD *)(*(_QWORD *)(v26 + 136) + 8LL) = a3;
        *(_DWORD *)(v18 + 1064) = v31[0];
        v13 = 1;
        goto LABEL_25;
      }
    }
  }
  v19 = 5;
LABEL_7:
  UserSetLastError(v19);
LABEL_25:
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v21, v20, v22);
  return v13;
}
