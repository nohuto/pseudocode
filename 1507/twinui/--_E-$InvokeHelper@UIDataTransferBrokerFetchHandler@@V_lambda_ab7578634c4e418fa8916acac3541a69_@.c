/*
 * XREFs of ??_E?$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_ab7578634c4e418fa8916acac3541a69_@@$0A@@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18048E2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IDataTransferBrokerFetchHandler,_lambda_ab7578634c4e418fa8916acac3541a69_,0>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
