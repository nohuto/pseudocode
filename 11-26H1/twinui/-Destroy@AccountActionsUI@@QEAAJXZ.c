/*
 * XREFs of ?Destroy@AccountActionsUI@@QEAAJXZ @ 0x1802EB700
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E89D0 (-OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x1802EC1F0 (-_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AccountActionsUI::Destroy(AccountActionsUI *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 296LL))(*((_QWORD *)this + 35));
}
