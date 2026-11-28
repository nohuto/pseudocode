/*
 * XREFs of ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x1801207D8
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180069980 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x18012019C (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?HandleMobileRemovableDriveEvent@CMountPoint@@SAXPEBG_N@Z @ 0x18040E254 (-HandleMobileRemovableDriveEvent@CMountPoint@@SAXPEBG_N@Z.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x18040E31C (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x18040E4C0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x18040F384 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x18040F5EC (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800B4CFC (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 */

struct CMtPtLocal *__fastcall CDriveLetterCache::GetLocal(CDriveLetterCache *this, unsigned int a2)
{
  struct CDriveLetterData *DriveLetterData; // rax
  __int64 v3; // r8
  struct CDriveLetterData *v4; // rcx
  __int64 v5; // rax

  DriveLetterData = CDriveLetterCache::GetDriveLetterData(this, a2);
  v4 = DriveLetterData;
  if ( DriveLetterData )
  {
    v5 = *(_QWORD *)DriveLetterData;
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 48));
      return *(struct CMtPtLocal **)v4;
    }
  }
  return (struct CMtPtLocal *)v3;
}
