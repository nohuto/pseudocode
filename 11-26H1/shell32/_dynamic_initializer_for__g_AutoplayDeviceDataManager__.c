/*
 * XREFs of _dynamic_initializer_for__g_AutoplayDeviceDataManager__ @ 0x180134130
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayDeviceDataManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1801341B4 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayDeviceDataMan.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__g_AutoplayDeviceDataManager__()
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayDeviceDataManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayDeviceDataManager>();
  g_AutoplayDeviceDataManager = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  g_AutoplayDeviceDataManager = (__int64)&CAutoplayDeviceDataManager::`vftable';
  *(_OWORD *)&stru_180726DB0.DebugInfo = 0LL;
  *(_OWORD *)&stru_180726DB0.OwningThread = 0LL;
  stru_180726DB0.SpinCount = 0LL;
  qword_180726DD8 = 0LL;
  byte_180726DE0 = 0;
  hdpa = 0LL;
  return atexit(dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__);
}
