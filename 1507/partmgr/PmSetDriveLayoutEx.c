/*
 * XREFs of PmSetDriveLayoutEx @ 0x1C001B108
 * Callers:
 *     PmIoctlSetDriveLayout @ 0x1C0018D8C (PmIoctlSetDriveLayout.c)
 *     PmIoctlSetDriveLayoutEx @ 0x1C0018F58 (PmIoctlSetDriveLayoutEx.c)
 *     PmCreateSpacesMetadata @ 0x1C001BE38 (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001C03C (PmDeleteSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002570 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000A324 (PmInvalidatePartitionTableCache.c)
 *     PmCreateDisk @ 0x1C001B0D8 (PmCreateDisk.c)
 */

int __fastcall PmSetDriveLayoutEx(PDEVICE_OBJECT *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  PARTITION_STYLE PartitionStyle; // r8d
  __int128 v4; // xmm0
  int result; // eax
  struct _CREATE_DISK v6; // [rsp+20h] [rbp-28h] BYREF

  if ( a2->PartitionCount )
  {
    result = IoWritePartitionTableEx(a1[2], a2);
    if ( result >= 0 )
    {
      PmInvalidatePartitionTableCache(a1);
      return PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, 0LL);
    }
  }
  else
  {
    PartitionStyle = a2->PartitionStyle;
    memset(&v6.Mbr, 0, 20);
    v6.PartitionStyle = PartitionStyle;
    if ( PartitionStyle )
    {
      if ( PartitionStyle == PARTITION_STYLE_GPT )
      {
        v4 = *(_OWORD *)&a2->Mbr.Signature;
        v6.Gpt.MaxPartitionCount = 0;
        *(_OWORD *)&v6.Mbr.Signature = v4;
      }
    }
    else
    {
      v6.Mbr.Signature = a2->Mbr.Signature;
    }
    return PmCreateDisk(a1, &v6);
  }
  return result;
}
