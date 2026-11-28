/*
 * XREFs of ?TearDown@RegistryObserver@Environment@SystemSettings@@QEAAXXZ @ 0x180026198
 * Callers:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x180025D88 (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1800A42C0 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall SystemSettings::Environment::RegistryObserver::TearDown(CRegistryChangeListener **this)
{
  __int64 (__fastcall *v1)(CRegistryChangeListener *__hidden); // rdi

  if ( *this )
  {
    v1 = *(__int64 (__fastcall **)(CRegistryChangeListener *__hidden))(*(_QWORD *)*this + 24LL);
    if ( v1 == CRegistryChangeListener::Shutdown )
      CRegistryChangeListener::Shutdown(*this);
    else
      v1(*this);
  }
}
