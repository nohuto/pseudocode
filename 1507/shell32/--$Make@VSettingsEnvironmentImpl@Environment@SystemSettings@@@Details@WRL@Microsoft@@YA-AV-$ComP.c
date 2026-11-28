/*
 * XREFs of ??$Make@VSettingsEnvironmentImpl@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSettingsEnvironmentImpl@Environment@SystemSettings@@@12@XZ @ 0x1800A4F34
 * Callers:
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x1800A1E74 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??0SettingsEnvironmentImpl@Environment@SystemSettings@@QEAA@XZ @ 0x1800A2804 (--0SettingsEnvironmentImpl@Environment@SystemSettings@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Environment::SettingsEnvironmentImpl **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Environment::SettingsEnvironmentImpl>(
        SystemSettings::Environment::SettingsEnvironmentImpl **a1)
{
  SystemSettings::Environment::SettingsEnvironmentImpl *v2; // rax
  SystemSettings::Environment::SettingsEnvironmentImpl *v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::Environment::SettingsEnvironmentImpl *)operator new(
                                                                 0xBF8uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Environment::SettingsEnvironmentImpl *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
