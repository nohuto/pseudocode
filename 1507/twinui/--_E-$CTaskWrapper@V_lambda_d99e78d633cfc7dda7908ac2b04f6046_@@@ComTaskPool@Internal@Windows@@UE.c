/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_d99e78d633cfc7dda7908ac2b04f6046_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804E1160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d99e78d633cfc7dda7908ac2b04f6046_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
