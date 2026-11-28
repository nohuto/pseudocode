/*
 * XREFs of ??_G?$CMultitaskingViewTaskCallback@V_lambda_a931fa58229774ee0b81011b56588505_@@@@UEAAPEAXI@Z @ 0x180380CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_a931fa58229774ee0b81011b56588505_::__lambda_a931fa58229774ee0b81011b56588505_ @ 0x180380964 (_lambda_a931fa58229774ee0b81011b56588505_--__lambda_a931fa58229774ee0b81011b56588505_.c)
 */

__int64 __fastcall CMultitaskingViewTaskCallback<_lambda_a931fa58229774ee0b81011b56588505_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_a931fa58229774ee0b81011b56588505_::__lambda_a931fa58229774ee0b81011b56588505_((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 16));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
