/*
 * XREFs of ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x180149038
 * Callers:
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x180148930 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180148DEC (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x1802BFFA0 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180352A68 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?HandleMobileRemovableDriveEvent@CMountPoint@@SAXPEBG_N@Z @ 0x18040E254 (-HandleMobileRemovableDriveEvent@CMountPoint@@SAXPEBG_N@Z.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x18040E31C (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x180148FAC (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 */

void __fastcall CDriveLetterCache::SetLocal(CDriveLetterCache *this, unsigned int a2, struct CMtPtLocal *a3)
{
  struct CMountPoint **v4; // rbx
  CMountPoint *v5; // rcx

  if ( a2 <= 0x19 )
  {
    v4 = (struct CMountPoint **)((char *)this + 32 * (int)a2);
    if ( v4 )
    {
      CDriveLetterCache::RemovePathLookupEntry(this, *v4);
      v5 = *v4;
      *v4 = 0LL;
      if ( v5 )
        CMountPoint::Release(v5);
      if ( a3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)a3 + 12);
        *v4 = a3;
      }
    }
  }
}
