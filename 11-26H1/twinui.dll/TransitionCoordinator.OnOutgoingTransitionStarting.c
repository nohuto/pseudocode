/*
 * XREFs of ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VOneShotTimer@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VOneShotTimer@@@12@XZ
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ
 *     ??4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStopResult@?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     ?StartActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXXZ
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TransitionCoordinator::OnOutgoingTransitionStarting(struct IImmersiveLauncher **this)
{
  struct IFacadeWindow **v2; // rsi
  int Instance; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r9
  struct IFacadeWindow *v8; // rcx
  __int64 *v9; // rax
  volatile int *v10; // rdx
  struct IFacadeWindow *v11; // rcx
  RTL_SRWLOCK *v12; // rcx
  int v13; // r14d
  RTL_SRWLOCK *v15; // [rsp+28h] [rbp-E0h] BYREF
  struct IFacadeWindow **v16[3]; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v17[42]; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v18[42]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  if ( *((_BYTE *)this + 64) )
  {
    wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
      (__int64)(this + 13),
      v16);
    v2 = v16[0];
    if ( !*v16[0] )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v16[0]);
      Instance = FacadeWindow_CreateInstance(this[5], this[6], this[7], v2);
      v4 = Instance;
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          221LL,
          (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
          (const char *)(unsigned int)Instance);
LABEL_20:
        wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v16);
        return v4;
      }
    }
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v17,
      (__int64)"TransitionCoordinationActivity");
    v17[0] = (volatile signed __int32 *)&TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::StartActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)v17);
    v5 = (*(__int64 (__fastcall **)(struct IFacadeWindow *))(*(_QWORD *)*v2 + 24LL))(*v2);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 226LL;
LABEL_7:
      v7 = (unsigned int)v5;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        (const char *)v7);
      TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity(v17);
      goto LABEL_20;
    }
    *((_BYTE *)this + 65) = 1;
    v8 = v2[1];
    if ( !v8 )
    {
      v9 = Microsoft::WRL::Details::Make<OneShotTimer,>((__int64 *)&v15);
      v10 = (volatile int *)*v9;
      *v9 = 0LL;
      v11 = v2[1];
      v2[1] = (struct IFacadeWindow *)v10;
      if ( v11 )
      {
        (*(void (__fastcall **)(struct IFacadeWindow *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      v12 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(
          (__int64)v12,
          v10);
      }
      v8 = v2[1];
      if ( !v8 )
      {
        v4 = -2147024882;
        v7 = 2147942414LL;
        v6 = 232LL;
        goto LABEL_8;
      }
    }
    v13 = (*(__int64 (__fastcall **)(struct IFacadeWindow *, __int64, unsigned __int64))(*(_QWORD *)v8 + 24LL))(
            v8,
            550LL,
            (unsigned __int64)(this + 2) & -(__int64)(this != (struct IImmersiveLauncher **)88));
    if ( v13 < 0 )
    {
      v5 = (*(__int64 (__fastcall **)(struct IFacadeWindow *))(*(_QWORD *)*v2 + 32LL))(*v2);
      v4 = v5;
      if ( v5 >= 0 )
      {
        *((_BYTE *)this + 65) = 0;
        wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
          (__int64)v17,
          &v15);
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          (__int64)v17[34],
          v13,
          0LL);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop((__int64)v17, 2);
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity(v17);
        v4 = v13;
        goto LABEL_20;
      }
      v6 = 240LL;
      goto LABEL_7;
    }
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v18,
      (__int64)v17,
      0);
    v18[0] = (volatile signed __int32 *)&TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::operator=((__int64)(this + 20), (__int64)v18);
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity(v18);
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity(v17);
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v16);
  }
  return 0LL;
}
