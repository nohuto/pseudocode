/*
 * XREFs of ?_Run@CPlayToReceiverManager@@AEAAJXZ
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0f1d49c0c283c3260ccc872020378c___::Run
 * Callees:
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ
 *     ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ
 *     ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StartActivity@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ
 *     ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPlayToReceiverManager::_Run(CPlayToReceiverManager *this)
{
  char v2; // di
  LSTATUS ValueW; // eax
  __int64 v4; // rdx
  CPlayToReceiverManager *v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  int pvData; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+44h] [rbp-BCh] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  void **v12; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[272]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v14; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v15[48]; // [rsp+170h] [rbp+70h] BYREF

  pvData = 0;
  v2 = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v12,
    (__int64)"RunActivity");
  v12 = &PlayToReceiverManagerTelemetry::RunActivity::`vftable';
  PlayToReceiverManagerTelemetry::RunActivity::StartActivity((PlayToReceiverManagerTelemetry::RunActivity *)&v12);
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\PlayToReceiver",
             L"AutoEnabled",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v7 = ValueW;
  if ( ValueW > 0 )
  {
    v7 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( v7 == -2147024894 )
  {
    pvData = CPlayToReceiverManager::_GetDefaultAutoValue(v5, v4, v6);
    v7 = 0;
  }
  v10 = 0;
  if ( (int)PolicyManager_GetPolicyInt((__int64)L"WirelessDisplay", (__int64)L"AllowProjectionToPC", (__int64)&v10) >= 0 )
  {
    v2 = v10 == 0;
  }
  if ( pvData && !v2 && !IsOS(0x1Du) )
  {
    CPlayToReceiverManager::_StartLauncher(this);
  }
  CPlayToReceiverManager::_InitializeRegistryMonitor(this);
  CPlayToReceiverManager::_RestartRegistryMonitor(this);
  PlayToReceiverManagerTelemetry::RunActivity::Stop(
    (PlayToReceiverManagerTelemetry::RunActivity *)&v12,
    v7,
    pvData != 0,
    v2);
  v12 = &PlayToReceiverManagerTelemetry::RunActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v12);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v15);
  wil::details::shared_object<wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v14);
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
  return v7;
}
