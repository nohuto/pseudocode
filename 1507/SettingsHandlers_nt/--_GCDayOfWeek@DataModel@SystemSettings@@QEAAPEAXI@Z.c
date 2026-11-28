/*
 * XREFs of ??_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800E5E58
 * Callers:
 *     ?DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E64C0 (-DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x1800E7378 (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V-$.c)
 *     ?s_EnumRegionsProc@CRegionCountrySetting@DataModel@SystemSettings@@KAHJ@Z @ 0x1800E7C60 (-s_EnumRegionsProc@CRegionCountrySetting@DataModel@SystemSettings@@KAHJ@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(HSTRING *this)
{
  Windows::Internal::String::~String(this + 1);
  operator delete(this);
  return this;
}
