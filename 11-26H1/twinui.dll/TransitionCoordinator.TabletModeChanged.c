/*
 * XREFs of ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z
 */

__int64 __fastcall TransitionCoordinator::TabletModeChanged(__int64 a1, int a2)
{
  TransitionCoordinator *v2; // rdi
  __int64 **v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = (TransitionCoordinator *)(a1 - 96);
  *(_BYTE *)(a1 - 96 + 152) = a2 == 1;
  wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(a1 + 96, &v8);
  if ( !*(_QWORD *)v8.Ptr || *(_BYTE *)(a1 + 56) )
  {
    goto LABEL_6;
  }
  v4 = *(__int64 ***)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                       (_lambda_aec159daf75c9a566e43618f77172940_ *)&v10,
                       (struct CSearchSuggestionsProvider *)&v8);
  TransitionCoordinator::CancelFacadeTimeoutTimer(v2);
  v5 = TransitionCoordinator::StopCoordination((__int64)v2, 3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(*v4);
LABEL_6:
    v6 = 0;
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    290LL,
    (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(*v4);
LABEL_7:
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v8);
  return v6;
}
