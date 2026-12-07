/*
 * XREFs of _lambda_017e4516d3db66192a06ba57bc482270_::operator()
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_017e4516d3db66192a06ba57bc482270___::RunTask
 * Callees:
 *     ??$convert_from_abi@UIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@winrt@@@wil@@YA?AUIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$query@UISnapAssistCallback@@@?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISnapAssistCallback@@Uerr_exception_policy@wil@@@1@XZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?open_helper@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@AEAA_NPEAU_GUID@@@Z
 *     ?SetRegions@?$consume_Windows_Internal_Shell_WindowSnapping_IGuidedSnapAssistHost@UIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBUSnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@3@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
void __fastcall lambda_017e4516d3db66192a06ba57bc482270_::operator()(unsigned int *a1, volatile signed __int32 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  int v6; // eax
  int v7; // eax
  __int64 *v8; // rax
  __m128 v9; // xmm3
  float v10; // xmm2_4
  const char *v11; // r9
  int v12[2]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-A0h] BYREF
  __int64 *v14; // [rsp+40h] [rbp-98h] BYREF
  struct IUnknown *v15; // [rsp+48h] [rbp-90h] BYREF
  __m128i v16; // [rsp+50h] [rbp-88h] BYREF
  __int64 *v17; // [rsp+60h] [rbp-78h]
  char v18[8]; // [rsp+70h] [rbp-68h] BYREF
  char v19[48]; // [rsp+78h] [rbp-60h] BYREF
  volatile signed __int32 *v20; // [rsp+A8h] [rbp-30h] BYREF
  __m128i v21; // [rsp+B0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v17 = (__int64 *)a1;
  tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::open_helper(
    (volatile signed __int32 **)a1 + 5,
    a2);
  tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::watch_errors(
    (volatile signed __int32 **)a1 + 5,
    (__int64)v18);
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::query<ISnapAssistCallback>((__int64 *)a1 + 2, &v15);
  try
  {
    v4 = *(_QWORD *)a2;
    v13 = 0LL;
    if ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, GUID *, __int64 **))(v4 + 40))(
           a2,
           4LL,
           &GUID_b63cb15a_d1aa_4a39_bc06_78e9843bf5c4,
           &v13) >= 0 )
    {
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>(
        v16.m128i_i64,
        (__int64 *)&v20);
      *(_BYTE *)(v16.m128i_i64[0] + 289) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((volatile signed __int32 **)&v16);
      (*(void (__fastcall **)(__int64 *))(*v13 + 40))(v13);
    }
    v5 = *(_QWORD *)a2;
    *(_QWORD *)v12 = 0LL;
    v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64, _QWORD, GUID *))(v5 + 32))(
           a2,
           4LL,
           *((_QWORD *)a1 + 1),
           &GUID_b63cb15a_d1aa_4a39_bc06_78e9843bf5c4);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        89LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
        (const char *)(unsigned int)v6,
        (int)v12);
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)v12 + 56LL))(*(_QWORD *)v12, v15);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        91LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
        (const char *)(unsigned int)v7,
        (int)v12);
    }
    wil::convert_from_abi<winrt::Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistHost>(
      (winrt *)&v14,
      *(struct IUnknown **)v12);
    v8 = (__int64 *)*((_QWORD *)a1 + 3);
    v16.m128i_i64[0] = *v8;
    v16.m128i_i32[2] = (v8[1] - v16.m128i_i64[0]) >> 5;
    winrt::impl::consume_Windows_Internal_Shell_WindowSnapping_IGuidedSnapAssistHost<winrt::Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistHost>::SetRegions(
      &v14,
      &v16);
    winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel(
      (__int64 *)&v14,
      *(_QWORD *)(*((_QWORD *)a1 + 3) + 40LL));
    v9 = (__m128)_mm_loadu_si128((const __m128i *)(*((_QWORD *)a1 + 3) + 24LL));
    v21.m128i_i32[0] = (int)v9.m128_f32[0];
    v10 = _mm_shuffle_ps(v9, v9, 85).m128_f32[0];
    v21.m128i_i32[1] = (int)v10;
    v21.m128i_i32[2] = (int)(float)(v9.m128_f32[0] + _mm_shuffle_ps(v9, v9, 170).m128_f32[0]);
    v21.m128i_i32[3] = (int)(float)(v10 + _mm_shuffle_ps(v9, v9, 255).m128_f32[0]);
    (*(void (__fastcall **)(_QWORD, __m128i *, _QWORD))(**(_QWORD **)v12 + 48LL))(*(_QWORD *)v12, &v21, *a1);
    if ( v14 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v14);
    }
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x68,
      (unsigned int)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
      v11);
    tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete(v17 + 5);
    wil::convert_from_abi<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>((winrt *)&v13, v15);
    if ( v13 )
    {
      v21 = 0LL;
      v21.m128i_i64[0] = 0LL;
      v21.m128i_i32[2] = 0;
      v12[0] = 0;
      winrt::impl::consume_Windows_Internal_Shell_WindowSnapping_ISnapAssistCallback2<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>::SnapAssistCompleted(
        &v13,
        (unsigned int *)v12,
        &v21);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
  }
  if ( v15 )
  {
    ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(&v20);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v19);
}
