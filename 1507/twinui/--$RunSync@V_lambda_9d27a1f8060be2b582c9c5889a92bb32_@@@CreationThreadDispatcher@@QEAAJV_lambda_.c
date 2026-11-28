/*
 * XREFs of ??$RunSync@V_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@CreationThreadDispatcher@@QEAAJV_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@Z @ 0x180033738
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180033710 (-Run@-$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@Z @ 0x180033888 (--$CreateAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@YA-AV-$ComPtr@UIA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036FE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreationThreadDispatcher::RunSync<_lambda_9d27a1f8060be2b582c9c5889a92bb32_>(
        __int64 a1,
        __int128 *a2)
{
  __int64 v3; // rbx
  int v4; // esi
  __int64 v5; // r14
  int v6; // eax
  void (__fastcall *v7)(__int64); // rbx
  __int64 v8; // rdi
  __int64 v10; // r9
  __int64 v11; // rdx
  __int128 v12; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF
  __int64 v15; // [rsp+70h] [rbp+30h] BYREF

  v14 = 0LL;
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*(_QWORD *)(a1 + 32));
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
           &v14);
  }
  else
  {
    v14 = 0LL;
    v4 = -2147024809;
  }
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x25,
      (unsigned int)"Shell\\inc\\creationthreaddispatcher.h",
      (const char *)(unsigned int)v4,
      -2);
    goto LABEL_11;
  }
  v12 = *a2;
  CreateAsyncCallbackWithLambda<_lambda_3dc77c49d02b39724d10a3f91fc9897b_>(&v15, &v12);
  v5 = v15;
  if ( v15 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, v15);
    v4 = v6;
    if ( v6 >= 0 )
      goto LABEL_8;
    v10 = (unsigned int)v6;
    v11 = 47LL;
  }
  else
  {
    v4 = -2147024882;
    v10 = 2147942414LL;
    v11 = 44LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (unsigned int)"Shell\\inc\\creationthreaddispatcher.h",
    (const char *)v10,
    -2);
LABEL_8:
  if ( v5 )
  {
    v15 = 0LL;
    v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
    else
      v7(v5);
  }
LABEL_11:
  v8 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
