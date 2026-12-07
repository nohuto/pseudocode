/*
 * XREFs of ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ
 *     wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_::operator()
 * Callees:
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_1c0f1d49c0c283c3260ccc872020378c___
 */

__int64 __fastcall CPlayToReceiverManager::_OnShellRunning(CPlayToReceiverManager *this, _QWORD *a2)
{
  char v4; // si
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  volatile signed __int32 *v8; // r8
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v15[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v16[42]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v4 = 0;
  v5 = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v16);
  v16[0] = &PlayToReceiverManagerTelemetry::OnShellRunningActivity::`vftable';
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::StartActivity((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v16);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 18, 1, 0)
    || (v4 = 1,
        PlayToReceiverManagerTelemetry::TraceLoggingInfo("Delay run castsvr."),
        *(_QWORD *)v15 = *a2,
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v15),
        v5 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_1c0f1d49c0c283c3260ccc872020378c___(
               v7,
               v6,
               v8,
               v15),
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v15),
        v5 >= 0) )
  {
LABEL_10:
    PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(
      (PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v16,
      v4,
      v5);
    v11 = 0;
    goto LABEL_11;
  }
  v9 = *a2;
  *(_QWORD *)v15 = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, int *))(*(_QWORD *)v9 + 24LL))(
         v9,
         &GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
         v15) < 0
    || !*(_QWORD *)v15
    || (v10 = CPlayToReceiverManager::_Run(this), v11 = v10, v10 >= 0) )
  {
    v13 = *(_QWORD *)v15;
    if ( *(_QWORD *)v15 )
    {
      *(_QWORD *)v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    310LL,
    (__int64)"shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
    (const char *)(unsigned int)v10);
  v12 = *(_QWORD *)v15;
  if ( *(_QWORD *)v15 )
  {
    *(_QWORD *)v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_11:
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::~OnShellRunningActivity((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v16);
  return v11;
}
