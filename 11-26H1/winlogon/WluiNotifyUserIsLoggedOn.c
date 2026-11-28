/*
 * XREFs of WluiNotifyUserIsLoggedOn @ 0x140045A8C
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140010110 (WluiiWaitForServer.c)
 */

void __fastcall WluiNotifyUserIsLoggedOn(unsigned __int16 a1)
{
  int v1; // edi
  int v2; // ebx
  int v3; // [rsp+20h] [rbp-28h]

  v1 = a1;
  EnterCriticalSection(&stru_1400E1140);
  v2 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E1140);
  if ( v2 )
  {
    v3 = v1;
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x14u, 0LL, Binding, v3);
  }
}
