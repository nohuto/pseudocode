/*
 * XREFs of ??1?$ComPtr@VCCommonApplicationViewArrangePositionSnapshot@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF464
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CCommonApplicationViewArrangePositionSnapshot_IApplicationViewArrangePosition_HWND_______ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801662D1 (_Microsoft--WRL--Details--MakeAndInitialize_CCommonApplicationViewArrangePositionSnapshot_IAppli.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007AB00 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U-$Interfac.c)
 */

CCommonApplicationViewArrangePosition *__fastcall Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePositionSnapshot>::~ComPtr<CCommonApplicationViewArrangePositionSnapshot>(
        CCommonApplicationViewArrangePosition **a1,
        volatile int *a2)
{
  CCommonApplicationViewArrangePosition *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CCommonApplicationViewArrangePosition *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                                                      result,
                                                      a2);
  }
  return result;
}
