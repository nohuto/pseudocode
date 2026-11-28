/*
 * XREFs of ?Attach@?$ComPtr@VCContactField@@@WRL@Microsoft@@QEAAXPEAVCContactField@@@Z @ 0x1803CC7BC
 * Callers:
 *     ??$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldType@345@AEAW4ContactFieldCategory@345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldType@456@AEAW4ContactFieldCategory@456@$$QEAPEAUHSTRING__@@@Z @ 0x1803D1E28 (--$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAW4Cont.c)
 *     ??$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAW4ContactFieldCategory@345@AEAPEAU6@@Details@WRL@Microsoft@@YAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAW4ContactFieldCategory@456@1@Z @ 0x1803D1F18 (--$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHS.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIStartExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UITDLCrashCallback@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIStartSizingFrameCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B9A40 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIStartExperience.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CContactField>::Attach(volatile signed __int64 **a1, volatile int *a2)
{
  volatile signed __int64 *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
               v4,
               a2);
  *a1 = (volatile signed __int64 *)a2;
  return result;
}
