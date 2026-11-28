/*
 * XREFs of _lambda_699141b221b25c65dc49b2f0deb3a1b7_::_lambda_699141b221b25c65dc49b2f0deb3a1b7_ @ 0x1805931E0
 * Callers:
 *     ?Clone@CTileLayout@@UEAAJPEAPEAUIGridLayout@@@Z @ 0x180594660 (-Clone@CTileLayout@@UEAAJPEAPEAUIGridLayout@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIXUSBInputHandler@Extensibility@Input@Gaming@Windows@@@WRL@Microsoft@@U?$InterfaceList@UINavigationController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0P@@34@$0A@$00$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802F7298 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$CloakedIid@UIXUSBInputHandler@Extensibility@I.c)
 */

_QWORD *__fastcall lambda_699141b221b25c65dc49b2f0deb3a1b7_::_lambda_699141b221b25c65dc49b2f0deb3a1b7_(
        _QWORD *a1,
        volatile int *a2,
        __int64 a3)
{
  _QWORD *v3; // r10
  __int64 v4; // r11
  __int64 v5; // rcx

  v3 = a1;
  v4 = a3;
  v5 = *(_QWORD *)a2;
  *v3 = *(_QWORD *)a2;
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Gaming::Input::Extensibility::IXUSBInputHandler>,Microsoft::WRL::Details::InterfaceList<INavigationController,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<15>,0,1,0>::InternalAddRef(
      v5,
      a2);
  v3[1] = v4;
  return v3;
}
