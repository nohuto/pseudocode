/*
 * XREFs of ??$_InsertAt@AEBUPROFILE_INFO@DataModel@SystemSettings@@@?$CTSimpleArray@UPROFILE_INFO@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPROFILE_INFO@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@@@QEAAJAEBUPROFILE_INFO@DataModel@SystemSettings@@_K@Z @ 0x180085FC8
 * Callers:
 *     ?_AddProfileToCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@IEAAJAEBUPROFILE_INFO@23@@Z @ 0x180093C28 (-_AddProfileToCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@IEAAJAEBUPROFI.c)
 * Callees:
 *     memmove_0 @ 0x18000D48C (memmove_0.c)
 *     ??$_InternalSetAtIndex@AEBUPROFILE_INFO@DataModel@SystemSettings@@@?$CTSimpleArray@UPROFILE_INFO@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPROFILE_INFO@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@@@QEAAX_KAEBUPROFILE_INFO@DataModel@SystemSettings@@@Z @ 0x180086074 (--$_InternalSetAtIndex@AEBUPROFILE_INFO@DataModel@SystemSettings@@@-$CTSimpleArray@UPROFILE_INFO.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPROFILE_INFO@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPROFILE_INFO@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180094214 (-_EnsureCapacity@-$CTSimpleArray@UPROFILE_INFO@DataModel@SystemSettings@@$0PPPPPPPO@V-$CTPolicyC.c)
 */

__int64 __fastcall CTSimpleArray<SystemSettings::DataModel::PROFILE_INFO,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::PROFILE_INFO>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::PROFILE_INFO>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::PROFILE_INFO>>::_InsertAt<SystemSettings::DataModel::PROFILE_INFO const &>(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  int v4; // ebp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax

  v3 = a1[1];
  v4 = 0;
  if ( a3 < v3 )
    v8 = v3 + 1;
  else
    v8 = a3 + 1;
  if ( v8 <= a1[3]
    || (v4 = CTSimpleArray<SystemSettings::DataModel::PROFILE_INFO,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::PROFILE_INFO>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::PROFILE_INFO>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::PROFILE_INFO>>::_EnsureCapacity(
               a1,
               v8),
        v4 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove_0((void *)(*a1 + 532 * a3 + 532), (const void *)(*a1 + 532 * a3), 532 * (v9 - a3));
    a1[1] = v8;
    CTSimpleArray<SystemSettings::DataModel::PROFILE_INFO,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::PROFILE_INFO>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::PROFILE_INFO>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::PROFILE_INFO>>::_InternalSetAtIndex<SystemSettings::DataModel::PROFILE_INFO const &>(
      a1,
      a3,
      a2);
  }
  return (unsigned int)v4;
}
