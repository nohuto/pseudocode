/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978
 * Callers:
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18002B7F0 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     PathGetClusterSize @ 0x180055968 (PathGetClusterSize.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18017B790 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x1801CE0DC (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1801EEA9C (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803613BC (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     SHGetDriveMedia @ 0x1803625C0 (SHGetDriveMedia.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1803EAF94 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x180408EE0 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180422620 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180424200 (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1805A754C (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1805A8A2C (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805A9734 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1805A9948 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805A9FE0 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002C564 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18002C8C4 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800D5824 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801AF968 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1801B01A0 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x1801F1824 (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@0@Z @ 0x180206868 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ @ 0x180206ADC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1805A6F18 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z @ 0x1805A6FCC (-CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z.c)
 *     ?TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0@Z @ 0x1805A7818 (-TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1805A7EC8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805A8C40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(const WCHAR *a1, unsigned int a2, struct CMountPoint **a3)
{
  struct CMountPoint *v6; // rdi
  int DriveNumberW; // r14d
  __int64 v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // rax
  unsigned __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  int VolumePathNameAndCachedMountPoint; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned int v21; // ebx
  const unsigned __int16 *v23; // [rsp+28h] [rbp-D8h]
  struct CMountPoint *v24; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v25[24]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR szVolumePathName[264]; // [rsp+270h] [rbp+170h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(a1, &Shell32_MountPoint_GetMountPoint_Start, a3, 1LL, v25);
  v6 = 0LL;
  *a3 = 0LL;
  v24 = 0LL;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW == -1 )
  {
    CMountPoint::GetSimulatedMountPointFromVolumeGuid(a1, &v24);
    v6 = v24;
  }
  else
  {
    memset_0(szVolumePathName, 0, 0x208uLL);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
    {
      v9 = 0;
LABEL_12:
      v15 = Global_WindowsStorage_Untyped_MountPoint();
      CCritSecDelayInitBase::Enter((PVOID)(v15 + 56));
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1140) )
      {
        if ( (unsigned int)CMountPoint::IsDriveLetter(a1)
          || (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
        {
          CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v24);
          v6 = v24;
          goto LABEL_29;
        }
        memset_0(pszPath, 0, 0x208uLL);
        v16 = Global_WindowsStorage_Untyped_MountPoint();
        VolumePathNameAndCachedMountPoint = CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
                                              v16 + 264,
                                              a1,
                                              a2,
                                              pszPath);
        v6 = v24;
        if ( VolumePathNameAndCachedMountPoint >= 0 )
        {
          if ( v24 )
          {
            if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl)
              || a2 != 1 )
            {
              goto LABEL_29;
            }
          }
          else
          {
            PathCchAddBackslash(pszPath, 0x104uLL);
            if ( (unsigned int)CMountPoint::IsDriveLetter(pszPath) )
            {
              CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v24);
            }
            else
            {
              v24 = 0LL;
              CMountPoint::_GetMountPointForFolder(pszPath, &v24);
            }
            v6 = v24;
            if ( !v24 || a2 != 1 )
              goto LABEL_29;
            if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
            {
              v19 = Global_WindowsStorage_Untyped_MountPoint();
              CDriveLetterCache::AddPathLookupEntry((CDriveLetterCache *)(v19 + 264), a1, pszPath, v6);
              goto LABEL_29;
            }
          }
          v18 = Global_WindowsStorage_Untyped_MountPoint();
          CDriveLetterCache::CacheResolvedPath((CDriveLetterCache *)(v18 + 264), a1, pszPath, v6, v9);
        }
      }
LABEL_29:
      v20 = Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection((LPCRITICAL_SECTION)(v20 + 56));
      goto LABEL_31;
    }
    v8 = Global_WindowsStorage_Untyped_MountPoint();
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
    wil::AcquireSRWLockShared(v25, v8 + 1104);
    v9 = *(_DWORD *)(v8 + 1112);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v25);
    if ( (unsigned int)CMountPoint::IsDriveLetter(a1)
      || *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1140)
      || (memset_0(pszPath, 0, 0x208uLL),
          v10 = Global_WindowsStorage_Untyped_MountPoint(),
          v12 = CDriveLetterCache::TryLookupCachedMountPointShared(
                  (CDriveLetterCache *)(v10 + 264),
                  a1,
                  pszPath,
                  v11,
                  &v24,
                  v23),
          v6 = v24,
          v12 < 0)
      || !v24 )
    {
      if ( !(unsigned int)CMountPoint::IsDriveLetter(a1) )
        GetVolumePathNameW(a1, szVolumePathName, 0x104u);
      goto LABEL_12;
    }
  }
LABEL_31:
  v21 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v21 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(v13, &Shell32_MountPoint_GetMountPoint_Stop, v14, 1LL, v25);
  return v21;
}
