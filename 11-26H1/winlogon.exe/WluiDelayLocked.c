/*
 * XREFs of WluiDelayLocked
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ClientWluirDelayLocked
 *     WluiiWaitForServer
 */

__int64 __fastcall WluiDelayLocked(int a1, __int64 a2, void *a3)
{
  unsigned int v6; // edi
  int v7; // esi
  __int64 v8; // rcx
  HANDLE v9; // rbx
  HANDLE CurrentProcess; // rax
  HANDLE TargetHandle; // [rsp+A8h] [rbp+20h] BYREF

  v6 = 21;
  TargetHandle = 0LL;
  EnterCriticalSection(&stru_1400E1140);
  v7 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E1140);
  if ( a3 )
  {
    v9 = hTargetProcessHandle;
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, a3, v9, &TargetHandle, 0, 0, 2u);
  }
  if ( v7 )
  {
    return (unsigned int)ClientWluirDelayLocked(v8, a1, a2, (__int64)TargetHandle).Pointer;
  }
  return v6;
}
