/*
 * XREFs of _lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4_::operator()
 * Callers:
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4___::OnStoryboardStatusChanged
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_VDSlideAnimationPerfTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_VDSlideAnimationPerfTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_VDSlideAnimationPerfTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4_::operator()(_QWORD *a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v3; // rbx
  _BYTE v5[56]; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v6; // [rsp+58h] [rbp-10h]
  volatile signed __int32 *v7; // [rsp+70h] [rbp+8h] BYREF

  tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>>(
    (struct wil::details::IFailureCallback *)v5,
    a2);
  if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v6 + 2)) )
  {
    v3 = v6;
    v7 = v6;
    if ( v6 )
    {
      _InterlockedIncrement(v6 + 88);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v3 + 2));
    std::wstring::operator=((void **)v3 + 36, L"VirtualDesktopGestureCommit");
    tip2::test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>::~test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>(&v7);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>::~test_watcher<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>((__int64)v5);
  return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 56LL))(*a1);
}
