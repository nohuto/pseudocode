/*
 * XREFs of NtMITSynthesizeMouseInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsInputThread
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITSynthesizeMouseInput(volatile void *Source, unsigned int a2, volatile void *a3)
{
  unsigned int v6; // esi
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *UserSessionState; // rdi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  LARGE_INTEGER *MouseProcessor; // rax
  __int64 v23; // rdx
  __int64 v25; // [rsp+30h] [rbp-78h] BYREF
  void **v26; // [rsp+38h] [rbp-70h] BYREF
  __int128 Destination; // [rsp+40h] [rbp-68h] BYREF
  __int128 v28; // [rsp+50h] [rbp-58h]
  __int64 v29; // [rsp+60h] [rbp-48h]
  _OWORD v30[2]; // [rsp+68h] [rbp-40h] BYREF
  __int64 v31; // [rsp+88h] [rbp-20h]
  __int64 v32; // [rsp+C8h] [rbp+20h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v26, "MITSynthesizeMouseInput", 0LL);
  v6 = 0;
  v7 = 0;
  v25 = 0LL;
  UserSessionState = (_QWORD *)W32GetUserSessionState(v9, v8);
  v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          UserSessionState,
          0,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v11;
  if ( v11 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v12, v14);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( IsInputThread(v13, v12, v14) )
  {
    Destination = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    RtlCopyFromUser(&Destination, Source, 0x28uLL);
    v30[0] = Destination;
    v30[1] = v28;
    v31 = v29;
    if ( a3 )
    {
      v32 = 0LL;
      RtlCopyFromUser(&v32, a3, 8uLL);
      v7 = v32;
      v25 = v32;
    }
    InputTraceLogging::Mouse::InjectInput(0, v28);
    v18 = (_QWORD *)((unsigned __int64)&v25 & -(__int64)(v7 != 0));
    MouseProcessor = (LARGE_INTEGER *)anonymous_namespace_::GetMouseProcessor(v20, v19, v21);
    if ( MouseProcessor )
    {
      v6 = CMouseProcessor::Extensibility_SynthesizeMouseInput(MouseProcessor, (__int64)v30, a2, v18);
    }
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v16, v15, v17);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v26, v23);
  return v6;
}
