/*
 * XREFs of ?DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C0AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18001F250 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002E430 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180087C40 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$PinSizeGet@W4_LSA_USER_ACCOUNT_TYPE@@AEAI@PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@QEAAX$$QEAW4_LSA_USER_ACCOUNT_TYPE@@AEAI@Z @ 0x1801BA0CC (--$PinSizeGet@W4_LSA_USER_ACCOUNT_TYPE@@AEAI@PinListDoGetValueAsyncWork@SignInOptionsPageTelemet.c)
 *     ??$Start@$$$V@PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA524 (--$Start@$$$V@PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ?InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z @ 0x1801C41B8 (-InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CPinList::DoGetValueAsyncWork(
        SystemSettings::DataModel::CPinList *this,
        char a2)
{
  __int64 v3; // rbx
  int inserted; // esi
  HLOCAL hMem; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v6; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v8[40]; // [rsp+48h] [rbp-C0h] BYREF

  v7[1] = -2LL;
  SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::Start<>(
    (SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork *)v8,
    a2);
  v6 = 0LL;
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  v3 = qword_180375238;
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 23));
  do
  {
    hMem = 0LL;
    if ( (int)NgcEnumContainers(v3, &hMem, &v6) < 0 )
      break;
    inserted = SystemSettings::DataModel::CPinList::InsertContainer(this, (struct _NGC_CONTAINER_ENUM_INFO *)hMem);
    if ( hMem )
      LocalFree(hMem);
  }
  while ( inserted >= 0 );
  NgcFreeEnumState(v6);
  (*(void (__fastcall **)(SystemSettings::DataModel::CPinList *, _QWORD))(*(_QWORD *)this + 168LL))(this, 0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D0A98);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Description");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FFFF0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180300008);
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
    *((_QWORD *)this + 23),
    v7);
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  LODWORD(hMem) = dword_180375250;
  SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::PinSizeGet<enum _LSA_USER_ACCOUNT_TYPE,unsigned int &>((__int64)v8);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v8, 0);
  v8[0] = &SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v8);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v8);
}
