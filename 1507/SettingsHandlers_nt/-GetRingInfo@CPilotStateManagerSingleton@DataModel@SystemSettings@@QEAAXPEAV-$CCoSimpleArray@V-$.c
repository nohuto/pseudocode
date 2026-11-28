/*
 * XREFs of ?GetRingInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAV?$CCoSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@@Z @ 0x1801A0C5C
 * Callers:
 *     ?HandleNotification@CFlightsMusRingControl@DataModel@SystemSettings@@UEAAXUPILOT_INFO@23@@Z @ 0x1801A3380 (-HandleNotification@CFlightsMusRingControl@DataModel@SystemSettings@@UEAAXUPILOT_INFO@23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801A097C (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1801B3FAC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 */

void __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::GetRingInfo(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  void *v6; // r8
  __int64 v7; // rdx
  __int64 *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 216, (__int64)&v11);
  CTSimpleArray<Microsoft::WRL::ComPtr<IFlightingRing>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFlightingRing>>>::RemoveAll(a2);
  v4 = *(_QWORD *)(a1 + 288);
  v5 = 0LL;
  if ( v4 )
  {
    while ( 1 )
    {
      v10 = 0LL;
      if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>>>::GetAt(
                  (_QWORD *)(a1 + 280),
                  v5,
                  &v10) < 0 )
        break;
      v7 = a2[1];
      if ( v7 != a2[3]
        || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  a2,
                  v7 + 1,
                  v6) >= 0 )
      {
        v8 = (__int64 *)(*a2 + 8 * a2[1]++);
        if ( v8 )
        {
          *v8 = 0LL;
          if ( v8 != &v10 )
          {
            v9 = v10;
            v10 = 0LL;
            *v8 = v9;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      if ( ++v5 >= v4 )
        goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
LABEL_11:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
}
