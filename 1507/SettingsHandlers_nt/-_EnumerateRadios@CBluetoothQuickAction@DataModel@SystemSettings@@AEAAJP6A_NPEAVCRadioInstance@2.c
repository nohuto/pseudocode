/*
 * XREFs of ?_EnumerateRadios@CBluetoothQuickAction@DataModel@SystemSettings@@AEAAJP6A_NPEAVCRadioInstance@23@PEAX@Z1@Z @ 0x180196BB0
 * Callers:
 *     ?SetValue@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801969D0 (-SetValue@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ?_IsRadioOn@CBluetoothQuickAction@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x180196D90 (-_IsRadioOn@CBluetoothQuickAction@DataModel@SystemSettings@@AEAAJPEA_N@Z.c)
 *     ?get_IsEnabled@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180196FA0 (-get_IsEnabled@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180029990 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002E430 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ??$Make@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUISettingItem@DataModel@SystemSettings@@@5678@@5678@@Z @ 0x180194A24 (--$Make@V-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISe.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CBluetoothQuickAction::_EnumerateRadios(
        SystemSettings::DataModel::CBluetoothQuickAction *this,
        __int64 (__fastcall *a2)(__int64, void *),
        void *a3)
{
  unsigned int v6; // esi
  _RTL_CRITICAL_SECTION *v7; // rbx
  int Size; // edi
  _RTL_CRITICAL_SECTION *v9; // rax
  char v10; // r15
  unsigned int v11; // esi
  unsigned int v13; // [rsp+20h] [rbp-20h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+28h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v15[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  v15[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v6 = 0;
  v13 = 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v7 = 0LL;
  v14 = 0LL;
  Size = 0;
  LOBYTE(v16) = 0;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::ISettingItem *>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *> const &,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::ISettingItem *>>::permission>((__int64 *)v15);
  v9 = v15[0];
  if ( v15[0] )
  {
    v7 = v15[0];
    v15[0] = 0LL;
    v14 = v9;
  }
  else
  {
    Size = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
  if ( Size >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 216, (__int64)v15);
    Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
             *((_QWORD *)this + 32),
             &v13);
    if ( Size >= 0 && !v13 )
      Size = -2147023728;
    while ( Size >= 0 && v6 < v13 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
               *((_QWORD *)this + 32),
               v6,
               &v16);
      if ( Size >= 0 )
        Size = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *, __int64))v7->DebugInfo[2].CriticalSection)(v7, v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      ++v6;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v15);
    if ( Size >= 0 )
    {
      v10 = 1;
      v11 = 0;
      do
      {
        if ( Size < 0 || v11 >= v13 )
          break;
        v16 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        Size = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *, _QWORD, __int64 *))&v7->DebugInfo[1].Type)(
                 v7,
                 v11,
                 &v16);
        if ( Size >= 0 )
          v10 = a2(v16, a3);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        ++v11;
      }
      while ( v10 );
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)Size;
}
