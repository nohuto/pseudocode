/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180060830
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@U?$InterfaceList@UILockScreenContentionFlyout@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180060790 (-Release@-$RuntimeClass@U-$InterfaceList@VCLockScreenApplicationManagerBase@@U-$InterfaceList@UI.c)
 * Callees:
 *     ??1CLockScreenApplicationManagerBase@@IEAA@XZ @ 0x180060870 (--1CLockScreenApplicationManagerBase@@IEAA@XZ.c)
 */

CLockScreenApplicationManagerBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        CLockScreenApplicationManagerBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 15) = -1073741823;
  CLockScreenApplicationManagerBase::~CLockScreenApplicationManagerBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
