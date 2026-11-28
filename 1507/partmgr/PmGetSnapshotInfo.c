/*
 * XREFs of PmGetSnapshotInfo @ 0x1C0015EFC
 * Callers:
 *     PmIoctlGetSnapshotInfo @ 0x1C0015E04 (PmIoctlGetSnapshotInfo.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002570 (PmGetDriveLayoutEx.c)
 *     PmGetSnapshotData @ 0x1C0002F98 (PmGetSnapshotData.c)
 *     memmove @ 0x1C0004C80 (memmove.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 */

__int64 __fastcall PmGetSnapshotInfo(struct _DEVICE_EXTENSION *a1, _QWORD *a2)
{
  int DriveLayout; // ebx
  int SnapshotData; // eax
  _DWORD *v6; // rdi
  unsigned int v7; // r15d
  char *PoolWithTag; // rax
  char *v9; // rsi
  unsigned int v10; // eax
  unsigned int v12; // [rsp+58h] [rbp+10h] BYREF
  PVOID v13; // [rsp+60h] [rbp+18h] BYREF
  PVOID P; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v12 = 0;
  P = 0LL;
  DriveLayout = PmGetDriveLayoutEx(a1, &v13);
  if ( DriveLayout >= 0 )
  {
    SnapshotData = PmGetSnapshotData((__int64)a1, (__int64)v13, &P, &v12);
    v6 = P;
    DriveLayout = SnapshotData;
    if ( SnapshotData >= 0 )
    {
      if ( *((_DWORD *)P + 27) >= 0xFFFFFFB4 )
      {
        DriveLayout = -1073741675;
      }
      else
      {
        v7 = *((_DWORD *)P + 27) + 76;
        DriveLayout = 0;
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x44536D50u);
        v9 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v7);
          *(_DWORD *)v9 = 80;
          *((_DWORD *)v9 + 1) = v6[5];
          *(_OWORD *)(v9 + 8) = *((_OWORD *)v6 + 2);
          *(_OWORD *)(v9 + 24) = *((_OWORD *)v6 + 3);
          *(_OWORD *)(v9 + 40) = *((_OWORD *)v6 + 4);
          *((_QWORD *)v9 + 7) = *((_QWORD *)v6 + 10);
          *((_DWORD *)v9 + 16) = v6[22];
          *((_DWORD *)v9 + 17) = v6[23];
          v10 = v6[27];
          *((_DWORD *)v9 + 18) = v10;
          memmove(v9 + 76, (char *)v6 + (unsigned int)v6[26], v10);
          *a2 = v9;
        }
        else
        {
          DriveLayout = -1073741670;
        }
      }
    }
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
  }
  if ( v13 )
    ExFreePoolWithTag(v13, 0);
  return (unsigned int)DriveLayout;
}
