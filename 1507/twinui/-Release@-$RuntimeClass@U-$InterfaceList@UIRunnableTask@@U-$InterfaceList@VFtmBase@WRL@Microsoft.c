/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIRunnableTask@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180103D20
 * Callers:
 *     ?CLogoCachePrePopulateTask_CreateInstance@@YAJPEAPEAUIRunnableTask@@@Z @ 0x18012FE44 (-CLogoCachePrePopulateTask_CreateInstance@@YAJPEAPEAUIRunnableTask@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ @ 0x180137A08 (-InternalRelease@-$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRunnableTask@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180155010 (-Release@-$RuntimeClass@U-$InterfaceList@UIRunnableTask@@U-$InterfaceList@VFtmBase@_ea_180155010.c)
 * Callees:
 *     ??_GCLogoCachePrePopulateTask@@UEAAPEAXI@Z @ 0x1800FD650 (--_GCLogoCachePrePopulateTask@@UEAAPEAXI@Z.c)
 *     ??_GCLogoLoadTask@@MEAAPEAXI@Z @ 0x180103E50 (--_GCLogoLoadTask@@MEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunnableTask,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CLogoLoadTask *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CLogoCachePrePopulateTask *(__fastcall *v4)(CLogoCachePrePopulateTask *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CLogoLoadTask *)((char *)this + 36), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CLogoCachePrePopulateTask *(__fastcall **)(CLogoCachePrePopulateTask *, char))(*(_QWORD *)this + 64LL);
      if ( (char *)v4 == (char *)CLogoLoadTask::`scalar deleting destructor' )
      {
        CLogoLoadTask::`scalar deleting destructor'(this, v3 + 1);
      }
      else if ( v4 == CLogoCachePrePopulateTask::`scalar deleting destructor' )
      {
        CLogoCachePrePopulateTask::`scalar deleting destructor'(this, 1);
      }
      else
      {
        v4(this, 1);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
