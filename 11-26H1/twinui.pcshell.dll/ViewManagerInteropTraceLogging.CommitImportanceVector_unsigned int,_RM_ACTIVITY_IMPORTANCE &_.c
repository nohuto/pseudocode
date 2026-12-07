/*
 * XREFs of ??$CommitImportanceVector@IAEAT_RM_ACTIVITY_IMPORTANCE@@@ViewManagerInteropTraceLogging@@SAX$$QEAIAEAT_RM_ACTIVITY_IMPORTANCE@@@Z
 * Callers:
 *     ?CommitImportanceVector@WindowWrapperBase@@AEAAXXZ
 * Callees:
 *     ?CommitImportanceVector_@ViewManagerInteropTraceLogging@@QEAAXKAEBT_RM_ACTIVITY_IMPORTANCE@@@Z
 *     ?get@?$static_lazy@VViewManagerInteropTraceLogging@@@details@wil@@QEAAPEAVViewManagerInteropTraceLogging@@P6AXXZ@Z
 */

void __fastcall ViewManagerInteropTraceLogging::CommitImportanceVector<unsigned int,_RM_ACTIVITY_IMPORTANCE &>(
        int *a1,
        const union _RM_ACTIVITY_IMPORTANCE *a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // r8
  ViewManagerInteropTraceLogging *v6; // rcx

  v5 = (_DWORD *)wil::details::static_lazy<ViewManagerInteropTraceLogging>::get(
                   (__int64)a1,
                   (void (__cdecl *)())_lambda_1807517bb2a601749b2ae4fbbb57858f_::_lambda_invoker_cdecl_)[1];
  if ( v5 )
  {
    if ( *v5 )
    {
      wil::details::static_lazy<ViewManagerInteropTraceLogging>::get(
        v4,
        (void (__cdecl *)())_lambda_1807517bb2a601749b2ae4fbbb57858f_::_lambda_invoker_cdecl_);
      ViewManagerInteropTraceLogging::CommitImportanceVector_(v6, *a1, a2);
    }
  }
}
