/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_169a60d2584929c9727cc1ac5d565f72_@@@details@wil@@QEAA@XZ @ 0x1800B8A50
 * Callers:
 *     _Microsoft::Diagnostics::CServiceStatusFilter::IsSatisfied_::_1_::dtor$2 @ 0x1800ECEC1 (_Microsoft--Diagnostics--CServiceStatusFilter--IsSatisfied_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_169a60d2584929c9727cc1ac5d565f72_>::~ScopeExitFn<_lambda_169a60d2584929c9727cc1ac5d565f72_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CloseServiceHandle(**(SC_HANDLE **)a1);
  }
  return result;
}
