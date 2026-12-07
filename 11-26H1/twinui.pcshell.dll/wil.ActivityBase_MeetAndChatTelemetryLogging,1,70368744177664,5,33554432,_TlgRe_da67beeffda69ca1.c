/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 * Callers:
 *     ?CancelDrag@ElementDragData@@AEAAXXZ
 *     ?CancelSwipe@VirtualDesktopGestureHandler@@UEAAJXZ
 *     ?CancelTouchSwipe@VirtualDesktopGestureHandler@@UEAAJXZ
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z
 *     ?FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z
 *     ?FinishTouchSwipe@VirtualDesktopGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 *     ?KeyDown@ElementDragData@@UEAAXIW4ModifierKeys@@@Z
 *     ?LostCapture@ElementDragData@@UEAAXXZ
 *     ?PointerLeave@ElementDragData@@UEAAXXZ
 *     ?PointerMove@ElementDragData@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 *     _lambda_0f768bc8971e0bee1fc73f6126b3910e_::operator()
 *     _lambda_1d844c1b294b67527443dac0186bd23e_::operator()
 *     _lambda_3108a828ccc78e8ee1f992a9f1631750_::operator()
 *     _lambda_36c2e2de69895254d1f588e0e2700006_::operator()
 *     _lambda_535cda81f56102f1b27ac51931f97a4c_::operator()
 *     _lambda_55ba45826ae80f45def6e976b80eef69_::operator()
 *     _lambda_5639602b7aa1d93dcbb1bd59a57494d8_::operator()
 *     _lambda_6025d827f52e82c26aa8863d8c32f3a7_::operator()
 *     _lambda_724db070561b64a1d673c65688c83bb1_::operator()_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallResult_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallProgress___
 *     _lambda_761651535c728f4384c92fdde2969568_::operator()
 *     _lambda_91d4bb5687896a57b5c87178e909e955_::operator()
 *     _lambda_983f23733aca17b24221a9b5c7684485_::operator()
 *     _lambda_a8f221a66139164716cdabf9a2f40f47_::operator()
 *     _lambda_ad4061d7950439cdef589e0141919a69_::operator()
 *     _lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator()
 *     _lambda_b0bc5d5857463ae8292f7dc9a9336359_::operator()
 *     _lambda_c135f4d840d78feb7ff56d499e2694e3_::operator()
 *     _lambda_ccd8414836f968572daf28a0695f9141_::operator()
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 *     _lambda_da46c47a5a97b993d62186496e0c73cd_::operator()
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_3a8d0027d1952a7291fc0ed058a1ccdb___::Run
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7fb9612d56c38ad7e5408bc8614da1f___::Run
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c080f31e4a013481e3d9e91b0ac65f7c___::Run
 *     winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::InstallForCurrentUserAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowLivePreviewAsync$_ResumeCoro$1
 * Callees:
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r8

  v4 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)v4 == 1 )
  {
    *(_BYTE *)(a2 + 24) = 0;
    *(_DWORD *)a2 = *(_DWORD *)(v4 + 40);
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(v4 + 48);
    if ( *(_BYTE *)(v4 + 64) )
    {
      wil::details::StoredCallContextInfo::AssignMessage(
        (wil::details::StoredCallContextInfo *)a2,
        *(const unsigned __int16 **)(v4 + 56));
    }
    else
    {
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(v4 + 56);
    }
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 40) = a1;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_DWORD *)(a2 + 56) = 0;
    *(_QWORD *)(a2 + 64) = a2;
    *(_BYTE *)(a2 + 72) = 0;
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 32));
  }
  else
  {
    *(_OWORD *)a2 = 0LL;
    *(_OWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 40) = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_DWORD *)(a2 + 56) = 0;
    *(_QWORD *)(a2 + 64) = 0LL;
    *(_BYTE *)(a2 + 72) = 0;
  }
  return a2;
}
