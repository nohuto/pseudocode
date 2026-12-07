/*
 * XREFs of ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 * Callers:
 *     ?CancelTouchSwipe@MultitaskingViewGestureHandler@@UEAAJXZ
 *     ?CreateAndOpenAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?CreateAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?FinishTouchSwipeInternal@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?NotifyRaiseDesktopCompleted@MultitaskingViewGestureHandler@@UEAAXXZ
 *     ?ProcessTouchGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@@Z
 *     _lambda_abbb930ddb92e06fa07b01ae54ef43e0_::operator()
 *     MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_ResumeCoro$1
 *     wil::details::ScopeExitFn__lambda_9ceef84ca83957a7a86ba8936cef00f3___::_ScopeExitFn__lambda_9ceef84ca83957a7a86ba8936cef00f3___
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UGameMruItem@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@0@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_EnableCloudPCTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Close@CAppThumbnailWindow@@QEAAJAEBW4AnimationType@1@@Z
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?open_helper@?$tip_test@V?$merged_data@U_tip_AppThumbnailTest@@U1@@details@tip2@@@tip2@@AEAA_NPEAU_GUID@@@Z
 */

__int64 __fastcall MultitaskingViewGestureHandler::AnimationComplete(__int64 a1, int a2)
{
  CAppThumbnailWindow **v2; // rsi
  CAppThumbnailWindow **i; // rdi
  volatile signed __int32 *v5; // rdx
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v2 = *(CAppThumbnailWindow ***)(a1 + 104);
  for ( i = *(CAppThumbnailWindow ***)(a1 + 96); i != v2; i += 2 )
  {
    CAppThumbnailWindow::Close(*i, (const enum CAppThumbnailWindow::AnimationType *)&v10);
  }
  v5 = *(volatile signed __int32 **)(a1 + 104);
  v6 = *(_QWORD *)(a1 + 96);
  if ( (volatile signed __int32 *)v6 != v5 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>(v6, (__int64)v5);
    *(_QWORD *)(a1 + 104) = *(_QWORD *)(a1 + 96);
  }
  *(_BYTE *)(a1 + 248) = 0;
  v9 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>>::open_helper(&v9, v5);
  v7 = v9;
  if ( v9 && tip2::details::shared_data<1,0,0>::is_running((__int64)(v9 + 2)) && v7 )
  {
    tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v7 + 2));
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_EnableCloudPCTipTest,_tip_EnableCloudPCTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_EnableCloudPCTipTest,_tip_EnableCloudPCTipTest>,wil::err_returncode_policy>(&v9);
}
