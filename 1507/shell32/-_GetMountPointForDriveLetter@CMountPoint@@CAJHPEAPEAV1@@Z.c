/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180069980
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18002EA94 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800695E0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x180069810 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     IsDesktopExplorerProcess @ 0x1800B0240 (IsDesktopExplorerProcess.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1800B4BEC (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800B4CFC (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x18012019C (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x1801207D8 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     DriveType @ 0x18012A720 (DriveType.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1801486AC (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x180148C00 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180148DEC (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180149A94 (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1802BF208 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1802BF478 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1802BF5A0 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1802BFD0C (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180352A68 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1803537F8 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x1804404B8 (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(__int64 a1, struct CMountPoint **a2)
{
  unsigned int v2; // r15d
  __int64 v3; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r14
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  CMtPtLocal *v12; // rbx
  CMtPtLocal **v13; // rdx
  DWORD v14; // eax
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(CMtPtLocal *__hidden); // rsi
  __int64 v18; // rcx
  __int64 result; // rax
  const WCHAR *v20; // rax
  UINT DriveTypeW; // eax
  int v22; // ebx
  __int64 v23; // rcx
  _RTL_RUN_ONCE *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  DWORD LogicalDrives; // r12d
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  struct CMtPtLocal *Remote; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  const unsigned __int16 *v37; // rax
  struct CVolume *VolumeByMtPt; // rax
  CVolume *v39; // rsi
  int v40; // ebx
  __int64 v41; // rcx
  const WCHAR *v42; // rax
  UINT v43; // eax
  __int64 v44; // rax
  CMtPtLocal *v45; // [rsp+40h] [rbp-30h] BYREF
  CVolume *v46; // [rsp+48h] [rbp-28h] BYREF
  WCHAR v47; // [rsp+50h] [rbp-20h] BYREF
  WCHAR v48; // [rsp+58h] [rbp-18h] BYREF
  WCHAR pszRoot; // [rsp+60h] [rbp-10h] BYREF

  v2 = 0;
  v3 = (int)a1;
  *a2 = 0LL;
  v5 = Global_WindowsStorage_Untyped_MountPoint(a1);
  v7 = 0LL;
  if ( (unsigned int)v3 <= 0x19 )
    v7 = v5 + 32 * v3 + 264;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1104) )
  {
    if ( !v7 || (v8 = 1, !*(_QWORD *)(v7 + 8)) )
      v8 = 0;
    if ( *(_DWORD *)Global_WindowsStorage_esServerMode() == 3 )
    {
LABEL_8:
      if ( !v8 )
        goto LABEL_9;
LABEL_54:
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v9) + 1104) )
        CMountPoint::_InitNetDrives();
      v33 = Global_WindowsStorage_Untyped_MountPoint(v32);
      Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v33 + 264), v3);
      goto LABEL_69;
    }
    LogicalDrives = GetLogicalDrives();
    do
    {
      v29 = Global_WindowsStorage_Untyped_MountPoint(v9);
      if ( *((_DWORD *)CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v29 + 264), v2) + 4) )
      {
        v9 = (unsigned int)v3;
        LogicalDrives |= 1 << v3;
      }
      ++v2;
    }
    while ( v2 < 0x1A );
    if ( v8 )
    {
      if ( _bittest((const int *)&LogicalDrives, v3) )
      {
        if ( !*(_DWORD *)(v7 + 16) && DriveType(v3) != 4 )
          v8 = 0;
        if ( v8 )
          goto LABEL_54;
      }
      v30 = Global_WindowsStorage_Untyped_MountPoint(v9);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v30 + 264), v3, 0LL);
    }
    else if ( _bittest((const int *)&LogicalDrives, v3) && (*(_DWORD *)(v7 + 16) || DriveType(v3) == 4) )
    {
      CMtPtRemote::_DeleteAllMtPtsAndShares();
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v31) + 1104) = 0;
      CMountPoint::_InitNetDrives();
      v8 = 1;
      goto LABEL_8;
    }
  }
  else
  {
    v20 = PathBuildRootW(&pszRoot, v3);
    DriveTypeW = GetDriveTypeW(v20);
    if ( DriveTypeW == 1 )
    {
      if ( (int)CMountPoint::_InitNetDrives() >= 0 && v7 && *(_QWORD *)(v7 + 8) )
        goto LABEL_54;
    }
    else if ( DriveTypeW == 4 )
    {
      goto LABEL_54;
    }
  }
LABEL_9:
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v9) + 1108) )
  {
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives();
    }
    else
    {
      CMountPoint::_InitLocalDrive(v3);
      v22 = 0;
      v24 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v23);
      CCritSecDelayInitBase::Enter(v24 + 7);
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v25) + 1112) )
      {
        v22 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v26) + 1112) = 1;
      }
      v27 = Global_WindowsStorage_Untyped_MountPoint(v26);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v27 + 56));
      if ( v22 )
        SHQueueUserWorkItem(CMountPoint::_InitLocalDriveHelperAsync, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
    }
  }
  v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
  v12 = 0LL;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v13 = (CMtPtLocal **)(v11 + 32 * v3 + 264);
    if ( v13 )
    {
      if ( *v13 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v13 + 12, 1u);
        v12 = *v13;
      }
    }
  }
  v45 = v12;
  v14 = GetLogicalDrives();
  if ( !v12 )
  {
    if ( !_bittest((const int *)&v14, v3) )
      goto LABEL_21;
    v42 = PathBuildRootW(&v47, v3);
    v43 = GetDriveTypeW(v42);
    if ( v43 - 2 > 1 && v43 - 5 > 1 )
      goto LABEL_21;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(&v47, &v46) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(&v47);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(&v47, v46);
      CVolume::Release(v46);
    }
LABEL_68:
    v44 = Global_WindowsStorage_Untyped_MountPoint(v41);
    Remote = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v44 + 264), v3);
LABEL_69:
    v12 = Remote;
    goto LABEL_21;
  }
  if ( !_bittest((const int *)&v14, v3) )
  {
    v35 = Global_WindowsStorage_Untyped_MountPoint(v15);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v35 + 264), v3, 0LL);
    SafeRelease<CMtPtRemote>(&v45);
    v12 = v45;
  }
  if ( v12 )
  {
    v16 = *(__int64 (__fastcall **)(CMtPtLocal *__hidden))(*(_QWORD *)v12 + 584LL);
    if ( v16 == CMtPtLocal::_NeedToRefresh ? CMtPtLocal::_NeedToRefresh(v12) : (unsigned int)v16(v12) )
    {
      v36 = Global_WindowsStorage_Untyped_MountPoint(v18);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v36 + 264), v3, 0LL);
      v37 = PathBuildRootW(&v48, v3);
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v37);
      v39 = VolumeByMtPt;
      if ( VolumeByMtPt )
      {
        v40 = CMtPtLocal::_CreateMtPtLocalWithVolume(&v48, VolumeByMtPt);
        CVolume::Release(v39);
      }
      else
      {
        v40 = CMtPtLocal::_CreateMtPtLocal(&v48);
      }
      SafeRelease<CMtPtRemote>(&v45);
      if ( v40 < 0 )
      {
        v12 = v45;
        goto LABEL_21;
      }
      goto LABEL_68;
    }
  }
LABEL_21:
  result = 2147500037LL;
  if ( v12 )
  {
    *a2 = v12;
    return 0LL;
  }
  return result;
}
