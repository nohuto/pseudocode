/*
 * XREFs of _lambda_9b87b94970d3e66af3d980bca7c40f0c_::__lambda_9b87b94970d3e66af3d980bca7c40f0c_ @ 0x18000B328
 * Callers:
 *     ??_E?$CSimpleRunnableTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18000B230 (--_E-$CSimpleRunnableTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@UEAA.c)
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18001E1A4 (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_9b87b94970d3e66af3d980bca7c40f0c_::__lambda_9b87b94970d3e66af3d980bca7c40f0c_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(a1 + 16);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 8);
}
