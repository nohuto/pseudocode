/*
 * XREFs of _lambda_751c8a22ca5902fe398ed39436f73686_::operator() @ 0x180264334
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___::Run @ 0x180478550 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z @ 0x1800DEF04 (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@.c)
 *     _lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator() @ 0x1802644BC (_lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_--operator().c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180475754 (--1-$test_data_control@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@1@XZ @ 0x1804757E8 (--C-$tip_test@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$test.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@QEAA_NXZ @ 0x180478C20 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall lambda_751c8a22ca5902fe398ed39436f73686_::operator()(__int64 a1)
{
  char v2; // r14
  int v3; // eax
  int v4; // esi
  bool v5; // di
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  _QWORD v10[9]; // [rsp+30h] [rbp-19h] BYREF
  _DWORD v11[4]; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = 0;
  v11[0] = 0;
  v10[0] = a1 + 16;
  v10[1] = a1 + 24;
  v10[2] = a1 + 32;
  v10[3] = a1 + 40;
  v10[4] = a1 + 48;
  v10[5] = a1 + 64;
  v10[7] = a1 + 8;
  v10[6] = a1;
  v10[8] = a1 + 56;
  v3 = lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator()(v10);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x66A,
      (int)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v3);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62340835>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62340835>::GetImpl'::`2'::impl) )
  {
    v5 = 0;
    if ( v4 < 0 )
    {
      v2 = 1;
      if ( *(int *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                                 a1,
                                 v11)
                  + 280LL) >= 0 )
        v5 = 1;
    }
    if ( (v2 & 1) != 0 )
      tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>(v11);
    if ( v5 )
    {
      *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                               a1,
                               v11)
                + 288LL) = v4;
      tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>(v11);
    }
  }
  v6 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                   a1,
                   v11);
  tip2::details::shared_data<0,0,0>::complete_helper(*v6 + 8LL, 2048, 0xAu);
  tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>(v11);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_DiscImage_MountVerb_Stop, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  return 0LL;
}
