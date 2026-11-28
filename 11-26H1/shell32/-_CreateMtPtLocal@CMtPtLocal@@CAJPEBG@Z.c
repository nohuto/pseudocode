/*
 * XREFs of ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x1801F3558
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002C564 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x1805A82E8 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1805A878C (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1805A93D0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x1800D57D0 (--0CMtPtLocal@@QEAA@XZ.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800D6910 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Init@CMtPtLocal@@AEAAJPEBG@Z @ 0x1805A6114 (-_Init@CMtPtLocal@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocal(const unsigned __int16 *a1)
{
  int v2; // ebx
  CMtPtLocal *v3; // rax
  CMtPtLocal *v4; // rax
  struct CMtPtLocal *v5; // rdi
  __int64 v6; // rcx
  CDriveLetterCache *v7; // rbx
  unsigned int DriveNumberW; // eax

  v2 = -2147024882;
  v3 = (CMtPtLocal *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CMtPtLocal::CMtPtLocal(v3);
    v5 = v4;
    if ( v4 )
    {
      v2 = CMtPtLocal::_Init(v4, a1);
      if ( v2 >= 0 )
      {
        v7 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 264);
        DriveNumberW = PathGetDriveNumberW(a1);
        CDriveLetterCache::SetLocal(v7, DriveNumberW, v5);
        v2 = 0;
      }
      CMountPoint::Release(v5);
    }
  }
  return (unsigned int)v2;
}
