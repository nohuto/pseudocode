/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_d1b55bbb166593a1f49429b60cef1b03_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18046B8F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d1b55bbb166593a1f49429b60cef1b03_::__lambda_d1b55bbb166593a1f49429b60cef1b03_ @ 0x18046B630 (_lambda_d1b55bbb166593a1f49429b60cef1b03_--__lambda_d1b55bbb166593a1f49429b60cef1b03_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1b55bbb166593a1f49429b60cef1b03_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_d1b55bbb166593a1f49429b60cef1b03_::__lambda_d1b55bbb166593a1f49429b60cef1b03_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
