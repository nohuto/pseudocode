/*
 * XREFs of ??_E?$CMultitaskingViewTaskCallback@V_lambda_ab722a24dce5557c3c64f35ffbb51738_@@@@UEAAPEAXI@Z @ 0x18009F870
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewTaskCallback@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009F700 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIMultitasking.c)
 * Callees:
 *     _lambda_42b74404b992bd9d9317a13466107e94_::__lambda_42b74404b992bd9d9317a13466107e94_ @ 0x18009F930 (_lambda_42b74404b992bd9d9317a13466107e94_--__lambda_42b74404b992bd9d9317a13466107e94_.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_DWORD *__fastcall CMultitaskingViewTaskCallback<_lambda_ab722a24dce5557c3c64f35ffbb51738_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_42b74404b992bd9d9317a13466107e94_::__lambda_42b74404b992bd9d9317a13466107e94_(a1 + 10);
  a1[9] = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 4);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
