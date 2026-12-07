/*
 * XREFs of ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z
 * Callees:
 *     ??0CMtPtLocal@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Init@CMtPtLocal@@AEAAJPEBG@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocal(unsigned __int16 *a1)
{
  int v2; // ebx
  CMtPtLocal *v3; // rax
  CMtPtLocal *v4; // rax
  struct CMtPtLocal *v5; // rdi
  CDriveLetterCache *v6; // rbx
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
        v6 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint() + 264);
        DriveNumberW = PathGetDriveNumberW(a1);
        CDriveLetterCache::SetLocal(v6, DriveNumberW, v5);
        v2 = 0;
      }
      CMountPoint::Release(v5);
    }
  }
  return (unsigned int)v2;
}
