/*
 * XREFs of ?PmUpdateAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14001DA78
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005D54 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON@@@Z @ 0x14000ABBC (-PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON.c)
 *     ?PmGetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x14000E504 (-PmGetSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNA.c)
 */

__int64 __fastcall PmUpdateAttributes(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  PVOID v2; // r14
  unsigned int v3; // r15d
  unsigned __int64 v5; // rsi
  __int64 v6; // rdi
  int v7; // r8d
  int SnapshotData; // eax
  __int128 v10; // [rsp+20h] [rbp-30h] BYREF
  __int128 v11; // [rsp+30h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  unsigned int v13; // [rsp+80h] [rbp+30h] BYREF
  PVOID P; // [rsp+88h] [rbp+38h] BYREF

  v2 = 0LL;
  v12 = 0LL;
  v3 = 0;
  v13 = 0;
  P = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( (*((_BYTE *)a1 + 604) || *((_DWORD *)a1 + 148) || *((_DWORD *)a1 + 149) || *((_DWORD *)a1 + 150))
    && (*((_QWORD *)a1 + 66) & 3) != 0 )
  {
    v5 = *((_QWORD *)&v10 + 1) & 0xFFFFFFFFFFFFFFFCuLL;
    v6 = v11 | 3;
    *((_QWORD *)&v10 + 1) &= 0xFFFFFFFFFFFFFFFCuLL;
    *(_QWORD *)&v11 = v11 | 3;
  }
  else
  {
    v6 = v11;
    v5 = *((_QWORD *)&v10 + 1);
  }
  if ( (*((_QWORD *)a1 + 66) & 1) != 0 || (v5 & 1) != 0 )
  {
    v7 = 0;
  }
  else
  {
    SnapshotData = PmGetSnapshotData(a1, a2, (struct _DISK_SNAPSHOT_DATA **)&P, &v13);
    v2 = P;
    v3 = SnapshotData;
    if ( SnapshotData < 0 )
      goto LABEL_16;
    v7 = 0;
    if ( *((_DWORD *)P + 5) == 1 )
    {
      *((_BYTE *)a1 + 604) = 0;
      v6 |= 1uLL;
      *((_QWORD *)&v10 + 1) = v5 | 1;
      *(_QWORD *)&v11 = v6;
      v7 = 3;
    }
  }
  if ( v6 )
  {
    LODWORD(v10) = 40;
    BYTE4(v10) = 1;
    v3 = PmSetDiskAttributes((__int64)a1, (__int64)&v10, v7);
  }
LABEL_16:
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  return v3;
}
