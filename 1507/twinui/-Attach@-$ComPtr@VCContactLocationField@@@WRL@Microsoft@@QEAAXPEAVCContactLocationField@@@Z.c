/*
 * XREFs of ?Attach@?$ComPtr@VCContactLocationField@@@WRL@Microsoft@@QEAAXPEAVCContactLocationField@@@Z @ 0x1803CC824
 * Callers:
 *     ??$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@PEAU7@PEAU7@PEAUIUriRuntimeClass@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@456@AEAPEAUHSTRING__@@$$QEAPEAU8@3$$QEAPEAUIUriRuntimeClass@Foundation@6@@Z @ 0x1803CBC84 (--$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@Applica.c)
 *     ??$MakeAndInitialize@VCContactLocationField@@UIContactLocationField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@AEAPEAU7@AEAPEAU7@AEAPEAU7@AEAPEAU7@AEAPEAU7@@Details@WRL@Microsoft@@YAJPEAPEAUIContactLocationField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@456@AEAPEAUHSTRING__@@22222@Z @ 0x1803CBD98 (--$MakeAndInitialize@VCContactLocationField@@UIContactLocationField@Contacts@ApplicationModel@Wi.c)
 *     ??$Make@VCContactLocationField@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCContactLocationField@@@12@XZ @ 0x1803D1DCC (--$Make@VCContactLocationField@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCContactLocationField@@@1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCContactFieldBase@@U?$InterfaceList@UIContactLocationField@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803CD6A0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_1803CD6A0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CContactLocationField>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactLocationField,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v4);
  *a1 = a2;
  return result;
}
