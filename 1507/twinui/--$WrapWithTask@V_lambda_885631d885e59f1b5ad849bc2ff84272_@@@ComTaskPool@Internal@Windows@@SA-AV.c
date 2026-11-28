/*
 * XREFs of ??$WrapWithTask@V_lambda_885631d885e59f1b5ad849bc2ff84272_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_885631d885e59f1b5ad849bc2ff84272_@@@Z @ 0x1801FE32C
 * Callers:
 *     ?StaticPowerNotificationCallback@BroadcastDVRComponent@@CAKPEAXK0@Z @ 0x1800BDF30 (-StaticPowerNotificationCallback@BroadcastDVRComponent@@CAKPEAXK0@Z.c)
 *     ?DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x1801FE5CC (-DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOT.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_885631d885e59f1b5ad849bc2ff84272_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_885631d885e59f1b5ad849bc2ff84272_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_885631d885e59f1b5ad849bc2ff84272_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_885631d885e59f1b5ad849bc2ff84272_@@@Z @ 0x1801FE038 (--$Make@V-$CTaskWrapper@V_lambda_885631d885e59f1b5ad849bc2ff84272_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_885631d885e59f1b5ad849bc2ff84272_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_885631d885e59f1b5ad849bc2ff84272_>,_lambda_885631d885e59f1b5ad849bc2ff84272_ const &>(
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
