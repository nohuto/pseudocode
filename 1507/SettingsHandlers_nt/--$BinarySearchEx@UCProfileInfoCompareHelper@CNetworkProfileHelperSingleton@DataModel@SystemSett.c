/*
 * XREFs of ??$BinarySearchEx@UCProfileInfoCompareHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@@?$CTSimpleFixedArray@UPROFILE_INFO@DataModel@SystemSettings@@V?$CSimpleArrayStandardCompareHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@@@QEBAJAEBUCProfileInfoCompareHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEBUPROFILE_INFO@34@PEA_K@Z @ 0x180084CAC
 * Callers:
 *     ?_AddProfileToCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@IEAAJAEBUPROFILE_INFO@23@@Z @ 0x180093C28 (-_AddProfileToCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@IEAAJAEBUPROFI.c)
 *     ?_UpdateCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEAAJAEBUPROFILE_INFO@23@@Z @ 0x180096BF4 (-_UpdateCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEAAJAEBUPROFILE_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<SystemSettings::DataModel::PROFILE_INFO,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::PROFILE_INFO>>::BinarySearchEx<SystemSettings::DataModel::CNetworkProfileHelperSingleton::CProfileInfoCompareHelper>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v5; // rax
  int v7; // edi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r15
  const WCHAR *lpString2; // r12
  unsigned __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rsi

  *a4 = 0LL;
  v5 = a1[1];
  v7 = -2147319765;
  if ( !v5 )
    return (unsigned int)v7;
  v8 = 0LL;
  v9 = v5 - 1;
  v7 = 0;
  lpString2 = (const WCHAR *)(a3 + 16);
  while ( 1 )
  {
    v11 = (v9 + v8) >> 1;
    v12 = CompareStringEx(0LL, 0, (LPCWCH)(*a1 + 532 * v11 + 16), -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
    if ( v12 > 0 )
    {
      if ( v11 )
        v9 = v11 - 1;
      else
        v7 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v8 = v11 + 1;
LABEL_9:
    if ( v9 < v8 )
      v7 = -2147319765;
    if ( v7 < 0 )
    {
      if ( v12 < 0 )
        v11 = v8;
      goto LABEL_19;
    }
  }
  if ( v11 )
  {
    v13 = 532 * v11;
    do
    {
      if ( CompareStringEx(0LL, 0, (LPCWCH)(v13 + *a1 - 516LL), -1, lpString2, -1, 0LL, 0LL, 0LL) != 2 )
        break;
      v13 -= 532LL;
      --v11;
    }
    while ( v11 );
  }
LABEL_19:
  *a4 = v11;
  return (unsigned int)v7;
}
