/*
 * XREFs of NtUnlockVirtualMemory
 * Callers:
 *     DifNtUnlockVirtualMemoryWrapper
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiLockUnlockCommon
 *     MiLockUnlockVmCleanup
 *     MiLockUnlockVmPrepare
 *     MiModeCopyExceptionFilterEx
 *     MiTrimUnlockedVirtualAddreses
 *     MiUnlockVirtualAddreses
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtUnlockVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG MapType)
{
  KPROCESSOR_MODE PreviousMode; // si
  NTSTATUS result; // eax
  NTSTATUS v10; // ebx
  void *v11; // rbx
  __int64 v12; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v13; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v14[8]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+A0h] [rbp-98h]
  __int64 v17; // [rsp+A8h] [rbp-90h]
  __int64 v18; // [rsp+B0h] [rbp-88h]

  v12 = 0LL;
  v13 = 0LL;
  memset_0(v14, 0, 0xA0uLL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  result = MiLockUnlockCommon(
             (ULONG_PTR)ProcessHandle,
             (char **)BaseAddress,
             (__int64 *)RegionSize,
             MapType,
             PreviousMode,
             (char **)&v12,
             &v13,
             (PVOID *)&v15);
  if ( result >= 0 )
  {
    v16 = v12;
    v17 = v13 - 1 + v12;
    v10 = MiLockUnlockVmPrepare((__int64)v14);
    if ( v10 < 0 )
    {
      MiLockUnlockVmCleanup((__int64)v14);
      if ( v10 == STATUS_ACCESS_VIOLATION )
      {
        return STATUS_NOT_LOCKED;
      }
      return v10;
    }
    v10 = MiTrimUnlockedVirtualAddreses((__int64)v14);
    if ( v10 < 0 )
    {
      MiLockUnlockVmCleanup((__int64)v14);
      return v10;
    }
    MiUnlockVirtualAddreses((__int64)v14);
    MiLockUnlockVmCleanup((__int64)v14);
    v11 = (void *)(v16 & 0xFFFFFFFFFFFFF000uLL);
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(RegionSize, v18 << 12);
    }
    else
    {
      *RegionSize = v18 << 12;
    }
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(BaseAddress, (__int64)v11);
    }
    else
    {
      *BaseAddress = v11;
    }
    return 0;
  }
  return result;
}
