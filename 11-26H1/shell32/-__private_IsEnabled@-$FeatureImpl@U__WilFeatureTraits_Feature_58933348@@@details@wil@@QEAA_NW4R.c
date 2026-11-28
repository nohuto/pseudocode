/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801F9F7C
 * Callers:
 *     ?QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014DA50 (-QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ParseDisplayName@LibraryQueryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180199B20 (-ParseDisplayName@LibraryQueryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 *     ?Commit@LibraryQueryFolder@@UEAAJK@Z @ 0x18047CAA0 (-Commit@LibraryQueryFolder@@UEAAJK@Z.c)
 *     ?CopyTo@LibraryQueryFolder@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z @ 0x18047CB20 (-CopyTo@LibraryQueryFolder@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z.c)
 *     ?CreateStorage@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z @ 0x18047CDF0 (-CreateStorage@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z.c)
 *     ?CreateStream@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x18047CE90 (-CreateStream@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ?DestroyElement@LibraryQueryFolder@@UEAAJPEBG@Z @ 0x18047CFF0 (-DestroyElement@LibraryQueryFolder@@UEAAJPEBG@Z.c)
 *     ?EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ @ 0x18047D06C (-EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ.c)
 *     ?EnumElements@LibraryQueryFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x18047D100 (-EnumElements@LibraryQueryFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z.c)
 *     ?MoveElementTo@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x18047F090 (-MoveElementTo@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@0K@Z.c)
 *     ?OpenStorage@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x18047F120 (-OpenStorage@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@LibraryQueryFolder@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x18047F1D0 (-OpenStream@LibraryQueryFolder@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 *     ?RenameElement@LibraryQueryFolder@@UEAAJPEBG0@Z @ 0x18047F750 (-RenameElement@LibraryQueryFolder@@UEAAJPEBG0@Z.c)
 *     ?Revert@LibraryQueryFolder@@UEAAJXZ @ 0x18047FFC0 (-Revert@LibraryQueryFolder@@UEAAJXZ.c)
 *     ?SetClass@LibraryQueryFolder@@UEAAJAEBU_GUID@@@Z @ 0x180480360 (-SetClass@LibraryQueryFolder@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetElementTimes@LibraryQueryFolder@@UEAAJPEBGPEBU_FILETIME@@11@Z @ 0x1804803E0 (-SetElementTimes@LibraryQueryFolder@@UEAAJPEBGPEBU_FILETIME@@11@Z.c)
 *     ?SetStateBits@LibraryQueryFolder@@UEAAJKK@Z @ 0x180480470 (-SetStateBits@LibraryQueryFolder@@UEAAJKK@Z.c)
 *     ?Stat@LibraryQueryFolder@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1804808E0 (-Stat@LibraryQueryFolder@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?v_InternalQueryInterface@LibraryQueryFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180480F50 (-v_InternalQueryInterface@LibraryQueryFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001F2C4 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023B3E8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled(
        __int64 a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // bl
  unsigned int v4; // r8d
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-20h] BYREF
  __int16 v11; // [rsp+4Ch] [rbp-1Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::GetCachedFeatureEnabledState(a1, &v10);
  v3 = v10 & 1;
  v4 = *(_DWORD *)Feature_58933348__descriptor;
  if ( (*(_DWORD *)Feature_58933348__descriptor & 4) == 0 )
  {
    v9 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::GetCachedFeatureEnabledState(
                      v2,
                      &v9);
    v4 = v9;
  }
  v10 = 0;
  v11 = 1;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)(a1 + 8),
    0x3834064u,
    (v4 >> 10) & 1,
    (v4 >> 11) & 1,
    (__int64)&v10,
    v3,
    0,
    1LL);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_58933348__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v3;
}
