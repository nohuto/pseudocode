/*
 * XREFs of ??$WrapWithTask@V_lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_@@@Z @ 0x1803FCC24
 * Callers:
 *     ??$QueueTask@V_lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_@@@Z @ 0x1803FC810 (--$QueueTask@V_lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_@@@Z @ 0x1803FA3E4 (--$Make@V-$CTaskWrapper@V_lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_>,_lambda_eee73e21e4c2c97a8b83a8e5fe581e2f_ const &>(
         &v7,
         a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
