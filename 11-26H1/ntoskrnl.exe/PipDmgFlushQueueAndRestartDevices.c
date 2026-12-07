/*
 * XREFs of PipDmgFlushQueueAndRestartDevices
 * Callers:
 *     PipDmgConsoleUnlockCallback
 *     PipDmgReevaluateQueue
 * Callees:
 *     PiDmaGuardQueueFlush
 *     PipDgqFreeEntry
 *     PipDmgRequestRestartOnBlockedDevice
 *     PipDmgRequestUpdateConsoleLockState
 */

PVOID *PipDmgFlushQueueAndRestartDevices()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  SIZE_T v2; // r9
  PVOID *i; // rbx
  int v4; // eax
  PVOID *v5; // rcx
  PVOID *result; // rax
  __int64 v7; // rax
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF

  if ( !PipDmaGuardPolicy || PipDmaGuardPolicy == 3 )
  {
    KeBugCheckEx(0xCAu, 0x11uLL, 0LL, 0LL, 0LL);
  }
  P[1] = P;
  P[0] = P;
  PiDmaGuardQueueFlush((__int64)P);
  for ( i = (PVOID *)P[0]; i != P; i = (PVOID *)*i )
  {
    v4 = *((_DWORD *)i + 6);
    if ( (v4 & 2) != 0 )
    {
      PipDmgRequestRestartOnBlockedDevice(i[2], v0, v1, v2);
    }
    else if ( (v4 & 4) != 0 )
    {
      PipDmgRequestUpdateConsoleLockState((ULONG_PTR)i[2], v0, v1, v2);
    }
  }
  while ( 1 )
  {
    v5 = (PVOID *)P[0];
    result = P;
    if ( P[0] == P )
    {
      break;
    }
    if ( *((PVOID **)P[0] + 1) != P || (v7 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
    {
      __fastfail(3u);
    }
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v7 + 8) = P;
    PipDgqFreeEntry(v5);
  }
  return result;
}
