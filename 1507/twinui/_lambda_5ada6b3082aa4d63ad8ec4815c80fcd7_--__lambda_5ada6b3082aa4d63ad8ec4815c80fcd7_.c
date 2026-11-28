/*
 * XREFs of _lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_::__lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_ @ 0x18045D0F4
 * Callers:
 *     ??_G?$InvokeHelper@V_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@UIThreadInvoker@@UEAAPEAXI@Z @ 0x18045D1F0 (--_G-$InvokeHelper@V_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@UIThreadInvoker@@UEAAPEAXI@Z.c)
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x18045D3D0 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

unsigned int __fastcall lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_::__lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_(
        __int64 a1)
{
  volatile int *v2; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)(a1 + 8), v2);
}
