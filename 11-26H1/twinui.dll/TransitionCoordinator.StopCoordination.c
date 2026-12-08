/*
 * XREFs of ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z
 * Callers:
 *     ??1TransitionCoordinator@@UEAA@XZ
 *     ?OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ
 *     ?OnTimerElapsed@TransitionCoordinator@@UEAAJXZ
 *     ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TransitionCoordinator::StopCoordination(__int64 a1, int a2)
{
  _QWORD *Ptr; // rsi
  _BYTE *v5; // rbx
  _DWORD *v6; // r8
  int v7; // eax
  unsigned int v8; // esi
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v11[2]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v12[48]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(a1 + 192, &v10);
  Ptr = (_QWORD *)v10.Ptr;
  v5 = (_BYTE *)(a1 + 153);
  if ( *(_QWORD *)v10.Ptr && *v5 )
  {
    v6 = *(_DWORD **)(a1 + 520);
    if ( *v6 == 1 )
    {
      wil::ActivityThreadWatcher::ActivityThreadWatcher(
        (wil::ActivityThreadWatcher *)v11,
        (struct wil::details::IFailureCallback *)(a1 + 248),
        (const struct wil::details::StoredCallContextInfo *)(v6 + 10));
    }
    else
    {
      memset(v11, 0, sizeof(v11));
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v12,
        0LL,
        0LL,
        0);
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*Ptr + 32LL))(*Ptr);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        317LL,
        (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        (const char *)(unsigned int)v7);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
      goto LABEL_12;
    }
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(a1 + 248, a2);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  }
  if ( **(_DWORD **)(a1 + 520) == 1 )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)(a1 + 248),
      -2147418113);
  }
  *v5 = 0;
  v8 = 0;
LABEL_12:
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v10);
  return v8;
}
