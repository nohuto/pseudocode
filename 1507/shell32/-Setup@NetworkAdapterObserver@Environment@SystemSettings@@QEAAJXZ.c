/*
 * XREFs of ?Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800A46DC
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800A23B0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetAdapterCounts@WcmClient@Environment@SystemSettings@@UEAAJPEAH00@Z @ 0x1800A18F0 (-GetAdapterCounts@WcmClient@Environment@SystemSettings@@UEAAJPEAH00@Z.c)
 *     ?Start@WcmClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z @ 0x1800A1A40 (-Start@WcmClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ??$Make@VWcmClient@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWcmClient@Environment@SystemSettings@@@12@XZ @ 0x1800A4638 (--$Make@VWcmClient@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VWcmClient@.c)
 *     ?InternalRelease@?$ComPtr@UIWcmClient@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A47C8 (-InternalRelease@-$ComPtr@UIWcmClient@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Environment::NetworkAdapterObserver::Setup(
        SystemSettings::Environment::NetworkAdapterObserver *this)
{
  SystemSettings::Environment::WcmClient **v2; // rax
  SystemSettings::Environment::WcmClient *v3; // rdx
  SystemSettings::Environment::WcmClient *v4; // rsi
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(SystemSettings::Environment::WcmClient *, struct SystemSettings::Environment::NetworkAdapterObserver *); // rsi
  int v7; // eax
  unsigned int v8; // ebx
  SystemSettings::Environment::WcmClient *v9; // rbx
  __int64 (__fastcall *v10)(SystemSettings::Environment::WcmClient *, int *, int *, int *); // rdi
  unsigned int AdapterCounts; // eax
  SystemSettings::Environment::WcmClient *v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&SystemSettings::Environment::NetworkAdapterObserver::_csLock, &v15);
  v2 = Microsoft::WRL::Details::Make<SystemSettings::Environment::WcmClient>(&v13);
  v3 = *v2;
  *v2 = 0LL;
  v14 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = v3;
  Microsoft::WRL::ComPtr<SystemSettings::Environment::IWcmClient>::InternalRelease(&v14);
  v4 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(SystemSettings::Environment::WcmClient *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    v6 = *(__int64 (__fastcall **)(SystemSettings::Environment::WcmClient *, struct SystemSettings::Environment::NetworkAdapterObserver *))(*(_QWORD *)v5 + 24LL);
    if ( v6 == SystemSettings::Environment::WcmClient::Start )
      v7 = SystemSettings::Environment::WcmClient::Start(*((SystemSettings::Environment::WcmClient **)this + 1), this);
    else
      v7 = v6(*((SystemSettings::Environment::WcmClient **)this + 1), this);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = (SystemSettings::Environment::WcmClient *)*((_QWORD *)this + 1);
      v10 = *(__int64 (__fastcall **)(SystemSettings::Environment::WcmClient *, int *, int *, int *))(*(_QWORD *)v9 + 40LL);
      if ( v10 == SystemSettings::Environment::WcmClient::GetAdapterCounts )
        AdapterCounts = SystemSettings::Environment::WcmClient::GetAdapterCounts(
                          v9,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_EthernetAdapterCount,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_WiFiAdapterCount,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_MBAdapterCount);
      else
        AdapterCounts = ((__int64 (__fastcall *)(SystemSettings::Environment::WcmClient *, int *, int *, int *, __int64))v10)(
                          v9,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_EthernetAdapterCount,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_WiFiAdapterCount,
                          &SystemSettings::Environment::NetworkAdapterObserver::s_MBAdapterCount,
                          -2LL);
      v8 = AdapterCounts;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v15);
  return v8;
}
