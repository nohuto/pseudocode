/*
 * XREFs of ?PmIoctlDsmConversionQuery@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000B294
 * Callers:
 *     ?PmIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140025C44 (-PmIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     memset @ 0x140012200 (memset.c)
 *     ?PmFindPartition@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@_K1@Z @ 0x140022670 (-PmFindPartition@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@_K1@Z.c)
 */

__int64 __fastcall PmIoctlDsmConversionQuery(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  _DWORD *v2; // rsi
  __int128 v4; // xmm6
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rbx
  size_t v8; // r15
  struct _PARTITION_EXTENSION *Partition; // rax
  struct _PARTITION_EXTENSION *v10; // rbx
  KIRQL v11; // al

  v2 = (_DWORD *)*((_QWORD *)a2 + 3);
  v4 = 0LL;
  if ( v2[6] >> 4 == 1 )
  {
    v6 = *((_QWORD *)a1 + 8);
    v7 = (unsigned int)v2[5];
    v8 = *(unsigned int *)(*((_QWORD *)a2 + 23) + 8LL);
    KeWaitForSingleObject((PVOID)(v6 + 56), Executive, 0, 0, 0LL);
    Partition = PmFindPartition(
                  (struct _DEVICE_EXTENSION *)v6,
                  *(_QWORD *)((char *)v2 + v7),
                  *(_QWORD *)((char *)v2 + v7 + 8));
    v10 = Partition;
    if ( Partition )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*((_QWORD *)Partition + 3) + 112LL));
      *((_DWORD *)v10 + 10) |= 0x400u;
      KeReleaseSpinLock((PKSPIN_LOCK)(*((_QWORD *)v10 + 3) + 112LL), v11);
      v4 = *((_OWORD *)v10 + 4);
    }
    KeReleaseMutex((PRKMUTEX)(v6 + 56), 0);
    if ( v10 )
    {
      v5 = 0;
      memset(v2, 0, v8);
      v2[1] = -2147483620;
      *v2 = 36;
      v2[7] = 36;
      v2[8] = v8 - 36;
      v2[2] = 0;
      v2[9] = 20;
      *(_OWORD *)(v2 + 10) = v4;
      *((_QWORD *)a2 + 7) = 56LL;
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v5;
}
