/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_1811dcc44d0896266e49392dae2cb699_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18010A1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?DoWork@CUserNamesTask@@QEAAJXZ @ 0x18010A2B4 (-DoWork@CUserNamesTask@@QEAAJXZ.c)
 *     ??$Invoke@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@QEAAJAEBV_lambda_434b970588f6a8d52b955c060ffae1ef_@@@Z @ 0x18010BB54 (--$Invoke@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@QEAAJAEBV_lambda_434b9.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1811dcc44d0896266e49392dae2cb699_>::Run(
        __int64 a1)
{
  CSwitchUserDataEngine *v1; // rbx
  CSwitchUserDataEngine *v4; // [rsp+30h] [rbp+8h] BYREF
  CSwitchUserDataEngine *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(CSwitchUserDataEngine **)(a1 + 24);
  v1 = v5;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
  if ( (int)CUserNamesTask::DoWork(v1) >= 0 )
  {
    v4 = v1;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v4);
    CSafeElementProxy::Invoke<_lambda_434b970588f6a8d52b955c060ffae1ef_>(*(_QWORD *)(a1 + 16), &v4);
    Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v4);
  }
  return Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v5);
}
