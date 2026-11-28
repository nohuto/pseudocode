/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_f5bc9c4ec40472508688ca2123e88a43_@@@details@wil@@QEAA@XZ @ 0x1804F6468
 * Callers:
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$5 @ 0x1804FE001 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$5.c)
 * Callees:
 *     _lambda_f5bc9c4ec40472508688ca2123e88a43_::operator() @ 0x1804F6C0C (_lambda_f5bc9c4ec40472508688ca2123e88a43_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_f5bc9c4ec40472508688ca2123e88a43_>::~ScopeExitFn<_lambda_f5bc9c4ec40472508688ca2123e88a43_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_f5bc9c4ec40472508688ca2123e88a43_::operator()();
  }
  return result;
}
