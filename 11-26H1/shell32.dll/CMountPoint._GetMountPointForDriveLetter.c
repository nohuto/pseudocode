/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 * Callers:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 * Callees:
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ
 *     ?_InitLocalDrivesAsync@CMountPoint@@CAJXZ
 *     ?_InitNetDrives@CMountPoint@@CAJXZ
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?Release@CVolume@@QEAAKXZ
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(int a1, struct CMountPoint **a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  struct CMountPoint *v7; // rdi
  struct CMountPoint **v8; // rdx
  DWORD v9; // eax
  __int64 v10; // rcx
  __int64 result; // rax
  const WCHAR *v12; // rax
  UINT DriveTypeW; // eax
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  struct CMtPtRemote *Remote; // rax
  __int64 v19; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  CDriveLetterCache *v21; // rcx
  const wchar_t *v22; // rax
  struct CVolume *VolumeByMtPt; // rax
  __int64 v24; // r8
  CVolume *v25; // rbx
  int MtPtLocalWithVolume; // r15d
  CMountPoint *v27; // rcx
  __int64 v28; // rcx
  CDriveLetterCache *v29; // rcx
  __int64 v30; // rcx
  int v31; // ebx
  __int64 v32; // rcx
  _RTL_RUN_ONCE *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  CMountPoint **v38; // rbx
  CVolume *v39; // [rsp+20h] [rbp-20h] BYREF
  WCHAR pszRoot[4]; // [rsp+28h] [rbp-18h] BYREF

  v2 = a1;
  *a2 = 0LL;
  if ( CMountPoint::_IsNetDriveLazyLoadNetDLLs(a1) )
  {
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1120) )
    {
      CMountPoint::_InitNetDrives();
    }
    v17 = Global_WindowsStorage_Untyped_MountPoint(v16);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v17 + 264), v2);
    goto LABEL_23;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1124) )
  {
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives(v30);
    }
    else
    {
      CMountPoint::_InitLocalDrive(v2);
      v31 = 0;
      v33 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v32);
      CCritSecDelayInitBase::Enter(v33 + 7);
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v34) + 1128) )
      {
        v31 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v35) + 1128) = 1;
      }
      v36 = Global_WindowsStorage_Untyped_MountPoint(v35);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v36 + 56));
      if ( v31 )
      {
        CMountPoint::_InitLocalDrivesAsync();
      }
    }
  }
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  v7 = 0LL;
  if ( (unsigned int)v2 <= 0x19 )
  {
    v8 = (struct CMountPoint **)(v6 + 32 * v2 + 264);
    if ( v8 )
    {
      if ( *v8 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v8 + 12, 1u);
        v7 = *v8;
      }
    }
  }
  *(_QWORD *)pszRoot = v7;
  v9 = (1 << v2) & GetLogicalDrives();
  if ( !v7 )
  {
    if ( !v9 )
    {
      goto LABEL_12;
    }
    v12 = PathBuildRootW(pszRoot, v2);
    DriveTypeW = GetDriveTypeW(v12);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
    {
      goto LABEL_12;
    }
    v39 = 0LL;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(pszRoot, &v39) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(pszRoot);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(pszRoot, v39, v14);
      CVolume::Release(v39);
    }
    v29 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v15) + 264);
    goto LABEL_30;
  }
  if ( !v9 )
  {
    v37 = Global_WindowsStorage_Untyped_MountPoint((unsigned int)v2);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v37 + 264), v2, 0LL);
    SafeRelease<CMtPtRemote>((CMountPoint **)pszRoot);
    v7 = *(struct CMountPoint **)pszRoot;
  }
  if ( v7 && (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v7 + 608LL))(v7) )
  {
    v19 = Global_WindowsStorage_Untyped_MountPoint(v10);
    DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v19 + 264), v2);
    if ( DriveLetterData )
    {
      v38 = (CMountPoint **)((char *)DriveLetterData + 8);
      CDriveLetterCache::RemovePathLookupEntry(v21, *((struct CMountPoint **)DriveLetterData + 1));
      SafeRelease<CMtPtRemote>(v38);
    }
    v22 = PathBuildRootW(pszRoot, v2);
    VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v22);
    v25 = VolumeByMtPt;
    if ( VolumeByMtPt )
    {
      MtPtLocalWithVolume = CMtPtLocal::_CreateMtPtLocalWithVolume(pszRoot, VolumeByMtPt, v24);
      CVolume::Release(v25);
    }
    else
    {
      MtPtLocalWithVolume = CMtPtLocal::_CreateMtPtLocal(pszRoot);
    }
    v27 = v7;
    v7 = 0LL;
    CMountPoint::Release(v27);
    if ( MtPtLocalWithVolume >= 0 )
    {
      v29 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v28) + 264);
LABEL_30:
      Remote = CDriveLetterCache::GetLocal(v29, v2);
LABEL_23:
      v7 = Remote;
    }
  }
LABEL_12:
  result = 2147500037LL;
  if ( v7 )
  {
    *a2 = v7;
    return 0LL;
  }
  return result;
}
