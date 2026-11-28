/*
 * XREFs of ?PmBuildUniqueId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x14000D010
 * Callers:
 *     ?PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@@Z @ 0x1400081E0 (-PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORM.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x140028254 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 * Callees:
 *     memmove @ 0x140011F00 (memmove.c)
 */

__int64 __fastcall PmBuildUniqueId(struct _DEVICE_EXTENSION *a1, struct _PARTITION_EXTENSION *a2)
{
  int v4; // ebp
  __int64 Pool2; // rax
  _WORD *v6; // rsi
  unsigned int v7; // r14d
  _QWORD *v8; // rcx
  __int128 v9; // xmm0
  KIRQL v10; // al
  void *v11; // rbp

  if ( *((_DWORD *)a2 + 42) == 1 || (*((_DWORD *)a1 + 129) & 0x2800) != 0 )
  {
    v4 = 24;
  }
  else if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 1) != 0 )
  {
    v4 = *((unsigned __int16 *)a2 + 24);
  }
  else
  {
    v4 = 12;
  }
  Pool2 = ExAllocatePool2(66LL, (unsigned int)(v4 + 2), 1178758480LL);
  v6 = (_WORD *)Pool2;
  if ( Pool2 )
  {
    v7 = 0;
    v8 = (_QWORD *)(Pool2 + 2);
    if ( *((_DWORD *)a2 + 42) == 1 || (*((_DWORD *)a1 + 129) & 0x2800) != 0 )
    {
      v9 = *((_OWORD *)a2 + 4);
      *v8 = 0x3A44493A4F494D44LL;
      *(_OWORD *)(Pool2 + 10) = v9;
    }
    else if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 1) != 0 )
    {
      memmove(v8, *((const void **)a2 + 7), *((unsigned __int16 *)a2 + 24));
    }
    else
    {
      *(_DWORD *)v8 = *((_DWORD *)a2 + 52);
      *(_QWORD *)(Pool2 + 6) = *((_QWORD *)a2 + 22);
    }
    *v6 = v4;
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    v11 = (void *)*((_QWORD *)a2 + 10);
    *((_QWORD *)a2 + 10) = v6;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v10);
    if ( v11 )
      ExFreePoolWithTag(v11, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
