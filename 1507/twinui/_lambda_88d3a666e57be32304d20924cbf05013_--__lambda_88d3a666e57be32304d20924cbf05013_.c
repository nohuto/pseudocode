/*
 * XREFs of _lambda_88d3a666e57be32304d20924cbf05013_::__lambda_88d3a666e57be32304d20924cbf05013_ @ 0x18010A210
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_88d3a666e57be32304d20924cbf05013_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18010A150 (--_E-$CTaskWrapper@V_lambda_88d3a666e57be32304d20924cbf05013_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_InitInitialUserListAsync@CSystemTileElement@@AEAAXXZ @ 0x18010DC4C (-_InitInitialUserListAsync@CSystemTileElement@@AEAAXXZ.c)
 *     ?GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z @ 0x18010E450 (-GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z.c)
 *     ?_EnumerateUsersAsync@UserTileFlyout@@AEAAXXZ @ 0x18030F214 (-_EnumerateUsersAsync@UserTileFlyout@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_88d3a666e57be32304d20924cbf05013_::__lambda_88d3a666e57be32304d20924cbf05013_(__int64 a1)
{
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease((CSwitchUserDataEngine **)(a1 + 8));
  return Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(a1);
}
