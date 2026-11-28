/*
 * XREFs of ?PmLayoutHasIds@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1400230B4
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005D54 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall PmLayoutHasIds(struct _DRIVE_LAYOUT_INFORMATION_EX *a1)
{
  char v1; // dl

  v1 = 0;
  if ( a1->PartitionStyle )
  {
    if ( a1->PartitionStyle == 1 )
      return 1;
  }
  else
  {
    if ( !a1->PartitionCount )
    {
      if ( !a1->Mbr.Signature )
        return v1;
      return 1;
    }
    if ( a1->PartitionEntry[0].StartingOffset.QuadPart || a1->PartitionEntry[0].PartitionLength.QuadPart <= 0 )
      return 1;
  }
  return v1;
}
