/*
 * XREFs of WmipGetSMBiosTableData
 * Callers:
 *     WmipQueryWmiDataBlock
 *     WmipRawSMBiosTableHandler
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 *     RtlCopyDeviceMemory
 *     WmipAcquireSmbiosLockShared
 *     WmipGetRegistryHideMachine
 *     WmipSMBiosHideMachine
 */

__int64 __fastcall WmipGetSMBiosTableData(_BYTE *Destination, int *a2, _DWORD *a3)
{
  int v6; // ebx
  PVOID v8; // rax
  void *v9; // rbx

  if ( !a2 )
  {
    return 3221225485LL;
  }
  WmipAcquireSmbiosLockShared();
  if ( a3 )
  {
    *a3 = WmipSMBiosVersionInfo;
  }
  if ( *a2 >= (unsigned int)WmipSMBiosTableLength )
  {
    if ( WmipSMBiosTablePhysicalAddress.QuadPart )
    {
      v8 = MmMapIoSpaceEx(WmipSMBiosTablePhysicalAddress, (unsigned int)WmipSMBiosTableLength, 4u);
      v9 = v8;
      if ( v8 )
      {
        RtlCopyDeviceMemory(Destination, v8, (unsigned int)WmipSMBiosTableLength);
        MmUnmapIoSpace(v9, (unsigned int)WmipSMBiosTableLength);
        v6 = 0;
      }
      else
      {
        v6 = -1073741670;
      }
    }
    else
    {
      v6 = -1073741808;
    }
  }
  else
  {
    v6 = -1073741789;
  }
  *a2 = WmipSMBiosTableLength;
  if ( WmipGetRegistryHideMachine() && v6 >= 0 )
  {
    WmipSMBiosHideMachine(Destination, *a2);
  }
  ExReleaseResourceLite(&WmipSMBiosLock);
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
