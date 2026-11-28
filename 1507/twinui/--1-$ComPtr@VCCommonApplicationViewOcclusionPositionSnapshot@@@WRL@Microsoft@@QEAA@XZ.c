/*
 * XREFs of ??1?$ComPtr@VCCommonApplicationViewOcclusionPositionSnapshot@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF440
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CCommonApplicationViewOcclusionPositionSnapshot_IOcclusionBasedApplicationViewPosition_HWND_______ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801660B0 (_Microsoft--WRL--Details--MakeAndInitialize_CCommonApplicationViewOcclusionPositionSnapshot_IOcc.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007A2C0 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Interf.c)
 */

CCommonApplicationViewOcclusionPositionSnapshot *__fastcall Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPositionSnapshot>::~ComPtr<CCommonApplicationViewOcclusionPositionSnapshot>(
        CCommonApplicationViewOcclusionPositionSnapshot **a1,
        volatile int *a2)
{
  CCommonApplicationViewOcclusionPositionSnapshot *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CCommonApplicationViewOcclusionPositionSnapshot *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                                                                result,
                                                                a2);
  }
  return result;
}
