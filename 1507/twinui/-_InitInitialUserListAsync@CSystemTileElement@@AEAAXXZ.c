/*
 * XREFs of ?_InitInitialUserListAsync@CSystemTileElement@@AEAAXXZ @ 0x18010DC4C
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_cb04fa46c9684197ef0f37923d563216_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180136590 (-DoInvoke@-$InvokeHelper@V_lambda_cb04fa46c9684197ef0f37923d563216_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_88d3a666e57be32304d20924cbf05013_::__lambda_88d3a666e57be32304d20924cbf05013_ @ 0x18010A210 (_lambda_88d3a666e57be32304d20924cbf05013_--__lambda_88d3a666e57be32304d20924cbf05013_.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x18010B8C0 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_59bf89f12135b1575d285fb9246c53a4_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_59bf89f12135b1575d285fb9246c53a4_@@@Z @ 0x18012E010 (--$QueueTask@V_lambda_59bf89f12135b1575d285fb9246c53a4_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$MakeAndInitialize@VCSwitchUserDataEngine@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchUserDataEngine@@@Z @ 0x18012E16C (--$MakeAndInitialize@VCSwitchUserDataEngine@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchUserDat.c)
 */

void __fastcall CSystemTileElement::_InitInitialUserListAsync(CSystemTileElement *this)
{
  volatile signed __int32 *v2; // rax
  __int64 v3; // rcx
  volatile signed __int32 *v4; // [rsp+20h] [rbp-10h] BYREF
  CSwitchUserDataEngine *v5; // [rsp+28h] [rbp-8h] BYREF
  CSwitchUserDataEngine *v6; // [rsp+48h] [rbp+18h] BYREF
  CSafeElementProxy *v7; // [rsp+50h] [rbp+20h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v6);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CSwitchUserDataEngine,CSwitchUserDataEngine>(&v6) >= 0
    && (int)CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this) >= 0 )
  {
    v2 = (volatile signed __int32 *)*((_QWORD *)this + 25);
    v7 = (CSafeElementProxy *)v2;
    if ( v2 )
    {
      _InterlockedIncrement(v2 + 8);
      v2 = (volatile signed __int32 *)v7;
    }
    v4 = v2;
    if ( v2 )
      _InterlockedIncrement(v2 + 8);
    v5 = v6;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_59bf89f12135b1575d285fb9246c53a4_>(v3, &v4);
    lambda_88d3a666e57be32304d20924cbf05013_::__lambda_88d3a666e57be32304d20924cbf05013_((__int64)&v4);
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v6);
}
