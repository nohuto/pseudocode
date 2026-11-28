/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_88d3a666e57be32304d20924cbf05013_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18030F150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Init@CSwitchUserDataEngine@@QEAAJXZ @ 0x18012E264 (-Init@CSwitchUserDataEngine@@QEAAJXZ.c)
 *     ??$Invoke@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAAJAEBV_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@Z @ 0x18030D670 (--$Invoke@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAAJAEBV_lambda_64d73.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_88d3a666e57be32304d20924cbf05013_>::Run(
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
    CSafeElementProxy::Invoke<_lambda_64d73fb7e55f7998fda53d23ce798e10_>(*(_QWORD *)(a1 + 16), (__int64)&v4);
    Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v4);
  }
  return Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v5);
}
