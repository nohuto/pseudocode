/*
 * XREFs of PopThermalReadCounters
 * Callers:
 *     PoThermalCounterSetCallback
 * Callees:
 *     IoCancelIrp
 *     KeResetEvent
 *     KeWaitForMultipleObjects
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 __fastcall PopThermalReadCounters(__int64 a1, char a2, unsigned int *a3)
{
  signed __int64 *v6; // rdi
  IRP *v7; // rcx
  PVOID Object[7]; // [rsp+40h] [rbp-38h] BYREF

  if ( !*(_BYTE *)(a1 + 228) && (a2 & 9) != 0 )
  {
    v6 = (signed __int64 *)(a1 + 432);
    PopAcquireRwLockExclusive((struct _KTHREAD *)(a1 + 432));
    KeResetEvent((PRKEVENT)(a1 + 472));
    v7 = *(IRP **)(a1 + 56);
    *(_DWORD *)(a1 + 112) = 0;
    IoCancelIrp(v7);
    PopReleaseRwLock(v6);
    Object[0] = (PVOID)(a1 + 472);
    Object[1] = (PVOID)(a1 + 448);
    if ( KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL) )
    {
      return 3221225473LL;
    }
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)(a1 + 432));
  *a3 = *(_DWORD *)(a1 + 128) / 0xAu;
  a3[3] = *(_DWORD *)(a1 + 128);
  a3[1] = *(_DWORD *)(a1 + 80);
  a3[2] = *(_DWORD *)(a1 + 212);
  PopReleaseRwLock((signed __int64 *)(a1 + 432));
  return 0LL;
}
