/*
 * XREFs of ?PmIoctlGetSnapshotInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001EF6C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     memmove @ 0x140011F00 (memmove.c)
 *     ?PmGetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_SNAPSHOT_INFO@@@Z @ 0x140023720 (-PmGetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_SNAPSHOT_INFO@@@Z.c)
 */

__int64 __fastcall PmIoctlGetSnapshotInfo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r14
  int SnapshotInfo; // esi
  __int64 v5; // rbx
  _OWORD *v6; // rdi
  _OWORD *v7; // rax
  unsigned int v8; // eax
  __int64 v9; // rbx
  void *Src; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  Src = 0LL;
  if ( *(_DWORD *)(v2 + 8) >= 0x4Cu )
  {
    v5 = *((_QWORD *)a1 + 8);
    KeWaitForSingleObject((PVOID)(v5 + 56), Executive, 0, 0, 0LL);
    SnapshotInfo = PmGetSnapshotInfo((struct _DEVICE_EXTENSION *)v5, (struct _DISK_SNAPSHOT_INFO **)&Src);
    KeReleaseMutex((PRKMUTEX)(v5 + 56), 0);
    v6 = Src;
    if ( SnapshotInfo >= 0 )
    {
      v7 = (_OWORD *)*((_QWORD *)a2 + 3);
      *v7 = *(_OWORD *)Src;
      v7[1] = v6[1];
      v7[2] = v6[2];
      v7[3] = v6[3];
      *(_OWORD *)((char *)v7 + 60) = *(_OWORD *)((char *)v6 + 60);
      v8 = *((_DWORD *)v6 + 18) + 76;
      if ( *((_DWORD *)v6 + 18) < 0xFFFFFFB4 )
      {
        if ( *(_DWORD *)(v2 + 8) >= v8 )
        {
          SnapshotInfo = 0;
          v9 = v8;
          memmove(*((void **)a2 + 3), v6, v8);
          *((_QWORD *)a2 + 7) = v9;
        }
        else
        {
          *((_QWORD *)a2 + 7) = 76LL;
          SnapshotInfo = -2147483643;
        }
      }
      else
      {
        SnapshotInfo = -1073741675;
      }
    }
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)SnapshotInfo;
}
