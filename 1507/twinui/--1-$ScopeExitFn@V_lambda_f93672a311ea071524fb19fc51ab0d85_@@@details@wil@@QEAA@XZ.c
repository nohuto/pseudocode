/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_f93672a311ea071524fb19fc51ab0d85_@@@details@wil@@QEAA@XZ @ 0x1804F6488
 * Callers:
 *     _ModalWindowExperienceManager::_ShowView_::_1_::dtor$0 @ 0x1804FE249 (_ModalWindowExperienceManager--_ShowView_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_f93672a311ea071524fb19fc51ab0d85_::operator() @ 0x1804F6D00 (_lambda_f93672a311ea071524fb19fc51ab0d85_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_f93672a311ea071524fb19fc51ab0d85_>::~ScopeExitFn<_lambda_f93672a311ea071524fb19fc51ab0d85_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_f93672a311ea071524fb19fc51ab0d85_::operator()();
  }
  return result;
}
