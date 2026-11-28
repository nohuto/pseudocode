/*
 * XREFs of ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180171FF8
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002C564 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1805A56DC (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1805A83DC (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1805A91CC (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1805A93D0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1805AA99C (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1805AAB54 (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

struct CMtPtLocal *__fastcall CDriveLetterCache::GetLocal(CDriveLetterCache *this, unsigned int a2)
{
  __int64 v2; // r8
  char *v3; // rcx

  v2 = 0LL;
  if ( a2 <= 0x19 )
  {
    v3 = (char *)this + 32 * (int)a2;
    if ( v3 )
    {
      if ( *(_QWORD *)v3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 48LL));
        return *(struct CMtPtLocal **)v3;
      }
    }
  }
  return (struct CMtPtLocal *)v2;
}
