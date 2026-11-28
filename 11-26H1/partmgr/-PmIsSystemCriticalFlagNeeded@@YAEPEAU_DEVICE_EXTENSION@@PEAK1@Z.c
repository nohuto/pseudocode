/*
 * XREFs of ?PmIsSystemCriticalFlagNeeded@@YAEPEAU_DEVICE_EXTENSION@@PEAK1@Z @ 0x14000D9AC
 * Callers:
 *     ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000DCD4 (-PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmSetSystemCriticalFlagPhase1@@YAXPEAU_DEVICE_EXTENSION@@PEAE@Z @ 0x140022980 (-PmSetSystemCriticalFlagPhase1@@YAXPEAU_DEVICE_EXTENSION@@PEAE@Z.c)
 * Callees:
 *     StRtlFindMSFTIdentifier @ 0x14000F41C (StRtlFindMSFTIdentifier.c)
 */

unsigned __int8 __fastcall PmIsSystemCriticalFlagNeeded(
        struct _DEVICE_EXTENSION *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 MSFTIdentifier; // rax

  MSFTIdentifier = StRtlFindMSFTIdentifier(*((_QWORD *)a1 + 31));
  if ( MSFTIdentifier )
  {
    if ( *(_QWORD *)(MSFTIdentifier + 8) == *(_QWORD *)&GUID_BOOT_DISK.Data1
      && *(_QWORD *)(MSFTIdentifier + 16) == *(_QWORD *)GUID_BOOT_DISK.Data4 )
    {
      if ( !a2 || *a2 == 1 )
      {
        *a3 = 536871168;
        return 1;
      }
    }
    else if ( *(_QWORD *)(MSFTIdentifier + 8) == *(_QWORD *)&GUID_SYSTEM_DISK.Data1
           && *(_QWORD *)(MSFTIdentifier + 16) == *(_QWORD *)GUID_SYSTEM_DISK.Data4
           && (!a2 || *a2 == 2) )
    {
      *a3 = 538968064;
      return 1;
    }
  }
  return 0;
}
