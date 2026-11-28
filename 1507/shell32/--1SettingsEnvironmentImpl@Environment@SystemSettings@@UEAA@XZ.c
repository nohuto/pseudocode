/*
 * XREFs of ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x180025D88
 * Callers:
 *     ??_ESettingsEnvironmentImpl@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x180025BD0 (--_ESettingsEnvironmentImpl@Environment@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180026140 (-RemoveAll@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings.c)
 *     ?TearDown@RegistryObserver@Environment@SystemSettings@@QEAAXXZ @ 0x180026198 (-TearDown@RegistryObserver@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800262A0 (-RemoveAll@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCom.c)
 *     ?TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ @ 0x18002633C (-TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?UnsubscribeForDeviceEncryptionEvents@DeviceEncryptionObserverImpl@Environment@SystemSettings@@AEAAXPEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180026988 (-UnsubscribeForDeviceEncryptionEvents@DeviceEncryptionObserverImpl@Environment@SystemSettings@@A.c)
 *     ?TearDown@WindowMessageObserver@Environment@SystemSettings@@QEAAXXZ @ 0x1800269B0 (-TearDown@WindowMessageObserver@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1800A42C0 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWcmClient@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A47C8 (-InternalRelease@-$ComPtr@UIWcmClient@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=22
void __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::~SettingsEnvironmentImpl(
        SystemSettings::Environment::SettingsEnvironmentImpl *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(CRegistryChangeListener *__hidden); // r14
  void *v6; // r9
  void *v7; // rcx
  void *v8; // rcx
  struct _WNF_USER_SUBSCRIPTION **v9; // rbx
  SystemSettings::Environment::DeviceEncryptionObserverImpl *v10; // rcx
  SystemSettings::Environment::DeviceEncryptionObserverImpl *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  LPVOID *v14; // rbx
  unsigned int i; // r14d
  __int64 v16; // rax
  unsigned int j; // r14d
  __int64 v18; // rax
  unsigned int k; // r14d
  __int64 v20; // rax
  __int64 v21; // rax
  char *v22; // [rsp+88h] [rbp+50h] BYREF
  char *v23; // [rsp+90h] [rbp+58h]
  char **v24; // [rsp+98h] [rbp+60h]

  *(_QWORD *)this = &SystemSettings::Environment::SettingsEnvironmentImpl::`vftable'{for `SystemSettings::Environment::SettingsEnvironment'};
  *((_QWORD *)this + 1) = &SystemSettings::Environment::SettingsEnvironmentImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = *((_QWORD *)this + 341);
  v3 = 0;
  if ( v2 )
    DevCloseObjectQuery(v2);
  v4 = *((_QWORD *)this + 344);
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(CRegistryChangeListener *__hidden))(*(_QWORD *)v4 + 24LL);
    if ( v5 == CRegistryChangeListener::Shutdown )
      CRegistryChangeListener::Shutdown(*((CRegistryChangeListener **)this + 344));
    else
      v5(*((CRegistryChangeListener **)this + 344));
  }
  SystemSettings::Environment::RegistryObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 2760));
  SystemSettings::Environment::RegistryObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 2792));
  v6 = (void *)*((_QWORD *)this + 353);
  if ( v6 )
    SLUnregisterEvent(0LL, L"msft:rm/event/policychanged", &WINDOWS_SLID, v6);
  v7 = (void *)*((_QWORD *)this + 354);
  if ( v7 )
  {
    UnregisterWaitEx(v7, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *((_QWORD *)this + 354) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 353);
  if ( v8 )
  {
    CloseHandle(v8);
    *((_QWORD *)this + 353) = 0LL;
  }
  SystemSettings::Environment::WindowMessageObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 2848));
  v9 = (struct _WNF_USER_SUBSCRIPTION **)*((_QWORD *)this + 360);
  SystemSettings::Environment::DeviceEncryptionObserverImpl::UnsubscribeForDeviceEncryptionEvents(v10, v9);
  SystemSettings::Environment::DeviceEncryptionObserverImpl::UnsubscribeForDeviceEncryptionEvents(v11, v9 + 1);
  v12 = *((_QWORD *)this + 360);
  if ( v12 )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)(v12 + 24));
    CZeroInitNew::operator delete((void *)v12);
  }
  *((_QWORD *)this + 360) = 0LL;
  v13 = *((_QWORD *)this + 362);
  if ( v13 )
    DevCloseObjectQuery(v13);
  SystemSettings::Environment::NetworkAdapterObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 2912));
  v14 = (LPVOID *)((char *)this + 3024);
  v22 = (char *)this + 3024;
  if ( *((_QWORD *)this + 378) )
  {
    CoTaskMemFree(*v14);
    *v14 = 0LL;
  }
  *((_QWORD *)this + 379) = 0LL;
  *((_QWORD *)this + 381) = 0LL;
  v23 = (char *)this + 3000;
  v24 = &v22;
  if ( *((_QWORD *)this + 377) )
  {
    for ( i = 0; i < *((_DWORD *)this + 751); ++i )
    {
      v16 = *((_QWORD *)this + 377);
      if ( *(_DWORD *)(v16 + 24LL * i) == 1 )
        CoTaskMemFree(*(LPVOID *)(v16 + 24LL * i + 8));
    }
  }
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 3000);
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 3000);
  v23 = (char *)this + 2976;
  v24 = &v22;
  if ( *((_QWORD *)this + 374) )
  {
    for ( j = 0; j < *((_DWORD *)this + 745); ++j )
    {
      v18 = *((_QWORD *)this + 374);
      if ( *(_DWORD *)(v18 + 24LL * j) == 1 )
        CoTaskMemFree(*(LPVOID *)(v18 + 24LL * j + 8));
    }
  }
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 2976);
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 2976);
  v23 = (char *)this + 2952;
  v24 = &v22;
  if ( *((_QWORD *)this + 371) )
  {
    for ( k = 0; k < *((_DWORD *)this + 739); ++k )
    {
      v20 = *((_QWORD *)this + 371);
      if ( *(_DWORD *)(v20 + 24LL * k) == 1 )
        CoTaskMemFree(*(LPVOID *)(v20 + 24LL * k + 8));
    }
  }
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 2952);
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 2952);
  v23 = (char *)this + 2928;
  v24 = &v22;
  if ( *((_QWORD *)this + 368) )
  {
    while ( v3 < *((_DWORD *)this + 733) )
    {
      v21 = *((_QWORD *)this + 368);
      if ( *(_DWORD *)(v21 + 24LL * v3) == 1 )
        CoTaskMemFree(*(LPVOID *)(v21 + 24LL * v3 + 8));
      ++v3;
    }
  }
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 2928);
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 2928);
  v22 = (char *)this + 2912;
  SystemSettings::Environment::NetworkAdapterObserver::TearDown((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 2912));
  Microsoft::WRL::ComPtr<SystemSettings::Environment::IWcmClient>::InternalRelease((char *)this + 2920);
  v22 = (char *)this + 2848;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((char *)this + 2856);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((char *)this + 2792);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((char *)this + 2760);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((char *)this + 2752);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(this);
}
