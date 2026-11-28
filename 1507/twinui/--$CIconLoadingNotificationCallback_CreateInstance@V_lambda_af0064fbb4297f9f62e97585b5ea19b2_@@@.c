/*
 * XREFs of ??$CIconLoadingNotificationCallback_CreateInstance@V_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@@YAJAEBV_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@AEBU_GUID@@PEAPEAX@Z @ 0x1803922F0
 * Callers:
 *     ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x1800B20C0 (-LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CIconLoadingNotificationCallback@V_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@@AEBV_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CIconLoadingNotificationCallback@V_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@@@12@AEBV_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@Z @ 0x1803923AC (--$Make@V-$CIconLoadingNotificationCallback@V_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@@AEBV_l.c)
 */

__int64 __fastcall CIconLoadingNotificationCallback_CreateInstance<_lambda_af0064fbb4297f9f62e97585b5ea19b2_>(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, _QWORD *),
        _QWORD *a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rbx
  unsigned int v5; // esi
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<CIconLoadingNotificationCallback<_lambda_af0064fbb4297f9f62e97585b5ea19b2_>,_lambda_af0064fbb4297f9f62e97585b5ea19b2_ const &>(
    &v9,
    a1);
  v4 = v9;
  if ( v9 )
  {
    v6 = (**v9)(v9, &GUID_09bd08f6_5805_4a9c_b795_a08c46164aea, a3);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x55,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
        (const char *)(unsigned int)v6);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v4)[2])(v4);
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x54,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      (const char *)0x8007000ELL);
  }
  return v5;
}
