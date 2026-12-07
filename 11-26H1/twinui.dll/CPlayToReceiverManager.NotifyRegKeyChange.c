/*
 * XREFs of ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ
 *     ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ
 *     ?_StopLauncher@CPlayToReceiverManager@@AEAAXXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall CPlayToReceiverManager::NotifyRegKeyChange(CPlayToReceiverManager *this)
{
  __int64 v2; // rdx
  CPlayToReceiverManager *v3; // rcx
  __int64 v4; // r8
  bool v5; // bl
  unsigned int DefaultAutoValue; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  DefaultAutoValue = 0;
  if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", &DefaultAutoValue) < 0 )
  {
    DefaultAutoValue = CPlayToReceiverManager::_GetDefaultAutoValue(v3, v2, v4);
  }
  v8 = 0;
  v5 = 0;
  if ( (int)PolicyManager_GetPolicyInt((__int64)L"WirelessDisplay", (__int64)L"AllowProjectionToPC", (__int64)&v8) >= 0 )
  {
    v5 = v8 == 0;
  }
  if ( !DefaultAutoValue || v5 || IsOS(0x1Du) )
  {
    CPlayToReceiverManager::_StopLauncher(this);
  }
  else
  {
    CPlayToReceiverManager::_StartLauncher(this);
  }
  CPlayToReceiverManager::_RestartRegistryMonitor(this);
  return 0LL;
}
