/*
 * XREFs of ?s_EnumRegionsProc@CRegionCountrySetting@DataModel@SystemSettings@@KAHJ@Z @ 0x1800E7C60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18003EAEC (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800E5E58 (--_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRegionCountrySetting::s_EnumRegionsProc(GEOID a1)
{
  HSTRING *v2; // rax
  HSTRING *v3; // rdi
  HSTRING *v4; // rbx
  _QWORD *v5; // rsi
  int v6; // ebp
  __int64 v7; // rdx
  HSTRING **v8; // r8
  _RTL_CRITICAL_SECTION *v10[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR GeoData[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis && GetGeoInfoW(a1, 8u, GeoData, 260, 0) )
  {
    v2 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v2;
    if ( v2 )
      v2[1] = 0LL;
    else
      v3 = 0LL;
    if ( v3 )
    {
      *(_DWORD *)v3 = a1;
      if ( Windows::Internal::String::_InitializeHelper(v3 + 1, GeoData) < 0 )
        goto LABEL_15;
      Microsoft::WRL::Wrappers::CriticalSection::Lock(
        (__int64)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 192,
        (__int64)v10);
      v4 = v3;
      v5 = (_QWORD *)((char *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 248);
      v6 = 0;
      v7 = *((_QWORD *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 32);
      if ( v7 != *((_QWORD *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 34)
        || (v6 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   (char *)SystemSettings::DataModel::CRegionCountrySetting::_regionCountryThis + 248,
                   v7 + 1),
            v6 >= 0) )
      {
        v8 = (HSTRING **)(*v5 + 8 * v5[1]++);
        if ( v8 )
        {
          v4 = 0LL;
          *v8 = v3;
        }
      }
      if ( v4 )
        SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(v4);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v10);
      if ( v6 < 0 )
LABEL_15:
        SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(v3);
    }
  }
  return 1LL;
}
