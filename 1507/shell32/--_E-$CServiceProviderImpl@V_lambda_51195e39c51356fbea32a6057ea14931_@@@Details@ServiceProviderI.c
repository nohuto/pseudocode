/*
 * XREFs of ??_E?$CServiceProviderImpl@V_lambda_51195e39c51356fbea32a6057ea14931_@@@Details@ServiceProviderImpl@@UEAAPEAXI@Z @ 0x1800132A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_DWORD *__fastcall ServiceProviderImpl::Details::CServiceProviderImpl<_lambda_51195e39c51356fbea32a6057ea14931_>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(lpMem + 6);
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
