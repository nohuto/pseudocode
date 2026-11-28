/*
 * XREFs of ??$_InternalSetAtIndex@AEBUPROFILE_INFO@DataModel@SystemSettings@@@?$CTSimpleArray@UPROFILE_INFO@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPROFILE_INFO@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@@@QEAAX_KAEBUPROFILE_INFO@DataModel@SystemSettings@@@Z @ 0x180086074
 * Callers:
 *     ??$_InsertAt@AEBUPROFILE_INFO@DataModel@SystemSettings@@@?$CTSimpleArray@UPROFILE_INFO@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPROFILE_INFO@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@@@QEAAJAEBUPROFILE_INFO@DataModel@SystemSettings@@_K@Z @ 0x180085FC8 (--$_InsertAt@AEBUPROFILE_INFO@DataModel@SystemSettings@@@-$CTSimpleArray@UPROFILE_INFO@DataModel.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<SystemSettings::DataModel::PROFILE_INFO,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::PROFILE_INFO>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::PROFILE_INFO>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::PROFILE_INFO>>::_InternalSetAtIndex<SystemSettings::DataModel::PROFILE_INFO const &>(
        _QWORD *a1,
        __int64 a2,
        _OWORD *a3)
{
  _OWORD *v3; // r9
  __int64 v4; // rax
  __int128 v5; // xmm1

  v3 = (_OWORD *)(*a1 + 532 * a2);
  if ( v3 )
  {
    v4 = 4LL;
    do
    {
      *v3 = *a3;
      v3[1] = a3[1];
      v3[2] = a3[2];
      v3[3] = a3[3];
      v3[4] = a3[4];
      v3[5] = a3[5];
      v3[6] = a3[6];
      v3 += 8;
      v5 = a3[7];
      a3 += 8;
      *(v3 - 1) = v5;
      --v4;
    }
    while ( v4 );
    *v3 = *a3;
    *((_DWORD *)v3 + 4) = *((_DWORD *)a3 + 4);
  }
}
