/*
 * XREFs of ??$Make@VWcmClient@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWcmClient@Environment@SystemSettings@@@12@XZ @ 0x1800A4638
 * Callers:
 *     ?Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800A46DC (-Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??0WcmClient@Environment@SystemSettings@@QEAA@XZ @ 0x1800A17F4 (--0WcmClient@Environment@SystemSettings@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Environment::WcmClient **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Environment::WcmClient>(
        SystemSettings::Environment::WcmClient **a1)
{
  SystemSettings::Environment::WcmClient *v2; // rax
  SystemSettings::Environment::WcmClient *v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::Environment::WcmClient *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Environment::WcmClient::WcmClient(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Environment::WcmClient *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
