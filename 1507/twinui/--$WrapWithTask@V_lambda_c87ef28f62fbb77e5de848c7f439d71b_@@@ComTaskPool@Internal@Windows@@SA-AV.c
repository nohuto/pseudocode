/*
 * XREFs of ??$WrapWithTask@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@Z @ 0x18005B5D8
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003B180 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ??$RunAsync@V_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@CreationThreadDispatcher@@QEAAJV_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@Z @ 0x1800BC810 (--$RunAsync@V_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@CreationThreadDispatcher@@QEAAJV_lambda.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@Z @ 0x18005B628 (--$Make@V-$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Window.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>,_lambda_c87ef28f62fbb77e5de848c7f439d71b_ const &>(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
