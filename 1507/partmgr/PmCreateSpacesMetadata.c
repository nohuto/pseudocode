/*
 * XREFs of PmCreateSpacesMetadata @ 0x1C001BE38
 * Callers:
 *     PmIoctlCreateSpacesMetadata @ 0x1C0017A20 (PmIoctlCreateSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002570 (PmGetDriveLayoutEx.c)
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1C00050C4 (--0SC_DRIVE@@QEAA@XZ.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C000A98C (-WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z.c)
 *     PmSetDriveLayoutEx @ 0x1C001B108 (PmSetDriveLayoutEx.c)
 *     ?FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001B210 (-FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?FindProtectivePartition@PM_DRIVE@@SAKPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001B4C0 (-FindProtectivePartition@PM_DRIVE@@SAKPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?Flush@PM_DRIVE@@QEAAJXZ @ 0x1C001B52C (-Flush@PM_DRIVE@@QEAAJXZ.c)
 *     ?GetNumberOfPartitions@PM_DRIVE@@QEAAKPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001B5EC (-GetNumberOfPartitions@PM_DRIVE@@QEAAKPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C001B6DC (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001B7B0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001BA14 (-PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareProtectivePartitionMbr@PM_DRIVE@@AEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001BB48 (-PrepareProtectivePartitionMbr@PM_DRIVE@@AEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001BD7C (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 */

__int64 __fastcall PmCreateSpacesMetadata(struct _DEVICE_EXTENSION *a1, struct _DISK_SPACES_METADATA *a2)
{
  int DriveLayout; // ebx
  PM_DRIVE *v5; // rcx
  struct _DRIVE_LAYOUT_INFORMATION_EX *v6; // rdi
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  int v9; // edx
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int128 v13; // xmm1
  int v14; // eax
  PVOID P[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v17[6]; // [rsp+30h] [rbp-D0h] BYREF
  PDEVICE_OBJECT *v18[20]; // [rsp+90h] [rbp-70h] BYREF

  SC_DRIVE::SC_DRIVE((SC_DRIVE *)v18);
  memset(v17, 0, 88);
  v18[0] = (PDEVICE_OBJECT *)&PM_DRIVE::`vftable';
  P[0] = 0LL;
  DriveLayout = PM_DRIVE::Initialize((PM_DRIVE *)v18, a1, a2);
  if ( DriveLayout < 0 )
    return (unsigned int)DriveLayout;
  DriveLayout = PmGetDriveLayoutEx(a1, P);
  if ( DriveLayout < 0 )
    goto LABEL_19;
  v6 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0];
  if ( (unsigned int)PM_DRIVE::GetNumberOfPartitions(v5, (struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0]) )
  {
    if ( (unsigned int)PM_DRIVE::FindProtectivePartition(v6) != -1 )
    {
      DriveLayout = -1073741771;
      goto LABEL_20;
    }
    goto LABEL_6;
  }
  DriveLayout = PM_DRIVE::PrepareDriveLayoutExGpt(v18, (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
  if ( DriveLayout < 0 )
  {
LABEL_19:
    v6 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0];
    goto LABEL_20;
  }
  v6 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0];
LABEL_6:
  DriveLayout = PM_DRIVE::FindLargestFreeRun((PM_DRIVE *)v18, v6);
  if ( DriveLayout >= 0 )
  {
    DriveLayout = PM_DRIVE::ZeroMetadata((PM_DRIVE *)v18);
    if ( DriveLayout >= 0 )
    {
      v7 = *(_OWORD *)((char *)a2 + 520);
      v8 = *(_OWORD *)((char *)a2 + 536);
      v9 = *((_DWORD *)a2 + 1);
      LOWORD(v17[2]) = *((_WORD *)a2 + 276);
      v10 = *((_QWORD *)a2 + 74);
      v17[0] = v7;
      *((_QWORD *)&v17[4] + 1) = v10;
      v11 = *(_OWORD *)((char *)a2 + 556);
      v12 = *((_QWORD *)a2 + 75);
      v17[1] = v8;
      *(_QWORD *)&v17[5] = v12;
      v13 = *(_OWORD *)((char *)a2 + 572);
      *(_OWORD *)((char *)&v17[2] + 4) = v11;
      *(_OWORD *)((char *)&v17[3] + 4) = v13;
      DriveLayout = SC_DRIVE::WriteHeader((__int64)v18, v9, (__int64)v17);
      if ( DriveLayout >= 0 )
      {
        DriveLayout = 0;
        if ( v6->PartitionStyle )
        {
          if ( v6->PartitionStyle != 1 )
          {
LABEL_16:
            if ( DriveLayout >= 0 )
            {
              DriveLayout = PmSetDriveLayoutEx((PDEVICE_OBJECT *)a1, v6);
              if ( DriveLayout >= 0 )
                DriveLayout = PM_DRIVE::Flush((PM_DRIVE *)v18);
            }
            goto LABEL_20;
          }
          v14 = PM_DRIVE::PrepareProtectivePartitionGpt(
                  (PM_DRIVE *)v18,
                  (unsigned __int16 *)a2 + 4,
                  (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
          v6 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0];
        }
        else
        {
          v14 = PM_DRIVE::PrepareProtectivePartitionMbr((PM_DRIVE *)v18, (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
        }
        DriveLayout = v14;
        goto LABEL_16;
      }
    }
  }
LABEL_20:
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return (unsigned int)DriveLayout;
}
