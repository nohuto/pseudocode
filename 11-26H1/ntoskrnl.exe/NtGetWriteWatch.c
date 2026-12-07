/*
 * XREFs of NtGetWriteWatch
 * Callers:
 *     DifNtGetWriteWatchWrapper
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiGetWriteWatchFinish
 *     MiPrepareWriteWatchPacket
 *     MiWalkPtesForWriteWatchState
 */

NTSTATUS NtGetWriteWatch(
        HANDLE ProcessHandle,
        ULONG Flags,
        PVOID BaseAddress,
        SIZE_T RegionSize,
        PVOID *UserAddressArray,
        PULONG_PTR EntriesInUserAddressArray,
        PULONG Granularity)
{
  int v11; // ebx
  _QWORD v13[3]; // [rsp+20h] [rbp-E0h] BYREF
  ULONG v14; // [rsp+38h] [rbp-C8h]
  PVOID v15; // [rsp+40h] [rbp-C0h]
  SIZE_T v16; // [rsp+48h] [rbp-B8h]
  PULONG v17; // [rsp+50h] [rbp-B0h]

  memset_0(v13, 0, 0x8C8uLL);
  v13[2] = ProcessHandle;
  v14 = Flags;
  v15 = BaseAddress;
  v16 = RegionSize;
  v13[0] = UserAddressArray;
  v13[1] = EntriesInUserAddressArray;
  v17 = Granularity;
  v11 = MiPrepareWriteWatchPacket((__int64)v13);
  if ( v11 >= 0 )
  {
    MiWalkPtesForWriteWatchState((__int64)v13);
  }
  MiGetWriteWatchFinish((__int64)v13, v11);
  return v11;
}
