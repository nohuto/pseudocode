/*
 * XREFs of ??$WrapWithTask@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@Z @ 0x1803ED22C
 * Callers:
 *     ??$QueueTask@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@Z @ 0x1803ECD08 (--$QueueTask@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@Z @ 0x1803EC708 (--$Make@V-$CTaskWrapper@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Window.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_00fcc12c4dbfc5744c552921e80ee4ea_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_00fcc12c4dbfc5744c552921e80ee4ea_>,_lambda_00fcc12c4dbfc5744c552921e80ee4ea_ const &>(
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
