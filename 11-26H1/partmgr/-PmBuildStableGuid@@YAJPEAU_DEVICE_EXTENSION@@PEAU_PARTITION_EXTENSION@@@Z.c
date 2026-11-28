/*
 * XREFs of ?PmBuildStableGuid@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x140022454
 * Callers:
 *     ?PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@@Z @ 0x1400081E0 (-PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORM.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x140028254 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmBuildStableGuid(struct _DEVICE_EXTENSION *a1, UUID *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rax
  UUID v4; // xmm0

  if ( (*((_DWORD *)a1 + 129) & 0x800) != 0 )
  {
    return (unsigned int)ExUuidCreate(a2 + 4);
  }
  else
  {
    v2 = 0;
    if ( (*(_DWORD *)a2[2].Data4 & 0x200) != 0 || (*((_DWORD *)a1 + 129) & 0x2000) != 0 )
    {
      v4 = *(UUID *)((char *)a1 + 216);
    }
    else
    {
      v3 = 216LL;
      if ( *(_DWORD *)a2[10].Data4 != 1 )
        v3 = 208LL;
      v4 = *(UUID *)((char *)a2 + v3);
    }
    a2[4] = v4;
  }
  return v2;
}
