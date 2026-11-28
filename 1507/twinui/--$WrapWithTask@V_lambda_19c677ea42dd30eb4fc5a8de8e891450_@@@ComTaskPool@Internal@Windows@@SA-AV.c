/*
 * XREFs of ??$WrapWithTask@V_lambda_19c677ea42dd30eb4fc5a8de8e891450_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_19c677ea42dd30eb4fc5a8de8e891450_@@@Z @ 0x1800BB504
 * Callers:
 *     ?GameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BB878 (-GameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BC2EC (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_19c677ea42dd30eb4fc5a8de8e891450_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_19c677ea42dd30eb4fc5a8de8e891450_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_19c677ea42dd30eb4fc5a8de8e891450_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_19c677ea42dd30eb4fc5a8de8e891450_@@@Z @ 0x1800BB554 (--$Make@V-$CTaskWrapper@V_lambda_19c677ea42dd30eb4fc5a8de8e891450_@@@ComTaskPool@Internal@Window.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_19c677ea42dd30eb4fc5a8de8e891450_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_19c677ea42dd30eb4fc5a8de8e891450_>,_lambda_19c677ea42dd30eb4fc5a8de8e891450_ const &>(&v6);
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
