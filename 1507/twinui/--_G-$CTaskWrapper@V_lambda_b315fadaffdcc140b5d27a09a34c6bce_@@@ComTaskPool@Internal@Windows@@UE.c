/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_b315fadaffdcc140b5d27a09a34c6bce_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804CE6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAppResizeView@@@WRL@Microsoft@@IEAAKXZ @ 0x1804CF600 (-InternalRelease@-$ComPtr@VAppResizeView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b315fadaffdcc140b5d27a09a34c6bce_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<AppResizeView>::InternalRelease(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
