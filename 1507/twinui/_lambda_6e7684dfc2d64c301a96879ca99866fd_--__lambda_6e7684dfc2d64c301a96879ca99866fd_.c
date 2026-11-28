/*
 * XREFs of _lambda_6e7684dfc2d64c301a96879ca99866fd_::__lambda_6e7684dfc2d64c301a96879ca99866fd_ @ 0x1804A4D1C
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_6e7684dfc2d64c301a96879ca99866fd_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804A4E80 (--_E-$CTaskWrapper@V_lambda_6e7684dfc2d64c301a96879ca99866fd_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1804A50A0 (-FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_6e7684dfc2d64c301a96879ca99866fd_::__lambda_6e7684dfc2d64c301a96879ca99866fd_(__int64 a1)
{
  volatile int *v2; // rdx

  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(a1 + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 16), v2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
}
