/*
 * XREFs of PspCriticalProcessDeathInfoCollectScheduleApc
 * Callers:
 *     PspCriticalProcessDeathInfoCollect
 * Callees:
 *     KeInitializeApc
 *     KeInitializeEvent
 *     KeInsertQueueApc
 *     KeRemoveQueueApc
 *     KeWaitForSingleObject
 *     memset_0
 *     PsGetThreadTeb
 *     RtlCopyFromUser
 */

int __fastcall PspCriticalProcessDeathInfoCollectScheduleApc(__int64 a1)
{
  volatile void *ThreadTeb; // rax
  int result; // eax
  int v4; // edi
  _BYTE v5[88]; // [rsp+40h] [rbp-88h] BYREF
  _KEVENT Event; // [rsp+98h] [rbp-30h] BYREF
  __int64 v7; // [rsp+B0h] [rbp-18h]
  LARGE_INTEGER Timeout; // [rsp+D8h] [rbp+10h] BYREF

  memset_0(v5, 0, 0x78uLL);
  Timeout.QuadPart = 0LL;
  ThreadTeb = (volatile void *)PsGetThreadTeb(*(struct _KTHREAD **)(a1 + 56));
  RtlCopyFromUser((volatile void *)(a1 + 64), ThreadTeb, 0x38uLL);
  memset_0(v5, 0, 0x70uLL);
  v7 = a1 + 8;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  KeInitializeApc(
    (__int64)v5,
    *(_QWORD *)(a1 + 56),
    3,
    (__int64)PspCriticalProcessDeathInfoCollectApc,
    0LL,
    0LL,
    0,
    0LL);
  result = KeInsertQueueApc((__int64)v5, 0LL, 0LL, 0);
  if ( (_BYTE)result )
  {
    Timeout.QuadPart = -1000000LL;
    result = KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout);
    v4 = result;
    if ( result == 258 )
    {
      LOBYTE(result) = KeRemoveQueueApc((__int64)v5);
      if ( !(_BYTE)result )
      {
        result = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v4 = result;
      }
    }
    if ( v4 )
    {
      *(_DWORD *)(a1 + 120) = 6;
    }
    else
    {
      *(_DWORD *)(a1 + 24) |= 1u;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 5;
  }
  return result;
}
