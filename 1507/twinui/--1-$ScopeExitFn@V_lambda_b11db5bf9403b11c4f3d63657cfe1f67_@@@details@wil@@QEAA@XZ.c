/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_b11db5bf9403b11c4f3d63657cfe1f67_@@@details@wil@@QEAA@XZ @ 0x1804F6448
 * Callers:
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$3 @ 0x1804FD05C (_ModalWindowExperienceManager--_OnViewCreated_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_b11db5bf9403b11c4f3d63657cfe1f67_::operator() @ 0x1804F6A04 (_lambda_b11db5bf9403b11c4f3d63657cfe1f67_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_b11db5bf9403b11c4f3d63657cfe1f67_>::~ScopeExitFn<_lambda_b11db5bf9403b11c4f3d63657cfe1f67_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_b11db5bf9403b11c4f3d63657cfe1f67_::operator()();
  }
  return result;
}
