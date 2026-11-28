/*
 * XREFs of ?_EnumerateUsersAsync@UserTileFlyout@@AEAAXXZ @ 0x18030F214
 * Callers:
 *     ?OnHosted@UserTileFlyout@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18030EA10 (-OnHosted@UserTileFlyout@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_88d3a666e57be32304d20924cbf05013_::__lambda_88d3a666e57be32304d20924cbf05013_ @ 0x18010A210 (_lambda_88d3a666e57be32304d20924cbf05013_--__lambda_88d3a666e57be32304d20924cbf05013_.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x18010B8C0 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_88d3a666e57be32304d20924cbf05013_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_88d3a666e57be32304d20924cbf05013_@@@Z @ 0x18030DAD4 (--$QueueTask@V_lambda_88d3a666e57be32304d20924cbf05013_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_PopulateUserList@UserTileFlyout@@AEAAXPEAVCSwitchUserDataEngine@@@Z @ 0x18030F590 (-_PopulateUserList@UserTileFlyout@@AEAAXPEAVCSwitchUserDataEngine@@@Z.c)
 */

void __fastcall UserTileFlyout::_EnumerateUsersAsync(UserTileFlyout *this)
{
  HANDLE *v1; // rbx
  volatile signed __int32 *v3; // rax
  __int64 v4; // rcx
  struct CSwitchUserDataEngine *v5; // rdx
  volatile signed __int32 *v6; // [rsp+20h] [rbp-10h] BYREF
  HANDLE *v7; // [rsp+28h] [rbp-8h] BYREF
  HANDLE *v8; // [rsp+40h] [rbp+10h] BYREF
  CSafeElementProxy *v9; // [rsp+48h] [rbp+18h] BYREF

  v1 = (HANDLE *)*((_QWORD *)this + 31);
  v8 = v1;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
  if ( (int)CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this) >= 0 )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 25);
    v9 = (CSafeElementProxy *)v3;
    if ( v3 )
    {
      _InterlockedIncrement(v3 + 8);
      v1 = v8;
      v3 = (volatile signed __int32 *)v9;
    }
    v6 = v3;
    if ( v3 )
    {
      _InterlockedIncrement(v3 + 8);
      v1 = v8;
    }
    v7 = v1;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_88d3a666e57be32304d20924cbf05013_>(v4, (__int64 *)&v6);
    lambda_88d3a666e57be32304d20924cbf05013_::__lambda_88d3a666e57be32304d20924cbf05013_((__int64)&v6);
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v9);
  }
  if ( !WaitForSingleObject(v1[5], 0xFAu) )
  {
    v5 = (struct CSwitchUserDataEngine *)*((_QWORD *)this + 31);
LABEL_11:
    UserTileFlyout::_PopulateUserList(this, v5);
    goto LABEL_12;
  }
  v5 = (struct CSwitchUserDataEngine *)*((_QWORD *)this + 32);
  if ( v5 && *((_BYTE *)v5 + 48) )
    goto LABEL_11;
LABEL_12:
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease((CSwitchUserDataEngine **)&v8);
}
