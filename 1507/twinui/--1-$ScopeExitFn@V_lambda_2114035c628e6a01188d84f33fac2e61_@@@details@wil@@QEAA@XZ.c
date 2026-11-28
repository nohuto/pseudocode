/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_2114035c628e6a01188d84f33fac2e61_@@@details@wil@@QEAA@XZ @ 0x1801BE028
 * Callers:
 *     _CSingleViewShellExperience::OnViewDestroyedBase_::_1_::dtor$0 @ 0x180165D47 (_CSingleViewShellExperience--OnViewDestroyedBase_--_1_--dtor$0.c)
 * Callees:
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ @ 0x180018AE0 (-ResetViews@CSingleViewShellExperience@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_2114035c628e6a01188d84f33fac2e61_>::~ScopeExitFn<_lambda_2114035c628e6a01188d84f33fac2e61_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    CSingleViewShellExperience::ResetViews(*(CSingleViewShellExperience **)a1);
  }
}
