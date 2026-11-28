/*
 * XREFs of ?PmSetLegacyRemovableFlag@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000DB18
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005D54 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x140004B38 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?IsContainer@SC_PART_ENTRY@@QEAAEXZ @ 0x140005D18 (-IsContainer@SC_PART_ENTRY@@QEAAEXZ.c)
 */

__int64 __fastcall PmSetLegacyRemovableFlag(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  KSPIN_LOCK *v4; // rdi
  KIRQL v5; // al
  int v6; // ebp
  DWORD PartitionCount; // r11d
  char v8; // r14
  __int64 v9; // r10
  SC_PART_ENTRY *v10; // rcx
  int v11; // r9d
  int v12; // r10d
  unsigned int v13; // r11d
  KIRQL v14; // al
  char *v15; // rbx
  KIRQL v16; // al
  __int64 v17; // rcx
  __int64 **v18; // rbx
  __int64 *i; // rdx

  if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 1) == 0 )
    return 0LL;
  v4 = (KSPIN_LOCK *)((char *)a1 + 112);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  v6 = *((_DWORD *)a1 + 129) & 0x1000;
  *((_DWORD *)a1 + 129) &= ~0x1000u;
  KeReleaseSpinLock(v4, v5);
  if ( !a2->PartitionStyle )
  {
    PartitionCount = a2->PartitionCount;
    if ( PartitionCount != 1
      || a2->PartitionEntry[0].StartingOffset.QuadPart
      || a2->PartitionEntry[0].PartitionLength.QuadPart )
    {
      v8 = 0;
      if ( !PartitionCount )
      {
LABEL_17:
        v14 = KeAcquireSpinLockRaiseToDpc(v4);
        *((_DWORD *)a1 + 129) |= 0x1000u;
        KeReleaseSpinLock(v4, v14);
        goto LABEL_18;
      }
    }
    else
    {
      v8 = 1;
    }
    v9 = 0LL;
    do
    {
      if ( !SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)&a2->PartitionEntry[v9]) && !SC_PART_ENTRY::IsContainer(v10) )
        ++v11;
      v9 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v9 < v13 );
    if ( v11 )
    {
      if ( v11 != 1 )
        goto LABEL_18;
      if ( !v8 && !v6 )
        goto LABEL_23;
    }
    goto LABEL_17;
  }
LABEL_18:
  if ( v6 )
  {
    if ( (*((_DWORD *)a1 + 129) & 0x1000) == 0 )
    {
      v15 = (char *)a1 + 896;
      if ( *(char **)v15 != v15 )
      {
        v16 = KeAcquireSpinLockRaiseToDpc(v4);
        v17 = *(_QWORD *)v15;
        if ( !*(_QWORD *)(*(_QWORD *)v15 + 40LL) )
        {
          *(_DWORD *)(v17 - 104) |= 4u;
          *(_DWORD *)(v17 + 16) = -1;
        }
        goto LABEL_27;
      }
    }
    return 0LL;
  }
LABEL_23:
  if ( (*((_DWORD *)a1 + 129) & 0x1000) != 0 )
  {
    v16 = KeAcquireSpinLockRaiseToDpc(v4);
    v18 = (__int64 **)((char *)a1 + 896);
    for ( i = *v18; i != (__int64 *)v18; i = (__int64 *)*i )
    {
      *((_DWORD *)i - 26) |= 4u;
      *((_DWORD *)i + 4) = -1;
    }
LABEL_27:
    KeReleaseSpinLock(v4, v16);
  }
  return 0LL;
}
