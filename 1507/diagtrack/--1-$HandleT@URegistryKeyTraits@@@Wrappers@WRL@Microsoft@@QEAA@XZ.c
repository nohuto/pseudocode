/*
 * XREFs of ??1?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180006DC0
 * Callers:
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::dtor$0 @ 0x1800DE1D5 (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::dtor$1 @ 0x1800DE1E1 (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::dtor$31 @ 0x1800DE41E (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--dtor$31.c)
 *     _Microsoft::Diagnostics::Utils::GetDeviceId_::_1_::dtor$3 @ 0x1800DF63F (_Microsoft--Diagnostics--Utils--GetDeviceId_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$15 @ 0x1800DFDEA (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::CSettingsManager::UnregisterTelemetryFeature_::_1_::dtor$1 @ 0x1800E045A (_Microsoft--Diagnostics--CSettingsManager--UnregisterTelemetryFeature_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CSettingsManager::UnregisterTelemetryFeature_::_1_::dtor$2 @ 0x1800E0466 (_Microsoft--Diagnostics--CSettingsManager--UnregisterTelemetryFeature_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CSettingsManager::LoadPersistedTelemetryFeatures_::_1_::dtor$0 @ 0x1800E04D8 (_Microsoft--Diagnostics--CSettingsManager--LoadPersistedTelemetryFeatures_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CDatabase::GetScenarioCounters_::_1_::dtor$0 @ 0x1800E0F22 (_Microsoft--Diagnostics--CDatabase--GetScenarioCounters_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter_::_1_::dtor$0 @ 0x1800E0F34 (_Microsoft--Diagnostics--CDatabase--IncrementScenarioCounter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetDeviceSampleNumber_::_1_::dtor$0 @ 0x1800E29A4 (_Microsoft--Diagnostics--GetDeviceSampleNumber_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$12 @ 0x1800E2A97 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$30 @ 0x1800E2C09 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$30.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$31 @ 0x1800E2C1C (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$31.c)
 *     _Microsoft::Diagnostics::CScenarioManager::DeleteAutologgerRegistryKey_::_1_::dtor$1 @ 0x1800E34E1 (_Microsoft--Diagnostics--CScenarioManager--DeleteAutologgerRegistryKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CreateTopLevelAutologgerRegistryKey_::_1_::dtor$1 @ 0x1800E353E (_Microsoft--Diagnostics--CScenarioManager--CreateTopLevelAutologgerRegistryKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutologgerRegistryKey_::_1_::dtor$2 @ 0x1800E35BF (_Microsoft--Diagnostics--CScenarioManager--CreateForwarderAutologgerRegistryKey_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CRegistryKeyFilter::IsSatisfied_::_1_::dtor$1 @ 0x1800ECD7D (_Microsoft--Diagnostics--CRegistryKeyFilter--IsSatisfied_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CBuildStringMetadata::CBuildStringMetadata_::_1_::dtor$5 @ 0x1800ED30B (_Microsoft--Diagnostics--CBuildStringMetadata--CBuildStringMetadata_--_1_--dtor$5.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

int __fastcall Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::~HandleT<RegistryKeyTraits>(_QWORD *a1)
{
  void **v1; // rax
  HKEY v3; // rcx
  signed int LastError; // eax
  unsigned __int64 v5; // rcx

  v1 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  v3 = (HKEY)a1[1];
  if ( v3 )
  {
    LODWORD(v1) = RegCloseKey(v3);
    if ( (_DWORD)v1 )
    {
      SetLastError((DWORD)v1);
      LastError = GetLastError();
      v5 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v5 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v5);
      JUMPOUT(0x180006E12LL);
    }
    a1[1] = 0LL;
  }
  return (int)v1;
}
