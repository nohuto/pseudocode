/*
 * XREFs of _dynamic_initializer_for__g_AutoplayDeviceDataManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayDeviceDataManager@@@Details@WRL@Microsoft@@IEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__g_AutoplayDeviceDataManager__()
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayDeviceDataManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayDeviceDataManager>();
  g_AutoplayDeviceDataManager.Ptr = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  g_AutoplayDeviceDataManager.Ptr = &CAutoplayDeviceDataManager::`vftable';
  *(_OWORD *)&stru_180726DB0.DebugInfo = 0LL;
  *(_OWORD *)&stru_180726DB0.OwningThread = 0LL;
  stru_180726DB0.SpinCount = 0LL;
  qword_180726DD8 = 0LL;
  byte_180726DE0 = 0;
  hdpa = 0LL;
  return atexit(dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__);
}
