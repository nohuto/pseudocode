/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ @ 0x180206ADC
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x1800D65F0 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800D6988 (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@0@Z @ 0x180206868 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x1805A7954 (-_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180205E10 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023E1D0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::ReportUsage(a1, v7 & 1, 3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_62972914__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
