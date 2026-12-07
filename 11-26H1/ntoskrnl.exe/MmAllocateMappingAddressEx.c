/*
 * XREFs of MmAllocateMappingAddressEx
 * Callers:
 *     DifMmAllocateMappingAddressExWrapper
 *     EtwpSavePersistedLogger
 *     MmAllocateMappingAddress
 *     PnprInitializeMappingReserve
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiInsertMappingNode
 *     MiInsertPteTracker
 *     MiReservePtes
 *     MmGetCurrentProcessorColor
 *     VfPtIsAptEnabledOnKernel
 *     VfPtMiscPoolNotification
 */

PVOID MmAllocateMappingAddressEx(SIZE_T NumberOfBytes, ULONG PoolTag, ULONG Flags)
{
  __int64 v3; // rsi
  SIZE_T v6; // rbx
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rbp
  unsigned __int64 v9; // rax
  _QWORD *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdi
  _QWORD v14[7]; // [rsp+30h] [rbp-68h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+98h] [rbp+0h]

  v3 = PoolTag;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return 0LL;
  }
  v6 = (NumberOfBytes + 4095) >> 12;
  if ( NumberOfBytes + 4095 < 0x1000 )
  {
    KeBugCheckEx(0xDAu, 0x100uLL, (NumberOfBytes + 4095) >> 12, PoolTag, BugCheckParameter4);
  }
  if ( !PoolTag )
  {
    return 0LL;
  }
  if ( v6 >= 0x100000000LL )
  {
    return 0LL;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(NumberOfBytes);
  PoolMm = ExAllocatePoolMm(64LL, 48LL, 1836214605LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    return 0LL;
  }
  v9 = MiReservePtes((__int64)&qword_140E369E8, v6);
  v10 = (_QWORD *)v9;
  if ( !v9 )
  {
    ExFreePoolWithTag(PoolMm, 0);
    return 0LL;
  }
  v11 = 0;
  PoolMm[4] = v6;
  v12 = (__int64)(v9 << 25) >> 16;
  PoolMm[3] = v12;
  *((_DWORD *)PoolMm + 10) = v3;
  for ( *((_DWORD *)PoolMm + 11) = Flags; v11 < v6; ++v10 )
  {
    ++v11;
    *v10 = 0LL;
  }
  if ( (dword_140FC020C & 1) != 0 )
  {
    v14[0] = 0LL;
    v14[1] = 0LL;
    v14[5] = 0LL;
    v14[3] = (__int64)(v9 << 25) >> 16;
    v14[4] = v3;
    v14[2] = v6 << 12;
    v14[6] = 0LL;
    MiInsertPteTracker((__int64)v14, 2, 0, 1);
  }
  MiInsertMappingNode(PoolMm);
  if ( VfPtIsAptEnabledOnKernel() )
  {
    VfPtMiscPoolNotification(v12, NumberOfBytes, v3, 0);
  }
  return (PVOID)v12;
}
