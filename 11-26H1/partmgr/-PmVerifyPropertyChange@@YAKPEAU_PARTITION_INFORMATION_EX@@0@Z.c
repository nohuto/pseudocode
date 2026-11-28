/*
 * XREFs of ?PmVerifyPropertyChange@@YAKPEAU_PARTITION_INFORMATION_EX@@0@Z @ 0x140004A60
 * Callers:
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005F8C (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     ?PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@@Z @ 0x1400081E0 (-PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORM.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmVerifyPropertyChange(struct _PARTITION_INFORMATION_EX *a1, struct _PARTITION_INFORMATION_EX *a2)
{
  PARTITION_STYLE PartitionStyle; // r8d
  unsigned int v5; // edx
  __int64 v6; // rcx
  BYTE PartitionType; // r11
  BYTE v9; // bl
  __int64 v10; // rcx

  PartitionStyle = a1->PartitionStyle;
  if ( a1->PartitionStyle == a2->PartitionStyle )
  {
    v5 = 0;
    if ( PartitionStyle )
    {
      if ( PartitionStyle == PARTITION_STYLE_GPT )
      {
        if ( (a1->Gpt.Attributes & 0x400000000000000LL) == (a2->Gpt.Attributes & 0x400000000000000LL) )
        {
          if ( a1->Gpt.Attributes != a2->Gpt.Attributes )
            v5 = 16;
        }
        else
        {
          v5 = 256;
        }
        v6 = *(_QWORD *)&a1->Mbr.PartitionType - *(_QWORD *)&a2->Mbr.PartitionType;
        if ( !v6 )
          v6 = *(_QWORD *)a1->Gpt.PartitionType.Data4 - *(_QWORD *)a2->Gpt.PartitionType.Data4;
        if ( v6 )
          v5 |= 0x10u;
      }
    }
    else
    {
      PartitionType = a1->Mbr.PartitionType;
      v9 = a2->Mbr.PartitionType;
      v5 = v9 != PartitionType ? 0x10 : 0;
      v10 = *(_QWORD *)a1->Gpt.PartitionType.Data4 - *(_QWORD *)a2->Gpt.PartitionType.Data4;
      if ( !v10 )
        v10 = *(_QWORD *)&a1->Gpt.PartitionId.Data1 - *(_QWORD *)&a2->Gpt.PartitionId.Data1;
      if ( v10 )
      {
        v5 = 48;
        if ( PartitionType == v9 )
          return 32;
      }
    }
  }
  else
  {
    v5 = 48;
    if ( PartitionStyle == PARTITION_STYLE_GPT && _bittest64((const signed __int64 *)&a1->Gpt.Attributes, 0x3Au) )
      return 304;
  }
  return v5;
}
