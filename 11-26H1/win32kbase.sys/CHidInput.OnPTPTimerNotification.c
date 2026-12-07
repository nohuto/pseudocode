/*
 * XREFs of ?OnPTPTimerNotification@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?IsTouchpadDevice@CHidInput@@AEBAHPEAUDEVICEINFO@@@Z
 *     ?OnEvent@PTPEngineTraceProducer@@UEAAJPEAUPTPEngineEvent@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     HMValidateHandleNoSecure
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CHidInput::OnPTPTimerNotification(CHidInput *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  struct DEVICEINFO *v8; // rax
  CHidInput *v9; // rcx
  int v10; // eax
  struct DEVICEINFO *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct CPTPProcessor *Processor; // rax
  __int64 v15; // r9
  PTPEngineTraceProducer *v16; // rcx
  __int64 v17; // rdx
  int v19; // [rsp+30h] [rbp+8h] BYREF
  void **v20; // [rsp+38h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v20, "OnPTPTimerNotification", 0LL);
  UserSessionState = (_QWORD *)W32GetUserSessionState(v3, v2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v5;
  if ( v5 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v5) )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v7);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  LOBYTE(v6) = 19;
  v8 = (struct DEVICEINFO *)HMValidateHandleNoSecure(*((_QWORD *)this + 167), v6);
  LOBYTE(v10) = CHidInput::IsTouchpadDevice(v9, v8);
  if ( v10 )
  {
    Processor = CPTPProcessorFactory::GetProcessor(v11);
    if ( Processor )
    {
      v16 = (PTPEngineTraceProducer *)*((_QWORD *)Processor + 69);
      v19 = 0;
      PTPEngineTraceProducer::OnEvent(v16, (struct PTPEngineEvent *)&v19, v13, v15);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v12, (__int64)v11, v13);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v20, v17);
  return 0LL;
}
