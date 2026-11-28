/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800695E0
 * Callers:
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800693A4 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     PathIsSystemDrive @ 0x180069500 (PathIsSystemDrive.c)
 *     IsLFNDriveW @ 0x1800B54C0 (IsLFNDriveW.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x180122358 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x18014857C (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x18014A0E0 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     CMtPt_IsSlow @ 0x18021D9B8 (CMtPt_IsSlow.c)
 *     GetMountedVolumeIcon @ 0x18024F514 (GetMountedVolumeIcon.c)
 *     PathGetClusterSize @ 0x18024F684 (PathGetClusterSize.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180265320 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x180294708 (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x180294CE8 (-CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180296E44 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     SHGetDriveMedia @ 0x1802980A0 (SHGetDriveMedia.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1802BF3E4 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x1802D5ED0 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x1802D9E20 (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1802E6660 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ @ 0x1803FBF9C (-_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ.c)
 *     ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x1804014C0 (-_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18040CD80 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x18040E830 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x18040EA38 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x18040F02C (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x18040F384 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180069980 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x18012080C (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18012A688 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180148EF8 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     WPP_SF_SS @ 0x180200C60 (WPP_SF_SS.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1802BF2C0 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x1802BF4AC (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1802BF9D8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(__int64 a1, unsigned int a2, struct CMountPoint **a3)
{
  struct CMountPoint *v6; // rdi
  int DriveNumberW; // r14d
  __int64 v8; // rbx
  WCHAR *v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  struct CMountPoint *v15; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR sz; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[526]; // [rsp+42h] [rbp-BEh] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_GetMountPoint_Start);
  *a3 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  DriveNumberW = PathGetDriveNumberW((LPCWSTR)a1);
  if ( DriveNumberW == -1 )
  {
    CMountPoint::GetSimulatedMountPointFromVolumeGuid((const unsigned __int16 *)a1, &v15);
    v6 = v15;
    if ( !v15
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      WPP_SF_S(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        (unsigned int)((_DWORD)v15 + 12),
        &WPP_4fa8d374efe4164dd4ec9045b3283714_Traceguids,
        a1);
    }
  }
  else
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint();
    InitOnceExecuteOnce((PINIT_ONCE)(v8 + 96), InitFn, (PVOID)(v8 + 56), 0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1124) )
    {
      v9 = (WCHAR *)a1;
      if ( a1 )
      {
        if ( *(_WORD *)a1 == 92 && *(_WORD *)(a1 + 2) == 92 && *(_WORD *)(a1 + 4) == 63 && *(_WORD *)(a1 + 6) == 92 )
          v9 = (WCHAR *)(a1 + 8);
        if ( ((unsigned __int16)(*v9 - 97) <= 0x19u || (unsigned __int16)(*v9 - 65) <= 0x19u)
          && v9[1] == 58
          && (!v9[2] || v9[2] == 92 && !v9[3]) )
        {
          sz = *v9;
          CharLowerBuffW(&sz, 1u);
          if ( sz )
            goto LABEL_13;
        }
      }
      if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
      {
LABEL_13:
        CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v15);
        v6 = v15;
      }
      else
      {
        pszPath = 0;
        memset_0(v18, 0, 0x206uLL);
        v13 = Global_WindowsStorage_Untyped_MountPoint();
        v6 = v15;
        if ( (int)CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(v13 + 264, a1, a2, &pszPath) >= 0 )
        {
          PathAddBackslashW(&pszPath);
          if ( (unsigned int)CMountPoint::IsDriveLetter(&pszPath) )
          {
            CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v15);
          }
          else
          {
            v15 = 0LL;
            CMountPoint::_GetMountPointForFolder(&pszPath, &v15);
          }
          v6 = v15;
          if ( v15 && a2 == 1 )
          {
            v14 = Global_WindowsStorage_Untyped_MountPoint();
            CDriveLetterCache::AddPathLookupEntry(
              (CDriveLetterCache *)(v14 + 264),
              (const unsigned __int16 *)a1,
              &pszPath,
              v6);
          }
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            WPP_SF_SS(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              10,
              (unsigned int)&WPP_4fa8d374efe4164dd4ec9045b3283714_Traceguids,
              a1,
              (__int64)&pszPath);
        }
      }
    }
    v10 = Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
  }
  v11 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v11 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_GetMountPoint_Stop);
  return v11;
}
