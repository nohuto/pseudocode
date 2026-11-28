/*
 * XREFs of ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x180444060
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800F9380 (-_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_StopLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x18012D464 (-_StopLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x1804440D0 (-_StartLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToReceiverManager::NotifyRegKeyChange(CPlayToReceiverManager *this)
{
  LSTATUS DWORDW; // eax
  int v3; // edx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  DWORDW = SHRegGetDWORDW(HKEY_CURRENT_USER, L"Software\\Microsoft\\PlayToReceiver", (const WCHAR *)L"AutoStart", &v5);
  v3 = v5;
  if ( DWORDW < 0 )
    v3 = 0;
  v5 = v3;
  if ( v3 )
    CPlayToReceiverManager::_StartLauncher(this);
  else
    CPlayToReceiverManager::_StopLauncher(this);
  CPlayToReceiverManager::_RestartRegistryMonitor(this);
  return 0LL;
}
