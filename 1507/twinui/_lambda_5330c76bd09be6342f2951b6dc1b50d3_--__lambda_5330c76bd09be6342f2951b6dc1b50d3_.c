/*
 * XREFs of _lambda_5330c76bd09be6342f2951b6dc1b50d3_::__lambda_5330c76bd09be6342f2951b6dc1b50d3_ @ 0x1802421E4
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_5330c76bd09be6342f2951b6dc1b50d3_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802422D0 (--_E-$CTaskWrapper@V_lambda_5330c76bd09be6342f2951b6dc1b50d3_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180242348 (-CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_5330c76bd09be6342f2951b6dc1b50d3_::__lambda_5330c76bd09be6342f2951b6dc1b50d3_(
        __int64 a1)
{
  volatile int *v2; // rdx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)a1, v2);
}
