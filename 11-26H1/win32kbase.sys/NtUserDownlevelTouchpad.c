/*
 * XREFs of NtUserDownlevelTouchpad
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?xxxDownlevelInput@CPTPProcessor@@SAJGAEBUtagPTP_DOWNLEVELED_INPUT@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserDownlevelTouchpad(int a1, volatile void *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // edi
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  ULONG v15; // ecx
  __int64 v16; // rdx
  void **v18[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 Destination; // [rsp+70h] [rbp+18h] BYREF
  __int64 v20; // [rsp+78h] [rbp+20h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v18, "DownlevelTouchpad", 0LL);
  UserSessionState = (_QWORD *)W32GetUserSessionState(v5, v4);
  v7 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v7;
  v10 = 0;
  if ( v7 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v8, v9);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( !a1
    || HIWORD(a1)
    || (unsigned __int16)a1 == 1
    || (Destination = 0LL, RtlCopyFromUser(&Destination, a2, 8uLL), v20 = Destination, (unsigned int)Destination > 2) )
  {
    v15 = 87;
    goto LABEL_11;
  }
  v11 = CPTPProcessor::xxxDownlevelInput(a1, (const struct tagPTP_DOWNLEVELED_INPUT *)&v20);
  if ( v11 < 0 )
  {
    v15 = RtlNtStatusToDosError(v11);
LABEL_11:
    UserSetLastError(v15);
    goto LABEL_12;
  }
  v10 = 1;
LABEL_12:
  UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v18, v16);
  return v10;
}
