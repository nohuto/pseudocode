/*
 * XREFs of RtlpStdExtendUpperWatermark
 * Callers:
 *     RtlpStdGetRecordedStackTraceIndex
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ZwAllocateVirtualMemory
 */

KSPIN_LOCK __fastcall RtlpStdExtendUpperWatermark(KSPIN_LOCK *SpinLock)
{
  KSPIN_LOCK v2; // rsi
  char *v3; // rcx
  KSPIN_LOCK v4; // rdi
  ULONG_PTR RegionSize; // [rsp+40h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF

  BaseAddress = 0LL;
  RegionSize = 0LL;
  v2 = 0LL;
  *((_BYTE *)SpinLock + 8) = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v3 = (char *)SpinLock[19];
  v4 = SpinLock[21] - 8;
  BaseAddress = v3;
  if ( !*((_BYTE *)SpinLock + 128) )
  {
    if ( v4 < (unsigned __int64)v3 )
    {
      RegionSize = 4096LL;
      if ( (unsigned __int64)(v3 - 4096) <= SpinLock[18] )
      {
        goto LABEL_9;
      }
      BaseAddress = v3 - 4096;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
      {
        goto LABEL_9;
      }
      SpinLock[19] = (KSPIN_LOCK)BaseAddress;
    }
LABEL_8:
    ++*((_DWORD *)SpinLock + 45);
    v2 = v4;
    SpinLock[21] = v4;
    goto LABEL_9;
  }
  if ( v4 >= SpinLock[20] )
  {
    goto LABEL_8;
  }
LABEL_9:
  KeReleaseSpinLock(SpinLock, *((_BYTE *)SpinLock + 8));
  return v2;
}
