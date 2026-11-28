/*
 * XREFs of ??_E?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_3d89689bd9b329ffac97ef8ee2dd7f27_@@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803A5FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_3d89689bd9b329ffac97ef8ee2dd7f27_,1>::`vector deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
