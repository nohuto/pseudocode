/*
 * XREFs of NtMITSynthesizeTouchInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsInputThread
 *     memmove
 *     memset
 *     RtlCopyFromUser
 *     SetLastNtError
 *     SynthesizeMitTouchInput
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITSynthesizeTouchInput(volatile void *Source)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // edi
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rdx
  void **v17; // [rsp+30h] [rbp-B78h] BYREF
  _BYTE Src[1464]; // [rsp+38h] [rbp-B70h] BYREF
  unsigned int v19[364]; // [rsp+5F0h] [rbp-5B8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v17, "MITSynthesizeTouchInput", 0LL);
  UserSessionState = (_QWORD *)W32GetUserSessionState(v3, v2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v5;
  v9 = 0;
  if ( v5 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v8);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( IsInputThread(v7, v6, v8) )
  {
    memset(Src, 0, 0x5B0uLL);
    RtlCopyFromUser(Src, Source, 0x5B0uLL);
    memmove(v19, Src, 0x5B0uLL);
    if ( SynthesizeMitTouchInput(v19, v14) )
    {
      v9 = 1;
      goto LABEL_9;
    }
    v10 = 5023;
  }
  else
  {
    v10 = 5;
  }
  UserSetLastError(v10);
LABEL_9:
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v17, v15);
  return v9;
}
