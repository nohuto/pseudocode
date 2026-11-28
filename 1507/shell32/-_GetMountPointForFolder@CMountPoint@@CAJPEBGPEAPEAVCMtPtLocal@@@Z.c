/*
 * XREFs of ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1802BF9D8
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800695E0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     IsDesktopExplorerProcess @ 0x1800B0240 (IsDesktopExplorerProcess.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1801486AC (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180148DEC (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180149A94 (-Release@CVolume@@QEAAKXZ.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1802BF208 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?_GetMountPointForFolderFromCache@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1802BFB5C (-_GetMountPointForFolderFromCache@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1802BFD0C (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x1802BFFA0 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1803537F8 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForFolder(WCHAR *a1, struct CMtPtLocal **a2)
{
  __int64 v4; // rcx
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  struct CMtPtLocal *v9; // rdi
  struct CVolume *VolumeByMtPt; // rax
  CVolume *v11; // rbx
  _RTL_CRITICAL_SECTION *v12; // rax
  __int64 result; // rax
  struct CMtPtLocal *v14; // [rsp+48h] [rbp+28h] BYREF
  CVolume *v15; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1108) )
    CMountPoint::_InitLocalDrives();
  v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v4);
  CCritSecDelayInitBase::Enter(v5);
  CMountPoint::_GetMountPointForFolderFromCache(a1, &v14);
  if ( IsDesktopExplorerProcess() )
  {
LABEL_11:
    v9 = v14;
    goto LABEL_12;
  }
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *))(*(_QWORD *)(v7 + 1272) + 8LL))(v7 + 1272, 0LL, a1);
  v9 = v14;
  if ( v14 )
  {
    if ( v8 )
    {
      if ( !(*(unsigned int (__fastcall **)(struct CMtPtLocal *))(*(_QWORD *)v14 + 584LL))(v14) )
        goto LABEL_12;
      SafeRelease<CMtPtRemote>(&v14);
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(a1);
      v11 = VolumeByMtPt;
      if ( VolumeByMtPt )
      {
        if ( (int)CMtPtLocal::_CreateMtPtLocalWithVolume(a1, VolumeByMtPt) >= 0 )
          CMountPoint::_GetMountPointForFolderFromCache(a1, &v14);
        CVolume::Release(v11);
      }
    }
    else
    {
      CMountPoint::_RemoveLocalMountPoint(a1);
      SafeRelease<CMtPtRemote>(&v14);
    }
    goto LABEL_11;
  }
  if ( v8 && (int)CMtPtLocal::_CreateVolumeFromReg((char *)a1, &v15) >= 0 )
  {
    if ( (int)CMtPtLocal::_CreateMtPtLocalWithVolume(a1, v15) >= 0 )
    {
      CMountPoint::_GetMountPointForFolderFromCache(a1, &v14);
      v9 = v14;
    }
    CVolume::Release(v15);
  }
LABEL_12:
  v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection(v12);
  result = 2147500037LL;
  if ( v9 )
  {
    *a2 = v9;
    return 0LL;
  }
  return result;
}
