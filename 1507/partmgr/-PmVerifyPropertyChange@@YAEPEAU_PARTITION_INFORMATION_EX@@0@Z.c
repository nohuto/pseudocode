/*
 * XREFs of ?PmVerifyPropertyChange@@YAEPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x1C0009FF0
 * Callers:
 *     ?PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0009D58 (-PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall PmVerifyPropertyChange(struct _PARTITION_INFORMATION_EX *a1, struct _PARTITION_INFORMATION_EX *a2)
{
  PARTITION_STYLE PartitionStyle; // r8d
  bool v5; // cl
  __int64 v6; // rdx

  PartitionStyle = a1->PartitionStyle;
  v5 = a1->PartitionStyle != a2->PartitionStyle;
  if ( PartitionStyle )
  {
    if ( PartitionStyle == PARTITION_STYLE_GPT )
    {
      if ( a1->Gpt.Attributes != a2->Gpt.Attributes )
        v5 = 1;
      v6 = *(_QWORD *)&a1->Mbr.PartitionType - *(_QWORD *)&a2->Mbr.PartitionType;
      if ( !v6 )
        v6 = *(_QWORD *)a1->Gpt.PartitionType.Data4 - *(_QWORD *)a2->Gpt.PartitionType.Data4;
      if ( v6 )
        return 1;
    }
  }
  else if ( a1->Mbr.PartitionType != a2->Mbr.PartitionType )
  {
    return 1;
  }
  return v5;
}
