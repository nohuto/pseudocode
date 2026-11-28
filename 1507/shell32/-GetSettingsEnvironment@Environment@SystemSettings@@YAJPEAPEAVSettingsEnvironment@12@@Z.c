/*
 * XREFs of ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x1800A1E74
 * Callers:
 *     GetSettingsEnvironmentInstance @ 0x1800A1E20 (GetSettingsEnvironmentInstance.c)
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x180245C58 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Deta.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x180249780 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A1E2C (-InternalRelease@-$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAK.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800A2064 (-InternalResolve@WeakRef@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800A23B0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ??$AsWeak@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@YAJPEAVSettingsEnvironment@Environment@SystemSettings@@PEAVWeakRef@01@@Z @ 0x1800A44F8 (--$AsWeak@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@YAJPEAVSettingsEnviro.c)
 *     ??$Make@VSettingsEnvironmentImpl@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSettingsEnvironmentImpl@Environment@SystemSettings@@@12@XZ @ 0x1800A4F34 (--$Make@VSettingsEnvironmentImpl@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4FC4 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Environment::GetSettingsEnvironment(
        struct IInspectable **this,
        struct SystemSettings::Environment::SettingsEnvironment **a2)
{
  int v3; // ebx
  struct IInspectable **v5; // rax
  struct IInspectable *v6; // rcx
  void *v7; // rdi
  __int64 v8; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+28h] [rbp-8h]
  struct IInspectable *v11; // [rsp+68h] [rbp+38h] BYREF
  void *v12; // [rsp+70h] [rbp+40h] BYREF
  struct IInspectable *v13; // [rsp+78h] [rbp+48h] BYREF

  v10 = -2LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&SystemSettings::Environment::g_csEnvironmentLock, v9);
  v11 = 0LL;
  v3 = Microsoft::WRL::WeakRef::InternalResolve(
         (Microsoft::WRL::WeakRef *)&SystemSettings::Environment::g_EnvironmentWR,
         &GUID_0adb9837_6628_48d2_ad8a_3c138cdc9b62,
         &v11);
  if ( v3 >= 0 && v11 )
  {
LABEL_3:
    if ( v3 >= 0 )
    {
      v3 = Microsoft::WRL::WeakRef::InternalResolve(
             (Microsoft::WRL::WeakRef *)&SystemSettings::Environment::g_EnvironmentWR,
             &GUID_0adb9837_6628_48d2_ad8a_3c138cdc9b62,
             this);
      if ( !*this )
        v3 = -2147418113;
    }
    goto LABEL_6;
  }
  v5 = (struct IInspectable **)Microsoft::WRL::Details::Make<SystemSettings::Environment::SettingsEnvironmentImpl>(&v12);
  v6 = *v5;
  *v5 = 0LL;
  v13 = v11;
  v11 = v6;
  Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::InternalRelease((SystemSettings::Environment::SettingsEnvironmentImpl **)&v13);
  v7 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( !v11 )
  {
    v3 = -2147024882;
    goto LABEL_6;
  }
  v3 = SystemSettings::Environment::SettingsEnvironmentImpl::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)v11);
  if ( v3 >= 0 )
  {
    v12 = &SystemSettings::Environment::g_EnvironmentWR;
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v12);
    v3 = Microsoft::WRL::AsWeak<SystemSettings::Environment::SettingsEnvironment>(v11, v8);
    goto LABEL_3;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::InternalRelease((SystemSettings::Environment::SettingsEnvironmentImpl **)&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v9);
  return (unsigned int)v3;
}
