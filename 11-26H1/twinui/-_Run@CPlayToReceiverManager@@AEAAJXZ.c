/*
 * XREFs of ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18009CD58
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0f1d49c0c283c3260ccc872020378c___::Run @ 0x1802C5F20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1c0f1d49c0c283c3260ccc872020378c___--Run.c)
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1802C6670 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV-$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180025B00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x18009CF14 (-_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18009D074 (-reset@-$shared_object@V-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0Is.c)
 *     ??1?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18009D0C8 (--1-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x18009D134 (-_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x1800A35B0 (-_StartLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800EF56C (--0-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?StartActivity@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ @ 0x1800EF624 (-StartActivity@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x1800F90FC (-Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z.c)
 *     ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F95B4 (-Destroy@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x1802C6650 (-_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ.c)
 */

__int64 __fastcall CPlayToReceiverManager::_Run(CPlayToReceiverManager *this)
{
  bool v2; // di
  LSTATUS ValueW; // eax
  CPlayToReceiverManager *v4; // rcx
  unsigned int v5; // ebx
  unsigned int pvData; // [rsp+40h] [rbp-C0h] BYREF
  int v8; // [rsp+44h] [rbp-BCh] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  void **v10; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v11[272]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v12[8]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v13[48]; // [rsp+170h] [rbp+70h] BYREF

  pvData = 0;
  v2 = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v10);
  v10 = &PlayToReceiverManagerTelemetry::RunActivity::`vftable';
  PlayToReceiverManagerTelemetry::RunActivity::StartActivity((PlayToReceiverManagerTelemetry::RunActivity *)&v10);
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\PlayToReceiver",
             L"AutoEnabled",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v5 = ValueW;
  if ( ValueW > 0 )
    v5 = (unsigned __int16)ValueW | 0x80070000;
  if ( v5 == -2147024894 )
  {
    pvData = CPlayToReceiverManager::_GetDefaultAutoValue(v4);
    v5 = 0;
  }
  v8 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"WirelessDisplay", L"AllowProjectionToPC", &v8) >= 0 )
    v2 = v8 == 0;
  if ( pvData && !v2 && !IsOS(0x1Du) )
    CPlayToReceiverManager::_StartLauncher(this);
  CPlayToReceiverManager::_InitializeRegistryMonitor(this);
  CPlayToReceiverManager::_RestartRegistryMonitor(this);
  PlayToReceiverManagerTelemetry::RunActivity::Stop(
    (PlayToReceiverManagerTelemetry::RunActivity *)&v10,
    v5,
    pvData != 0,
    v2);
  v10 = &PlayToReceiverManagerTelemetry::RunActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v10);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
  wil::details::shared_object<wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v12);
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>(v11);
  return v5;
}
