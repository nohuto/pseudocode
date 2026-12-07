/*
 * XREFs of MmSetPermanentCacheAttribute
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeGenericCallDpcEx
 *     MmGetCurrentProcessorColor
 */

NTSTATUS MmSetPermanentCacheAttribute(
        PHYSICAL_ADDRESS StartAddress,
        LARGE_INTEGER NumberOfBytes,
        MEMORY_CACHING_TYPE CacheType,
        ULONG Flags)
{
  NTSTATUS result; // eax
  int v7; // eax
  PVOID PoolMm; // rax
  void *v9; // rsi
  unsigned __int64 v10; // rdi
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+30h] [rbp-18h]

  v11 = 0LL;
  CurrentThread = 0LL;
  if ( KeGetCurrentIrql() )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( (StartAddress.LowPart & 0xFFF) != 0 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( (NumberOfBytes.LowPart & 0xFFF) != 0 || NumberOfBytes.QuadPart < 0x1000uLL )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( ((CacheType - 1) & 0xFFFFFFFD) != 0 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v7 = ((__int64 (__fastcall *)(_QWORD))MmGetCurrentProcessorColor)((PHYSICAL_ADDRESS)StartAddress.QuadPart);
  PoolMm = ExAllocatePoolMm(64LL, 48LL, 1867082061LL, v7 | 0x80000000);
  v9 = PoolMm;
  if ( !PoolMm )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *((_DWORD *)PoolMm + 10) = 1;
  v10 = (unsigned __int64)StartAddress.QuadPart >> 12;
  *((_QWORD *)PoolMm + 3) = v10;
  *((_QWORD *)PoolMm + 4) = v10 + ((unsigned __int64)NumberOfBytes.QuadPart >> 12) - 1;
  *(_QWORD *)&v11 = PoolMm;
  DWORD2(v11) = 0;
  CurrentThread = KeGetCurrentThread();
  KeGenericCallDpcEx((__int64)MiMakeIoRangePermanentDpc, (__int64)&v11);
  result = DWORD2(v11);
  if ( SDWORD2(v11) < 0 )
  {
    ExFreePoolWithTag(v9, 0);
    return DWORD2(v11);
  }
  return result;
}
