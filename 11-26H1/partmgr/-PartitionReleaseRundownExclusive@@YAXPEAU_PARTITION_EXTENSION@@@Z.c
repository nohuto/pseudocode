/*
 * XREFs of ?PartitionReleaseRundownExclusive@@YAXPEAU_PARTITION_EXTENSION@@@Z @ 0x14000C134
 * Callers:
 *     ?PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@@Z @ 0x1400081E0 (-PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORM.c)
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000D140 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140011D20 (_guard_dispatch_icall.c)
 */

void __fastcall PartitionReleaseRundownExclusive(struct _PARTITION_EXTENSION *a1)
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx
  char **v3; // rdx
  char *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 i; // rdi
  __int64 *v8; // rax
  __int64 *v9; // rcx
  __int64 *v10; // [rsp+20h] [rbp-30h] BYREF
  char **v11; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v2 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)a1 + 50);
  v11 = (char **)&v10;
  v10 = (__int64 *)&v10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  ExReInitializeRundownProtectionCacheAware(v2);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 56, &LockHandle);
  if ( (__int64 **)v10[1] != &v10
    || (v3 = v11, *v11 != (char *)&v10)
    || (v4 = (char *)a1 + 432,
        *(struct _PARTITION_EXTENSION **)(*((_QWORD *)a1 + 54) + 8LL) != (struct _PARTITION_EXTENSION *)((char *)a1 + 432))
    || **((char ***)a1 + 55) != v4
    || (*v11 = v4,
        v11 = (char **)*((_QWORD *)a1 + 55),
        *v11 = (char *)&v10,
        *((_QWORD *)a1 + 55) = v3,
        v5 = *(_QWORD *)v4,
        *(char **)(*(_QWORD *)v4 + 8LL) != v4)
    || *v3 != v4 )
  {
LABEL_12:
    __fastfail(3u);
  }
  *v3 = (char *)v5;
  *(_QWORD *)(v5 + 8) = v3;
  *((_QWORD *)a1 + 55) = v4;
  *(_QWORD *)v4 = v4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeSetEvent((PRKEVENT)a1 + 17, 0, 0);
  KeReleaseMutex((PRKMUTEX)((char *)a1 + 344), 0);
  v6 = *((_QWORD *)a1 + 1);
  for ( i = *(_QWORD *)(v6 + 8);
        ;
        (*(void (__fastcall **)(__int64, __int64 *))(i + 8LL * *(unsigned __int8 *)v8[2] + 112))(v6, v8 - 21) )
  {
    v8 = v10;
    if ( v10 == (__int64 *)&v10 )
      break;
    if ( (__int64 **)v10[1] != &v10 )
      goto LABEL_12;
    v9 = (__int64 *)*v10;
    if ( *(__int64 **)(*v10 + 8) != v10 )
      goto LABEL_12;
    v10 = (__int64 *)*v10;
    v9[1] = (__int64)&v10;
  }
}
