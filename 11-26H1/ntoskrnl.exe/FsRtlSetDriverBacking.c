/*
 * XREFs of FsRtlSetDriverBacking
 * Callers:
 *     IoRegisterFileSystem
 *     IoRegisterFsRegistrationChangeMountAware
 * Callees:
 *     MiBackSystemImageWithPagefile
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MmReleaseLoadLockShared
 */

NTSTATUS FsRtlSetDriverBacking(PDRIVER_OBJECT DriverObj, ULONG Flags)
{
  NTSTATUS v2; // edi
  PDRIVER_INITIALIZE DriverInit; // rbx
  __int64 *v4; // rax
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( (Flags & 1) != 0 )
  {
    DriverInit = DriverObj->DriverInit;
    if ( DriverInit )
    {
      v7 = 0;
      v4 = MiLockLoadedDataTableEntryIfNecessary((unsigned __int64)DriverInit, &v7);
      if ( !v4 )
      {
        KeBugCheckEx(0x1Au, 0x101FuLL, (ULONG_PTR)DriverInit, 0LL, 0LL);
      }
      v5 = v7;
      v2 = MiBackSystemImageWithPagefile((__int64)v4, v7);
      if ( v5 )
      {
        MmReleaseLoadLockShared(0LL);
      }
    }
    else
    {
      return STATUS_DRIVER_ENTRYPOINT_NOT_FOUND;
    }
  }
  return v2;
}
