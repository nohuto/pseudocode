/*
 * XREFs of ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800D65D4
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002C564 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800D55E0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x1800D65F0 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1800D6BE4 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x1801D41D8 (-_InitNetDrivesHelper@CMountPoint@@CAJK@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801E4C94 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1801F39C0 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x18022F928 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x1803552A4 (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z @ 0x1805A8110 (-_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x1805A82E8 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805A9734 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

struct CDriveLetterData *__fastcall CDriveLetterCache::GetDriveLetterData(CDriveLetterCache *this, unsigned int a2)
{
  struct CDriveLetterData *result; // rax

  result = 0LL;
  if ( a2 <= 0x19 )
    return (CDriveLetterCache *)((char *)this + 32 * (int)a2);
  return result;
}
