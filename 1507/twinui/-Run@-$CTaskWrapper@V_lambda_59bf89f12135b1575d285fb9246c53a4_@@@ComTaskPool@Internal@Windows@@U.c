/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_59bf89f12135b1575d285fb9246c53a4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18012E120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Init@CSwitchUserDataEngine@@QEAAJXZ @ 0x18012E264 (-Init@CSwitchUserDataEngine@@QEAAJXZ.c)
 *     ??$Invoke@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@QEAAJAEBV_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@Z @ 0x1803065EC (--$Invoke@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@QEAAJAEBV_lambda_9561b.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_59bf89f12135b1575d285fb9246c53a4_>::Run(
        __int64 a1)
{
  CSwitchUserDataEngine *v1; // rbx
  CSwitchUserDataEngine *v4; // [rsp+30h] [rbp+8h] BYREF
  CSwitchUserDataEngine *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(CSwitchUserDataEngine **)(a1 + 24);
  v1 = v5;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
  if ( (int)CSwitchUserDataEngine::Init(v1) >= 0 )
  {
    v4 = v1;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v4);
    CSafeElementProxy::Invoke<_lambda_9561b923d72f1d87d9c4eb5d3be3231e_>(*(_QWORD *)(a1 + 16), &v4);
    Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v4);
  }
  return Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v5);
}
