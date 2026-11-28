/*
 * XREFs of NtfsDeviceIoControl @ 0x1401D7D50
 * Callers:
 *     NtfsGetStorageAtomicityMode @ 0x1400BB614 (NtfsGetStorageAtomicityMode.c)
 *     NtfsIsDismountProtectedStateSepVolume @ 0x1400BC530 (NtfsIsDismountProtectedStateSepVolume.c)
 *     NtfsBypassIoInit @ 0x1400C3FC0 (NtfsBypassIoInit.c)
 *     NtfsQueryOffloadSupport @ 0x1400D82B8 (NtfsQueryOffloadSupport.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x14017670C (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsUpdateTieringInfo @ 0x140176AE4 (NtfsUpdateTieringInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsDetermineUsbUasState @ 0x1401D6BAC (NtfsDetermineUsbUasState.c)
 *     NtfsDetermineVirtualDisk @ 0x1401D6C78 (NtfsDetermineVirtualDisk.c)
 *     NtfsGetDiskGeometry @ 0x1401D71B0 (NtfsGetDiskGeometry.c)
 *     NtfsGetDiskProperties @ 0x1401D731C (NtfsGetDiskProperties.c)
 *     NtfsInitializeRemovableDevice @ 0x1401D7FF0 (NtfsInitializeRemovableDevice.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1401D8BF0 (NtfsUpdateVcbFromGptAttributes.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14020D260 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsReadFromPlex @ 0x14028456C (NtfsReadFromPlex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsDeviceIoControl(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        ULONG a3,
        char a4,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        ULONG_PTR *a9)
{
  PIRP v13; // rax
  _IRP *v14; // rsi
  int v15; // eax
  unsigned int v16; // ebx
  unsigned __int32 Status; // ebx
  unsigned __int32 v19; // [rsp+50h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-40h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-30h] BYREF

  v19 = 0;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v13 = IoBuildDeviceIoControlRequest(
          a3,
          a2,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Event,
          &IoStatusBlock);
  v14 = v13;
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x121346u);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 1184582LL);
  }
  *(_BYTE *)(*((_QWORD *)v13 + 23) - 70LL) |= a4;
  v15 = NtfsCallStorageDriver(a1, a2, v13, *(_QWORD *)(a1 + 104), 0LL, 0LL, (NTSTATUS *)&v19);
  v16 = v15;
  if ( v15 < 0 )
  {
    *((_DWORD *)v14 + 12) = v15;
    IofCompleteRequest(v14, 1);
    if ( NtfsStatusDebugFlags
      && v16 < 0xFFFFFFED
      && v16 != -1073741802
      && v16 != -1073741807
      && v16 + 2147483643 > 1
      && v16 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v16, 0x121363u);
    }
    NtfsRaiseStatusInternal(a1, v16, 0LL, 0LL, 1184611LL);
  }
  Status = v19;
  if ( v19 == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    if ( ((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295 )
    {
      if ( Status >= 0xFFFFFFED )
        goto LABEL_7;
      if ( Status == -1073741802 || Status == -2147483642 || Status == -1073741807 )
        return Status;
      if ( Status != 259 && Status != -2147483643 )
      {
        if ( Status == -1073741608 )
          return Status;
        NtfsStatusTraceAndDebugInternal(a1, Status, 0x121375u);
LABEL_7:
        if ( (int)(Status + 0x80000000) >= 0 && Status != -2147483643 )
          return Status;
      }
    }
  }
  if ( a9 )
    *a9 = IoStatusBlock.Information;
  return Status;
}
