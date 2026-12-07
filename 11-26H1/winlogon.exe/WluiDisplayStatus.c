/*
 * XREFs of WluiDisplayStatus
 * Callers:
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 * Callees:
 *     ?GetVerbosityLevel@@YAKXZ
 *     WluiiWaitForServer
 */

__int64 __fastcall WluiDisplayStatus(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  int v8; // [rsp+28h] [rbp-40h]

  if ( a3 > (unsigned int)GetVerbosityLevel() )
  {
    return 0LL;
  }
  v5 = 21;
  EnterCriticalSection(&stru_1400E1140);
  v6 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E1140);
  if ( v6 )
  {
    v8 = a2;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 8u, 0LL, Binding, a1, v8).Pointer;
  }
  return v5;
}
