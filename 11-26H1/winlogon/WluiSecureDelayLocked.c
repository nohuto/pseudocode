/*
 * XREFs of WluiSecureDelayLocked @ 0x1400A8534
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068410 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140010110 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiSecureDelayLocked(int a1, void *a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  HANDLE v6; // rdi
  HANDLE CurrentProcess; // rax
  __int64 dwDesiredAccess; // [rsp+20h] [rbp-48h]
  HANDLE TargetHandle; // [rsp+80h] [rbp+18h] BYREF

  v4 = 21;
  TargetHandle = 0LL;
  EnterCriticalSection(&stru_1400E1140);
  v5 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E1140);
  if ( a2 )
  {
    v6 = hTargetProcessHandle;
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, a2, v6, &TargetHandle, 0, 0, 2u);
  }
  if ( v5 )
  {
    LODWORD(dwDesiredAccess) = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0x18u,
                           0LL,
                           Binding,
                           dwDesiredAccess,
                           TargetHandle,
                           0LL).Pointer;
  }
  return v4;
}
