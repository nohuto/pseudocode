/*
 * XREFs of ?PmGetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x14000E504
 * Callers:
 *     ?PmUpdateAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14001DA78 (-PmUpdateAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1400232BC (-PmUpdateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmGetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_SNAPSHOT_INFO@@@Z @ 0x140023720 (-PmGetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_SNAPSHOT_INFO@@@Z.c)
 *     ?PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z @ 0x140023A40 (-PmSetSnapshotInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SNAPSHOT_INFO@@@Z.c)
 * Callees:
 *     memmove @ 0x140011F00 (memmove.c)
 *     ?PmLookupId@@YAEPEAU_STORAGE_DEVICE_ID_DESCRIPTOR@@PEAXG@Z @ 0x14002386C (-PmLookupId@@YAEPEAU_STORAGE_DEVICE_ID_DESCRIPTOR@@PEAXG@Z.c)
 *     ?PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x1400238EC (-PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SN.c)
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x140023C78 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 *     ?PmSetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAXK@Z @ 0x140024D40 (-PmSetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAXK@Z.c)
 *     ?PmInitializeSnapshotData@@YAXPEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x140025BE8 (-PmInitializeSnapshotData@@YAXPEAU_DISK_SNAPSHOT_DATA@@K@Z.c)
 */

__int64 __fastcall PmGetSnapshotData(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        struct _DISK_SNAPSHOT_DATA **a3,
        unsigned int *a4)
{
  KSPIN_LOCK *v4; // r12
  unsigned int v6; // ebx
  struct _DISK_SNAPSHOT_DATA **v8; // r15
  KIRQL v10; // al
  unsigned __int16 *v11; // rdi
  int v12; // eax
  unsigned int v13; // esi
  struct _STORAGE_DEVICE_ID_DESCRIPTOR *v14; // rcx
  unsigned int v15; // eax
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rbp
  size_t v18; // rsi
  struct _DISK_SNAPSHOT_DATA *Pool2; // rax
  struct _DISK_SNAPSHOT_DATA *v20; // rbp
  KIRQL v21; // al
  unsigned int v23; // [rsp+60h] [rbp+8h] BYREF
  struct _DISK_SNAPSHOT_DATA **v24; // [rsp+70h] [rbp+18h]
  void *Src; // [rsp+78h] [rbp+20h] BYREF

  v24 = a3;
  v4 = (KSPIN_LOCK *)((char *)a1 + 112);
  v23 = 0;
  v6 = 0;
  *a3 = 0LL;
  *a4 = 0;
  v8 = a3;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  Src = (void *)*((_QWORD *)a1 + 142);
  v11 = (unsigned __int16 *)Src;
  *((_QWORD *)a1 + 142) = 0LL;
  KeReleaseSpinLock(v4, v10);
  if ( v11 )
  {
LABEL_17:
    v18 = *((unsigned int *)v11 + 3);
    Pool2 = (struct _DISK_SNAPSHOT_DATA *)ExAllocatePool2(66LL, v18, 1146318160LL);
    v20 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, v11, v18);
      *v8 = v20;
      *a4 = v18;
      v21 = KeAcquireSpinLockRaiseToDpc(v4);
      *((_QWORD *)a1 + 142) = v11;
      KeReleaseSpinLock(v4, v21);
      return v6;
    }
    goto LABEL_18;
  }
  v12 = PmReadSnapshotData(a1, a2, (struct _DISK_SNAPSHOT_DATA **)&Src, &v23);
  v6 = v12;
  if ( v12 == -1073741275 )
  {
    v13 = 112;
    v11 = (unsigned __int16 *)ExAllocatePool2(66LL, 112LL, 1146318160LL);
    if ( !v11 )
      goto LABEL_18;
    v6 = 0;
  }
  else
  {
    v11 = (unsigned __int16 *)Src;
    if ( v12 < 0 )
      goto LABEL_19;
    v13 = v23;
    if ( PmVerifySnapshotData((PUCHAR)Src, v23, 1u) )
      goto LABEL_8;
  }
  PmInitializeSnapshotData((PUCHAR)v11, v13);
LABEL_8:
  if ( *((_DWORD *)v11 + 5) == 1 )
  {
    v14 = (struct _STORAGE_DEVICE_ID_DESCRIPTOR *)*((_QWORD *)a1 + 31);
    if ( !v14 )
    {
      v6 = -1073741275;
      goto LABEL_19;
    }
    if ( PmLookupId(v14, (char *)v11 + *((unsigned int *)v11 + 24), v11[50]) )
      *((_DWORD *)v11 + 5) = 0;
  }
  v15 = *((_DWORD *)v11 + 3);
  if ( v13 <= v15 )
    goto LABEL_16;
  v13 = *((_DWORD *)v11 + 3);
  v16 = (unsigned __int16 *)ExAllocatePool2(66LL, v15, 1146318160LL);
  v17 = v16;
  if ( v16 )
  {
    memmove(v16, v11, v13);
    ExFreePoolWithTag(v11, 0);
    v8 = v24;
    v11 = v17;
LABEL_16:
    PmSetDeviceParameterBinary(a1, L"SnapshotDataCache", v11, v13);
    goto LABEL_17;
  }
LABEL_18:
  v6 = -1073741670;
LABEL_19:
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  return v6;
}
