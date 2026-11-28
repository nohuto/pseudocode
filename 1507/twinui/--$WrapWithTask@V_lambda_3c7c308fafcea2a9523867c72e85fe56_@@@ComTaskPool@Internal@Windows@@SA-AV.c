/*
 * XREFs of ??$WrapWithTask@V_lambda_3c7c308fafcea2a9523867c72e85fe56_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_3c7c308fafcea2a9523867c72e85fe56_@@@Z @ 0x1802631F8
 * Callers:
 *     ?PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z @ 0x1802646EC (-PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_3c7c308fafcea2a9523867c72e85fe56_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_3c7c308fafcea2a9523867c72e85fe56_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_3c7c308fafcea2a9523867c72e85fe56_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_3c7c308fafcea2a9523867c72e85fe56_@@@Z @ 0x180262FB8 (--$Make@V-$CTaskWrapper@V_lambda_3c7c308fafcea2a9523867c72e85fe56_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_3c7c308fafcea2a9523867c72e85fe56_>(
        _QWORD *a1,
        _DWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3c7c308fafcea2a9523867c72e85fe56_>,_lambda_3c7c308fafcea2a9523867c72e85fe56_ const &>(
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
