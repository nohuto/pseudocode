/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800C0C58
 * Callers:
 *     ??1CDisplayDataSingleton@@UEAA@XZ @ 0x18000A660 (--1CDisplayDataSingleton@@UEAA@XZ.c)
 *     ??1?$CTSimpleArray@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1800B7C3C (--1-$CTSimpleArray@V-$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPP.c)
 *     ?IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BE5FC (-IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rsi
  __int64 v3; // r14

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v3 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
