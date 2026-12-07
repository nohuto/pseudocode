/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?Commit@LibraryQueryFolder@@UEAAJK@Z
 *     ?CopyTo@LibraryQueryFolder@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z
 *     ?CreateStorage@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z
 *     ?CreateStream@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z
 *     ?DestroyElement@LibraryQueryFolder@@UEAAJPEBG@Z
 *     ?EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ
 *     ?EnumElements@LibraryQueryFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z
 *     ?MoveElementTo@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@0K@Z
 *     ?OpenStorage@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z
 *     ?OpenStream@LibraryQueryFolder@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z
 *     ?ParseDisplayName@LibraryQueryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RenameElement@LibraryQueryFolder@@UEAAJPEBG0@Z
 *     ?Revert@LibraryQueryFolder@@UEAAJXZ
 *     ?SetClass@LibraryQueryFolder@@UEAAJAEBU_GUID@@@Z
 *     ?SetElementTimes@LibraryQueryFolder@@UEAAJPEBGPEBU_FILETIME@@11@Z
 *     ?SetStateBits@LibraryQueryFolder@@UEAAJKK@Z
 *     ?Stat@LibraryQueryFolder@@UEAAJPEAUtagSTATSTG@@K@Z
 *     ?v_InternalQueryInterface@LibraryQueryFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     __security_check_cookie
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  wil::details *v2; // rcx
  unsigned __int8 v3; // bl
  unsigned int v4; // r8d
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+48h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::GetCachedFeatureEnabledState((wil::details *)a1, &v10);
  v3 = v10 & 1;
  v4 = *(_DWORD *)Feature_58933348__descriptor;
  if ( (*(_DWORD *)Feature_58933348__descriptor & 4) == 0 )
  {
    v9 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::GetCachedFeatureEnabledState(v2, &v9);
    v4 = v9;
  }
  LODWORD(v10) = 0;
  WORD2(v10) = 1;
  wil::details::ReportUsageToService(a1 + 2, 0x3834064u, (v4 >> 10) & 1, (v4 >> 11) & 1, (__int64)&v10, v3, 0, 1LL);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
    {
      break;
    }
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_58933348__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v3;
}
