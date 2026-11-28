/*
 * XREFs of _lambda_c694622e6005efc5e4f98152f6d35a26_::__lambda_c694622e6005efc5e4f98152f6d35a26_ @ 0x1800614E0
 * Callers:
 *     ?FullScreenVisibilityChanged@CPerMonitorDesktopVisibilityService@@UEAAJH@Z @ 0x180041590 (-FullScreenVisibilityChanged@CPerMonitorDesktopVisibilityService@@UEAAJH@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_c694622e6005efc5e4f98152f6d35a26_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180061420 (--_E-$CTaskWrapper@V_lambda_c694622e6005efc5e4f98152f6d35a26_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_c694622e6005efc5e4f98152f6d35a26_::__lambda_c694622e6005efc5e4f98152f6d35a26_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 16);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(a1);
}
