/*
 * XREFs of _lambda_8001666b13dd19fbe1f2a15f549c5f2b_::__lambda_8001666b13dd19fbe1f2a15f549c5f2b_ @ 0x18050AA18
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_8001666b13dd19fbe1f2a15f549c5f2b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18050AE20 (--_E-$CTaskWrapper@V_lambda_8001666b13dd19fbe1f2a15f549c5f2b_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18050AF10 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_8001666b13dd19fbe1f2a15f549c5f2b_::__lambda_8001666b13dd19fbe1f2a15f549c5f2b_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 24));
  return Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((volatile int **)(a1 + 16));
}
