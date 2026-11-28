/*
 * XREFs of ??$WrapWithTask@V_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@Z @ 0x18056B608
 * Callers:
 *     ??$QueueTask@V_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@Z @ 0x18056B4B4 (--$QueueTask@V_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@Z @ 0x18056B39C (--$Make@V-$CTaskWrapper@V_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_>,_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_ const &>(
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
