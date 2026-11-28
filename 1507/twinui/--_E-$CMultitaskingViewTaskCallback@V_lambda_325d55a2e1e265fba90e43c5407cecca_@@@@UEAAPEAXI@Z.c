/*
 * XREFs of ??_E?$CMultitaskingViewTaskCallback@V_lambda_325d55a2e1e265fba90e43c5407cecca_@@@@UEAAPEAXI@Z @ 0x180380150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_e9b34842d0ebd37756d9d419b5816843_::__lambda_e9b34842d0ebd37756d9d419b5816843_ @ 0x18038E3BC (_lambda_e9b34842d0ebd37756d9d419b5816843_--__lambda_e9b34842d0ebd37756d9d419b5816843_.c)
 */

__int64 __fastcall CMultitaskingViewTaskCallback<_lambda_325d55a2e1e265fba90e43c5407cecca_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_e9b34842d0ebd37756d9d419b5816843_::__lambda_e9b34842d0ebd37756d9d419b5816843_(a1 + 40);
  *(_DWORD *)(a1 + 36) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 16));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
