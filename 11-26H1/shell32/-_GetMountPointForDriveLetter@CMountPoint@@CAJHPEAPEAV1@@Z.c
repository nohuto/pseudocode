/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002C564
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18002B3B8 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18002BFC8 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18002C8C4 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800D55E0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800D65D4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1800D6960 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800D6988 (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1800D6BE4 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800D80F8 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180171FF8 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1801D1600 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801E4C94 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x1801F3558 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x18022F928 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1805A5394 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1805A83DC (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1805A878C (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_InitLocalDrivesAsync@CMountPoint@@CAJXZ @ 0x1805A89DC (-_InitLocalDrivesAsync@CMountPoint@@CAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(int a1, struct CMountPoint **a2)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  struct CMountPoint *v5; // rdi
  struct CMountPoint **v6; // rdx
  DWORD v7; // eax
  __int64 result; // rax
  const WCHAR *v9; // rax
  UINT DriveTypeW; // eax
  __int64 v11; // rax
  struct CMtPtRemote *Remote; // rax
  __int64 v13; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  CDriveLetterCache *v15; // rcx
  const wchar_t *v16; // rax
  struct CVolume *VolumeByMtPt; // rax
  CVolume *v18; // rbx
  int MtPtLocalWithVolume; // r15d
  CMountPoint *v20; // rcx
  CDriveLetterCache *v21; // rcx
  int v22; // ebx
  _RTL_RUN_ONCE *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  char *v26; // rbx
  CVolume *v27; // [rsp+20h] [rbp-20h] BYREF
  WCHAR pszRoot[4]; // [rsp+28h] [rbp-18h] BYREF

  v2 = a1;
  *a2 = 0LL;
  if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(a1) )
  {
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1120) )
      CMountPoint::_InitNetDrives();
    v11 = Global_WindowsStorage_Untyped_MountPoint();
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v11 + 264), v2);
    goto LABEL_23;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1124) )
  {
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives();
    }
    else
    {
      CMountPoint::_InitLocalDrive(v2);
      v22 = 0;
      v23 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
      CCritSecDelayInitBase::Enter(v23 + 7);
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1128) )
      {
        v22 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1128) = 1;
      }
      v24 = Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection((LPCRITICAL_SECTION)(v24 + 56));
      if ( v22 )
        CMountPoint::_InitLocalDrivesAsync();
    }
  }
  v4 = Global_WindowsStorage_Untyped_MountPoint();
  v5 = 0LL;
  if ( (unsigned int)v2 <= 0x19 )
  {
    v6 = (struct CMountPoint **)(v4 + 32 * v2 + 264);
    if ( v6 )
    {
      if ( *v6 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v6 + 12, 1u);
        v5 = *v6;
      }
    }
  }
  *(_QWORD *)pszRoot = v5;
  v7 = (1 << v2) & GetLogicalDrives();
  if ( !v5 )
  {
    if ( !v7 )
      goto LABEL_12;
    v9 = PathBuildRootW(pszRoot, v2);
    DriveTypeW = GetDriveTypeW(v9);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
      goto LABEL_12;
    v27 = 0LL;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(pszRoot, &v27) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(pszRoot);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(pszRoot, v27);
      CVolume::Release(v27);
    }
    v21 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint() + 264);
    goto LABEL_30;
  }
  if ( !v7 )
  {
    v25 = Global_WindowsStorage_Untyped_MountPoint();
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v25 + 264), v2, 0LL);
    SafeRelease<CMtPtRemote>(pszRoot);
    v5 = *(struct CMountPoint **)pszRoot;
  }
  if ( v5 && (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v5 + 608LL))(v5) )
  {
    v13 = Global_WindowsStorage_Untyped_MountPoint();
    DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v13 + 264), v2);
    if ( DriveLetterData )
    {
      v26 = (char *)DriveLetterData + 8;
      CDriveLetterCache::RemovePathLookupEntry(v15, *((struct CMountPoint **)DriveLetterData + 1));
      SafeRelease<CMtPtRemote>(v26);
    }
    v16 = PathBuildRootW(pszRoot, v2);
    VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v16);
    v18 = VolumeByMtPt;
    if ( VolumeByMtPt )
    {
      MtPtLocalWithVolume = CMtPtLocal::_CreateMtPtLocalWithVolume(pszRoot, VolumeByMtPt);
      CVolume::Release(v18);
    }
    else
    {
      MtPtLocalWithVolume = CMtPtLocal::_CreateMtPtLocal(pszRoot);
    }
    v20 = v5;
    v5 = 0LL;
    CMountPoint::Release(v20);
    if ( MtPtLocalWithVolume >= 0 )
    {
      v21 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint() + 264);
LABEL_30:
      Remote = CDriveLetterCache::GetLocal(v21, v2);
LABEL_23:
      v5 = Remote;
    }
  }
LABEL_12:
  result = 2147500037LL;
  if ( v5 )
  {
    *a2 = v5;
    return 0LL;
  }
  return result;
}
