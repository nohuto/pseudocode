/*
 * XREFs of _lambda_521a1e56d9acd343c80ac97b6fbe52f9_::__lambda_521a1e56d9acd343c80ac97b6fbe52f9_ @ 0x180202E64
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_521a1e56d9acd343c80ac97b6fbe52f9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802034F0 (--_G-$CTaskWrapper@V_lambda_521a1e56d9acd343c80ac97b6fbe52f9_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180203730 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_521a1e56d9acd343c80ac97b6fbe52f9_::__lambda_521a1e56d9acd343c80ac97b6fbe52f9_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
