/*
 * XREFs of ??$WrapWithTask@V_lambda_378207e871ebef2f722e6efeab00ee55_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_378207e871ebef2f722e6efeab00ee55_@@@Z @ 0x180052248
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_a141dbe55f267e10288cf3151ed56c70_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_a141dbe55f267e10288cf3151ed56c70_@@@Z @ 0x180052164 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@A_ea_180052164.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_378207e871ebef2f722e6efeab00ee55_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_378207e871ebef2f722e6efeab00ee55_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_378207e871ebef2f722e6efeab00ee55_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_378207e871ebef2f722e6efeab00ee55_@@@Z @ 0x180052298 (--$Make@V-$CTaskWrapper@V_lambda_378207e871ebef2f722e6efeab00ee55_@@@ComTaskPool@Internal@Window.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_378207e871ebef2f722e6efeab00ee55_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_378207e871ebef2f722e6efeab00ee55_>,_lambda_378207e871ebef2f722e6efeab00ee55_ const &>(&v6);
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
