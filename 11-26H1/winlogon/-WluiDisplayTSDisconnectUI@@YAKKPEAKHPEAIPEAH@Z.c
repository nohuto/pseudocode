/*
 * XREFs of ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x1400A79A8
 * Callers:
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z @ 0x1400A7820 (-WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140010110 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDisplayTSDisconnectUI(int a1, unsigned int *a2, int a3, unsigned int *a4, int *a5)
{
  unsigned int v9; // ebx
  int v10; // edi
  int v12; // [rsp+20h] [rbp-78h]
  int v13; // [rsp+30h] [rbp-68h]

  *a4 = 0;
  *a5 = 0;
  v9 = 21;
  EnterCriticalSection(&stru_1400E1140);
  v10 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E1140);
  if ( v10 )
  {
    v13 = a3;
    v12 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0x12u,
                           0LL,
                           Binding,
                           v12,
                           a2,
                           v13,
                           a4,
                           a5).Pointer;
  }
  return v9;
}
