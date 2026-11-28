/*
 * XREFs of ?_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A1D14
 * Callers:
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801A0748 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801A104C (-InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1800335B8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?GetCount@RingsListJsonDescriptor@@QEAAJPEAH@Z @ 0x1801A54A0 (-GetCount@RingsListJsonDescriptor@@QEAAJPEAH@Z.c)
 *     ?GetNamedValueAt@RingsListJsonDescriptor@@QEAAJHPEBGPEAPEAUHSTRING__@@@Z @ 0x1801A5574 (-GetNamedValueAt@RingsListJsonDescriptor@@QEAAJHPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?InitializeFromString@RingsListJsonDescriptor@@QEAAJPEBG@Z @ 0x1801A5698 (-InitializeFromString@RingsListJsonDescriptor@@QEAAJPEBG@Z.c)
 *     ?CFlightingRing_CreateInstance@DataModel@SystemSettings@@YAJPEBG0PEAPEAUIFlightingRing@@@Z @ 0x1801A5A6C (-CFlightingRing_CreateInstance@DataModel@SystemSettings@@YAJPEBG0PEAPEAUIFlightingRing@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1801B3FAC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::_InitializeRingList(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this)
{
  int v1; // r12d
  SystemSettings::DataModel::CPilotStateManagerSingleton *v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  int Count; // eax
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v9; // r13
  __int64 v10; // r14
  int NamedValueAt; // eax
  const unsigned __int16 *StringRawBuffer; // rbx
  SystemSettings::DataModel *v13; // rax
  struct IFlightingRing **v14; // r9
  int Instance; // eax
  void *v16; // r8
  int v17; // eax
  __int64 *v18; // rcx
  __int64 v20; // rdx
  HSTRING v21; // [rsp+20h] [rbp-58h] BYREF
  int v22; // [rsp+28h] [rbp-50h] BYREF
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v24[3]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v25; // [rsp+50h] [rbp-28h] BYREF
  __int64 v26; // [rsp+58h] [rbp-20h]
  __int64 v27; // [rsp+60h] [rbp-18h]
  __int64 v28; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  _RTL_CRITICAL_SECTION *v31; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v32; // [rsp+D0h] [rbp+58h] BYREF
  HSTRING string; // [rsp+D8h] [rbp+60h] BYREF

  v1 = 0;
  v2 = this;
  memset(v24, 0, sizeof(v24));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v24,
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
         (__int64)L"RingsList");
  v4 = v3;
  if ( v3 >= 0 )
  {
    v22 = -1;
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    Count = RingsListJsonDescriptor::InitializeFromString((RingsListJsonDescriptor *)&v22, v24[0]);
    v4 = Count;
    if ( Count >= 0 )
    {
      Count = RingsListJsonDescriptor::GetCount((RingsListJsonDescriptor *)&v22, (int *)&v31);
      v4 = Count;
      if ( Count >= 0 )
      {
        v7 = 0LL;
        v25 = 0LL;
        v8 = 0LL;
        v26 = 0LL;
        v9 = 0LL;
        v27 = 0LL;
        v10 = 0LL;
        v28 = 0LL;
        if ( (int)v31 <= 0 )
        {
LABEL_19:
          Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v2 + 216, (__int64)&v31);
          CTSimpleArray<Microsoft::WRL::ComPtr<IFlightingRing>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFlightingRing>>>::RemoveAll((char *)v2 + 280);
          *((_QWORD *)v2 + 35) = v8;
          v25 = 0LL;
          v27 = 0LL;
          v26 = 0LL;
          v28 = 0LL;
          *((_QWORD *)v2 + 37) = v9;
          *((_QWORD *)v2 + 36) = v7;
          *((_QWORD *)v2 + 38) = v10;
          Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v31);
          Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v31);
        }
        else
        {
          while ( 1 )
          {
            NamedValueAt = RingsListJsonDescriptor::GetNamedValueAt((RingsListJsonDescriptor *)&v22, v1, L"Name", &v21);
            v4 = NamedValueAt;
            if ( NamedValueAt < 0 )
              break;
            NamedValueAt = RingsListJsonDescriptor::GetNamedValueAt(
                             (RingsListJsonDescriptor *)&v22,
                             v1,
                             L"Alias",
                             &string);
            v4 = NamedValueAt;
            if ( NamedValueAt < 0 )
            {
              v20 = 222LL;
              goto LABEL_26;
            }
            v32 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
            v13 = (SystemSettings::DataModel *)WindowsGetStringRawBuffer(v21, 0LL);
            Instance = SystemSettings::DataModel::CFlightingRing_CreateInstance(
                         v13,
                         StringRawBuffer,
                         (const unsigned __int16 *)&v32,
                         v14);
            v4 = Instance;
            if ( Instance < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                226LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
                (const char *)(unsigned int)Instance);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
              goto LABEL_20;
            }
            if ( v7 != v10
              || (v17 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                          &v25,
                          v7 + 1,
                          v16),
                  v10 = v28,
                  v7 = v26,
                  v8 = v25,
                  v17 >= 0) )
            {
              v26 = ++v7;
              v18 = (__int64 *)(v8 + 8 * (v7 - 1));
              if ( v18 )
              {
                *v18 = 0LL;
                if ( v18 != &v32 )
                {
                  *v18 = v32;
                  v32 = 0LL;
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            if ( ++v1 >= (int)v31 )
            {
              v9 = v27;
              v2 = this;
              goto LABEL_19;
            }
          }
          v20 = 219LL;
LABEL_26:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            v20,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
            (const char *)(unsigned int)NamedValueAt);
        }
LABEL_20:
        CTSimpleArray<Microsoft::WRL::ComPtr<IFlightingRing>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFlightingRing>>>::RemoveAll(&v25);
        goto LABEL_21;
      }
      v6 = 210LL;
    }
    else
    {
      v6 = 206LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)Count);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    202LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
    (const char *)(unsigned int)v3);
LABEL_22:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
  return v4;
}
