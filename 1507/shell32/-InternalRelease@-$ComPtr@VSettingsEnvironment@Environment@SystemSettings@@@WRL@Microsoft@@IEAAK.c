/*
 * XREFs of ?InternalRelease@?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A1E2C
 * Callers:
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x1800A1E74 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 *     ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x1800FBE30 (--_ECPCSettingsFolder@@UEAAPEAXI@Z.c)
 *     ??1?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E7A8C (--1-$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x180245C58 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Deta.c)
 *     ??_ECPCSettingsEnum@@UEAAPEAXI@Z @ 0x180246200 (--_ECPCSettingsEnum@@UEAAPEAXI@Z.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x180249780 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 * Callees:
 *     ?Release@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ @ 0x1800A2290 (-Release@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::InternalRelease(
        SystemSettings::Environment::SettingsEnvironmentImpl **a1)
{
  SystemSettings::Environment::SettingsEnvironmentImpl *v1; // rbx
  unsigned int result; // eax
  unsigned int (__fastcall *v3)(SystemSettings::Environment::SettingsEnvironmentImpl *__hidden); // rdi

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(unsigned int (__fastcall **)(SystemSettings::Environment::SettingsEnvironmentImpl *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v3 == SystemSettings::Environment::SettingsEnvironmentImpl::Release )
      return SystemSettings::Environment::SettingsEnvironmentImpl::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
