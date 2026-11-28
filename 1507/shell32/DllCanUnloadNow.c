/*
 * XREFs of DllCanUnloadNow @ 0x1800A5DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x1800A5E60 (-TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z.c)
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ @ 0x1800A5F90 (-GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

HRESULT __stdcall DllCanUnloadNow()
{
  unsigned int (__fastcall *v0)(Microsoft::WRL::Details::ModuleBase *__hidden); // rbx
  unsigned int ObjectCount; // eax
  struct Microsoft::WRL::Details::ModuleBase *v2; // rdx
  bool v3; // r9

  if ( (`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`local static guard' & 1) == 0 )
  {
    Microsoft::WRL::Details::ModuleBase::module_ = (struct Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module;
    `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`local static guard' |= 1u;
    `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module = &Microsoft::WRL::Details::DefaultModule<5>::`vftable';
    atexit(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`dynamic atexit destructor for 'module'');
  }
  v0 = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module
                                                                                    + 24LL);
  if ( v0 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
    ObjectCount = Microsoft::WRL::Details::ModuleBase::GetObjectCount((Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module);
  else
    ObjectCount = v0((Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module);
  if ( !ObjectCount )
    Microsoft::WRL::Details::TerminateMap(
      (Microsoft::WRL::Details *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module,
      v2,
      0LL,
      v3);
  return 1;
}
