/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_f744eda53ca5d4e33cefc03f78bc591a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801D3410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f744eda53ca5d4e33cefc03f78bc591a_>::`vector deleting destructor'(
        __int64 a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 16), a2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
