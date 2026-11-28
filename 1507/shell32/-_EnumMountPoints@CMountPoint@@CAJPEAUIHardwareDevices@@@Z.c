/*
 * XREFs of ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1802BF70C
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1802BFC0C (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800B0240 (IsDesktopExplorerProcess.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x180120350 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180120400 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180148758 (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180148DEC (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180148EF8 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180149A94 (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x18040DE28 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMountPoint::_EnumMountPoints(struct IHardwareDevices *a1)
{
  __int64 v2; // rax
  int v3; // esi
  LPCWSTR *VolumeByID; // rax
  CVolume *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString2; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  if ( IsDesktopExplorerProcess() )
  {
    v2 = *(_QWORD *)a1;
    v11 = 0LL;
    v3 = (*(__int64 (__fastcall **)(struct IHardwareDevices *, __int64 *))(v2 + 32))(a1, &v11);
    if ( v3 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, LPVOID *, LPCWSTR *))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 &pv,
                 &lpString2) )
      {
        VolumeByID = CMtPtLocal::_GetVolumeByID(lpString2);
        v5 = (CVolume *)VolumeByID;
        if ( VolumeByID )
        {
          CMtPtLocal::_CreateMtPtLocalWithVolume((WCHAR *)pv, (struct CVolume *)VolumeByID);
          CVolume::Release(v5);
        }
        if ( !CMountPoint::IsDriveLetter((const unsigned __int16 *)pv) )
        {
          v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
          CRegSupport::RSSetTextValue(
            (CRegSupport *)(v7 + 1176),
            0LL,
            (const unsigned __int16 *)pv,
            &pvParam,
            0xFFFFFFFF);
        }
        CoTaskMemFree(pv);
        CoTaskMemFree((LPVOID)lpString2);
      }
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    v3 = CMountPoint::_EnumMountPointsNonPrimaryProcess(0LL);
  }
  CMountPoint::_HandleSubstDrives(0LL);
  return (unsigned int)v3;
}
