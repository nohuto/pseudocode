/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z
 *     PathGetClusterSize
 *     SHGetDriveMedia
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@0@Z
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CMountPoint::GetMountPoint(WCHAR *a1, int a2, struct CMountPoint **a3)
{
  struct CMountPoint *v6; // rdi
  int DriveNumberW; // r14d
  unsigned __int16 *v8; // r13
  __int64 v9; // rcx
  __int64 v10; // rbx
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  CMountPoint *v15; // r9
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  _RTL_RUN_ONCE *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  int VolumePathNameAndCachedMountPoint; // eax
  RTL_SRWLOCK *v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // ebx
  struct CMountPoint **v30; // [rsp+20h] [rbp-E0h]
  struct CMountPoint *v31; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR szVolumePathName[264]; // [rsp+270h] [rbp+170h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer((__int64)a1, &Shell32_MountPoint_GetMountPoint_Start, (__int64)a3, 1u, &v32);
  }
  v6 = 0LL;
  *a3 = 0LL;
  v31 = 0LL;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW == -1 )
  {
    CMountPoint::GetSimulatedMountPointFromVolumeGuid(a1, &v31);
    v6 = v31;
  }
  else
  {
    memset_0(szVolumePathName, 0, 0x208uLL);
    v8 = 0LL;
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
    {
      v11 = 0;
LABEL_13:
      v19 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v9);
      CCritSecDelayInitBase::Enter(v19 + 7);
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v20) + 1140) )
      {
        if ( CMountPoint::IsDriveLetter(a1) || CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
        {
          CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v31);
          v6 = v31;
          goto LABEL_30;
        }
        memset_0(pszPath, 0, 0x208uLL);
        v23 = Global_WindowsStorage_Untyped_MountPoint(v22);
        VolumePathNameAndCachedMountPoint = CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
                                              v23 + 264,
                                              a1,
                                              a2,
                                              pszPath,
                                              (__int64)v30,
                                              &v31,
                                              v8);
        v6 = v31;
        if ( VolumePathNameAndCachedMountPoint >= 0 )
        {
          if ( v31 )
          {
            if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl)
              || a2 != 1 )
            {
              goto LABEL_30;
            }
          }
          else
          {
            PathCchAddBackslash(pszPath, 0x104uLL);
            if ( CMountPoint::IsDriveLetter(pszPath) )
            {
              CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v31);
            }
            else
            {
              v31 = 0LL;
              CMountPoint::_GetMountPointForFolder(pszPath, &v31);
            }
            v6 = v31;
            if ( !v31 || a2 != 1 )
            {
              goto LABEL_30;
            }
            if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
            {
              v26 = Global_WindowsStorage_Untyped_MountPoint(v21);
              CDriveLetterCache::AddPathLookupEntry((CDriveLetterCache *)(v26 + 264), a1, pszPath, v6);
              goto LABEL_30;
            }
          }
          v25 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_MountPoint(v21);
          CDriveLetterCache::CacheResolvedPath(v25 + 33, a1, pszPath, v6, v11);
        }
      }
LABEL_30:
      v27 = Global_WindowsStorage_Untyped_MountPoint(v21);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v27 + 56));
      goto LABEL_32;
    }
    v10 = Global_WindowsStorage_Untyped_MountPoint(v9);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
    wil::AcquireSRWLockShared((RTL_SRWLOCK **)&v32, (RTL_SRWLOCK *)(v10 + 1104));
    v11 = *(_DWORD *)(v10 + 1112);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v32);
    if ( CMountPoint::IsDriveLetter(a1)
      || *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v12) + 1140)
      || (memset_0(pszPath, 0, 0x208uLL),
          v14 = Global_WindowsStorage_Untyped_MountPoint(v13),
          v16 = CDriveLetterCache::TryLookupCachedMountPointShared(
                  (CDriveLetterCache *)(v14 + 264),
                  a1,
                  pszPath,
                  v15,
                  &v31),
          v6 = v31,
          v16 < 0)
      || !v31 )
    {
      if ( !CMountPoint::IsDriveLetter(a1) && GetVolumePathNameW(a1, szVolumePathName, 0x104u) )
      {
        v8 = szVolumePathName;
      }
      goto LABEL_13;
    }
  }
LABEL_32:
  v28 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v28 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v17, &Shell32_MountPoint_GetMountPoint_Stop, v18, 1u, &v32);
  }
  return v28;
}
