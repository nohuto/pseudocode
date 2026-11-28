/*
 * XREFs of _lambda_caa96e479e8bc4a002cdf79e87f05b7d_::__lambda_caa96e479e8bc4a002cdf79e87f05b7d_ @ 0x180202E3C
 * Callers:
 *     ??$_RunAsyncTask@V_lambda_3973286fbc23a77c09292186e2000021_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_3973286fbc23a77c09292186e2000021_@@@Z @ 0x1802026BC (--$_RunAsyncTask@V_lambda_3973286fbc23a77c09292186e2000021_@@@CShellChromeControls@@AEAAJPEAUIIm.c)
 *     ??$_RunAsyncTask@V_lambda_695f7225eef7a2bf94c2f5a21e669a9c_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_695f7225eef7a2bf94c2f5a21e669a9c_@@@Z @ 0x18020283C (--$_RunAsyncTask@V_lambda_695f7225eef7a2bf94c2f5a21e669a9c_@@@CShellChromeControls@@AEAAJPEAUIIm.c)
 *     ??$_RunAsyncTask@V_lambda_7a592dd01bec96b9bd7195563ca07b03_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_7a592dd01bec96b9bd7195563ca07b03_@@@Z @ 0x1802029BC (--$_RunAsyncTask@V_lambda_7a592dd01bec96b9bd7195563ca07b03_@@@CShellChromeControls@@AEAAJPEAUIIm.c)
 *     ??$_RunAsyncTask@V_lambda_cfe5ad40f2ac67df8f38ab01f2807029_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_cfe5ad40f2ac67df8f38ab01f2807029_@@@Z @ 0x180202B3C (--$_RunAsyncTask@V_lambda_cfe5ad40f2ac67df8f38ab01f2807029_@@@CShellChromeControls@@AEAAJPEAUIIm.c)
 *     ??$_RunAsyncTask@V_lambda_da3b35a88e96e9cd6b01d56130f72c9c_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_da3b35a88e96e9cd6b01d56130f72c9c_@@@Z @ 0x180202CBC (--$_RunAsyncTask@V_lambda_da3b35a88e96e9cd6b01d56130f72c9c_@@@CShellChromeControls@@AEAAJPEAUIIm.c)
 *     ??_G?$CTaskWrapper@V_lambda_3d33092930f80e353222e31fe67604e5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180203540 (--_G-$CTaskWrapper@V_lambda_3d33092930f80e353222e31fe67604e5_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_caa96e479e8bc4a002cdf79e87f05b7d_::__lambda_caa96e479e8bc4a002cdf79e87f05b7d_(
        __int64 a1,
        volatile int *a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 24), a2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
}
