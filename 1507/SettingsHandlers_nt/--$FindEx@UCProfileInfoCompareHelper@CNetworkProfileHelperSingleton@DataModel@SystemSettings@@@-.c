/*
 * XREFs of ??$FindEx@UCProfileInfoCompareHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@@?$CTSimpleFixedArray@UPROFILE_INFO@DataModel@SystemSettings@@V?$CSimpleArrayStandardCompareHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@@@QEBAJAEBUCProfileInfoCompareHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEBUPROFILE_INFO@34@PEA_K_K@Z @ 0x180084E9C
 * Callers:
 *     ?_RemoveProfileFromCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEAAJAEBUPROFILE_INFO@23@@Z @ 0x1800967A8 (-_RemoveProfileFromCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEAAJAEBU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<SystemSettings::DataModel::PROFILE_INFO,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::PROFILE_INFO>>::FindEx<SystemSettings::DataModel::CNetworkProfileHelperSingleton::CProfileInfoCompareHelper>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rbx
  const WCHAR *lpString2; // rbp
  __int64 i; // rdi

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  lpString2 = (const WCHAR *)(a3 + 16);
  for ( i = 0LL; CompareStringEx(0LL, 0, (LPCWCH)(i + *a1 + 16LL), -1, lpString2, -1, 0LL, 0LL, 0LL) != 2; i += 532LL )
  {
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
