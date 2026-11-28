/*
 * XREFs of ?_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z @ 0x1800EA024
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800EA730 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 * Callees:
 *     ??$_InsertAt@$$QEAV?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@?$CTSimpleArray@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@@@QEAAJ$$QEAV?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@_K@Z @ 0x1800E80A0 (--$_InsertAt@$$QEAV-$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@-$CTSimpleArray@V-$CAutoMemPtr@UT.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_InsertTimeZone(
        CTimeZoneLogicSingleton *this,
        struct TIME_ZONE_INFORMATION_EX *a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rbx
  __int64 lpString2; // rdx
  int v6; // eax
  int v7; // ecx
  int v8; // esi
  struct TIME_ZONE_INFORMATION_EX *v9; // rbx
  _QWORD *v10; // rcx
  struct TIME_ZONE_INFORMATION_EX *v11; // rcx
  int inserted; // eax
  CTimeZoneLogicSingleton *v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = this;
  v2 = qword_180372538;
  v3 = 0LL;
  if ( !qword_180372538 )
  {
LABEL_7:
    v8 = 0;
    v9 = a2;
    if ( v2 == qword_180372548 )
    {
      v8 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             &qword_180372530,
             v2 + 1);
      if ( v8 < 0 )
      {
LABEL_12:
        v11 = v9;
        goto LABEL_13;
      }
      v2 = qword_180372538;
    }
    qword_180372538 = v2 + 1;
    v10 = (_QWORD *)((char *)qword_180372530 + 8 * v2);
    if ( v10 )
    {
      v9 = 0LL;
      *v10 = a2;
    }
    goto LABEL_12;
  }
  while ( 1 )
  {
    lpString2 = *((_QWORD *)qword_180372530 + v3);
    v6 = *((_DWORD *)a2 + 128);
    v7 = *(_DWORD *)(lpString2 + 512);
    if ( v6 > v7 || v6 == v7 && CompareStringW(0x400u, 0, (PCNZWCH)a2, -1, (PCNZWCH)lpString2, -1) == 1 )
      break;
    if ( ++v3 >= v2 )
      goto LABEL_6;
  }
  if ( v3 >= v2 )
  {
LABEL_6:
    v2 = qword_180372538;
    goto LABEL_7;
  }
  v14 = a2;
  inserted = CTSimpleArray<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>>::_InsertAt<CAutoMemPtr<TIME_ZONE_INFORMATION_EX> &&>(
               &qword_180372530,
               (__int64 *)&v14,
               v3);
  v11 = v14;
  v8 = inserted;
LABEL_13:
  operator delete(v11);
  return (unsigned int)v8;
}
