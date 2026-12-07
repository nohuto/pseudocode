/*
 * XREFs of WluiDisplaySequentialLogonPrompt
 * Callers:
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 * Callees:
 *     WluiiWaitForServer
 */

__int64 __fastcall WluiDisplaySequentialLogonPrompt(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  int v8; // [rsp+28h] [rbp-50h]

  *a3 = 0;
  v5 = 21;
  EnterCriticalSection(&stru_1400E1140);
  v6 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E1140);
  if ( v6 )
  {
    v8 = 4;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, 0LL, Binding, a1, v8, a3).Pointer;
  }
  return v5;
}
