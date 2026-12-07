/*
 * XREFs of RtlUnlockMemoryZone
 * Callers:
 *     RtlLockMemoryBlockLookaside
 *     RtlUnlockMemoryBlockLookaside
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpUnregisterLockedMemoryZone
 *     RtlReleaseSRWLockExclusive
 *     ZwUnlockVirtualMemory
 */

NTSTATUS RtlUnlockMemoryZone(PVOID MemoryZone)
{
  _RTL_SRWLOCK *v1; // rsi
  int v3; // eax
  NTSTATUS v4; // edi
  int v6; // eax
  ULONG_PTR *i; // rbx
  ULONG_PTR RegionSize; // [rsp+30h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp+10h] BYREF

  v1 = (_RTL_SRWLOCK *)((char *)MemoryZone + 32);
  BaseAddress = 0LL;
  RegionSize = 0LL;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)MemoryZone + 4);
  v3 = *((_DWORD *)MemoryZone + 10);
  if ( v3 )
  {
    v4 = 0;
    v6 = v3 - 1;
    *((_DWORD *)MemoryZone + 10) = v6;
    if ( !v6 )
    {
      for ( i = (ULONG_PTR *)*((_QWORD *)MemoryZone + 6); i; i = (ULONG_PTR *)*i )
      {
        BaseAddress = i;
        RegionSize = i[1];
        ZwUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 1u);
      }
      RtlpUnregisterLockedMemoryZone();
    }
  }
  else
  {
    v4 = STATUS_UNSUCCESSFUL;
  }
  RtlReleaseSRWLockExclusive(v1);
  return v4;
}
