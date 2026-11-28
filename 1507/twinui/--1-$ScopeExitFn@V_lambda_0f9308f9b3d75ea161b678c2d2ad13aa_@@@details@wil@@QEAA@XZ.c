/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_0f9308f9b3d75ea161b678c2d2ad13aa_@@@details@wil@@QEAA@XZ @ 0x1803F7308
 * Callers:
 *     _AppCrashUI::CreateFromMarkup_::_1_::dtor$1 @ 0x1803F7987 (_AppCrashUI--CreateFromMarkup_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_0f9308f9b3d75ea161b678c2d2ad13aa_>::~ScopeExitFn<_lambda_0f9308f9b3d75ea161b678c2d2ad13aa_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    DirectUI::Element::EndDefer(**(DirectUI::Element ***)a1, **(_DWORD **)(a1 + 8));
  }
}
