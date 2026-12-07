/*
 * XREFs of WluiDisplayWelcome
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WluiiWaitForServer
 */

__int64 __fastcall WluiDisplayWelcome(int a1, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  int v8; // [rsp+20h] [rbp-58h]

  *a3 = 0;
  v5 = 21;
  EnterCriticalSection(&stru_1400E1140);
  v6 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E1140);
  if ( v6 )
  {
    v8 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xBu, 0LL, Binding, v8, 0LL, a3).Pointer;
  }
  return v5;
}
