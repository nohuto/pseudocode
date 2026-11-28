/*
 * XREFs of ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800A2140
 * Callers:
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800A2064 (-InternalResolve@WeakRef@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2280 (-QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ @ 0x1800A2290 (-Release@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
        Microsoft::WRL::Details::WeakReferenceImpl *this,
        const struct _GUID *a2,
        struct IInspectable **a3)
{
  signed __int32 v4; // eax
  __int64 (__fastcall *v5)(SystemSettings::Environment::SettingsEnvironmentImpl *__hidden, const struct _GUID *, void **); // rbp
  unsigned int Interface; // eax
  SystemSettings::Environment::SettingsEnvironmentImpl *v7; // rbx
  unsigned int v8; // esi
  unsigned int (__fastcall *v9)(SystemSettings::Environment::SettingsEnvironmentImpl *__hidden); // rdi

  *a3 = 0LL;
  do
  {
    v4 = *((_DWORD *)this + 4);
    if ( !v4 )
      return 0LL;
  }
  while ( v4 != _InterlockedCompareExchange((volatile signed __int32 *)this + 4, v4 + 1, v4) );
  v5 = (__int64 (__fastcall *)(SystemSettings::Environment::SettingsEnvironmentImpl *__hidden, const struct _GUID *, void **))***((_QWORD ***)this + 3);
  if ( v5 == SystemSettings::Environment::SettingsEnvironmentImpl::QueryInterface )
    Interface = SystemSettings::Environment::SettingsEnvironmentImpl::QueryInterface(
                  *((SystemSettings::Environment::SettingsEnvironmentImpl **)this + 3),
                  a2,
                  (void **)a3);
  else
    Interface = v5(*((SystemSettings::Environment::SettingsEnvironmentImpl **)this + 3), a2, (void **)a3);
  v7 = (SystemSettings::Environment::SettingsEnvironmentImpl *)*((_QWORD *)this + 3);
  v8 = Interface;
  v9 = *(unsigned int (__fastcall **)(SystemSettings::Environment::SettingsEnvironmentImpl *__hidden))(*(_QWORD *)v7 + 16LL);
  if ( v9 == SystemSettings::Environment::SettingsEnvironmentImpl::Release )
    SystemSettings::Environment::SettingsEnvironmentImpl::Release(v7);
  else
    v9(v7);
  return v8;
}
