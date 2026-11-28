/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreenUI@@U?$InterfaceList@UIDuiElementProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001F190
 * Callers:
 *     ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x180011C60 (-InternalRelease@-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180011D70 (-InternalRelease@-$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreenUI@@U?$InterfaceList@UIDuiElementProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18015E850 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreenUI@@U-$InterfaceList@UIDuiEl_ea_18015E850.c)
 * Callees:
 *     ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x180014BF0 (--_ECSplashScreenUIController@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CSplashScreenUIController *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CSplashScreenUIController *(__fastcall *v4)(CSplashScreenUIController *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CSplashScreenUIController *)((char *)this + 20), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CSplashScreenUIController *(__fastcall **)(CSplashScreenUIController *, char))(*(_QWORD *)this + 72LL);
      if ( v4 == CSplashScreenUIController::`vector deleting destructor' )
        CSplashScreenUIController::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
