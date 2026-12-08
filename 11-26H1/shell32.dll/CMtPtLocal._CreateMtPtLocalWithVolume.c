/*
 * XREFs of ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 * Callers:
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z
 * Callees:
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z
 *     ??0CMtPtLocal@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocalWithVolume(WCHAR *a1, struct CVolume *a2, __int64 a3)
{
  int v5; // ebp
  CMtPtLocal *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  wchar_t *v9; // rsi
  __int64 v10; // rcx
  CDriveLetterCache *v12; // rbp
  unsigned int DriveNumberW; // eax
  struct CMountPoint **DriveLetterData; // rax
  CDriveLetterCache *v15; // rcx
  CMountPoint **v16; // rbx
  __int64 v17; // rcx
  CDriveLetterCache *v18; // rbx
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer((__int64)a1, &Shell32_MountPoint_CreateMtPtLocalWithVolume_Start, a3, 1u, &v22);
  }
  v5 = -2147024882;
  v6 = (CMtPtLocal *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  v22.Ptr = (ULONGLONG)v6;
  if ( v6 )
  {
    v9 = (wchar_t *)CMtPtLocal::CMtPtLocal(v6);
    if ( v9 )
    {
      if ( CMountPoint::IsDriveLetter(a1) )
      {
        v12 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 264);
        DriveNumberW = PathGetDriveNumberW(a1);
        DriveLetterData = (struct CMountPoint **)CDriveLetterCache::GetDriveLetterData(v12, DriveNumberW);
        v16 = DriveLetterData;
        if ( DriveLetterData )
        {
          CDriveLetterCache::RemovePathLookupEntry(v15, *DriveLetterData);
          SafeRelease<CMtPtRemote>(v16);
        }
      }
      else
      {
        CMountPoint::_RemoveLocalMountPoint(a1);
      }
      v5 = CMtPtLocal::_InitWithVolume(v9, a1, a2);
      if ( v5 >= 0 )
      {
        if ( CMountPoint::IsDriveLetter(a1) )
        {
          v18 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v17) + 264);
          v19 = PathGetDriveNumberW(a1);
          CDriveLetterCache::SetLocal(v18, v19, (struct CMtPtLocal *)v9);
        }
        else
        {
          v5 = CMountPoint::_AddMountPointForFolder((struct CMtPtLocal *)v9);
          if ( (unsigned int)IsDesktopExplorerProcess() )
          {
            v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
            CRegSupport::RSSetTextValue((CRegSupport *)(v21 + 1192), 0LL, a1, &pszStart, 0xFFFFFFFF);
          }
        }
      }
      CMountPoint::Release((CMountPoint *)v9);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v7, &Shell32_MountPoint_CreateMtPtLocalWithVolume_Stop, v8, 1u, &v22);
  }
  return (unsigned int)v5;
}
