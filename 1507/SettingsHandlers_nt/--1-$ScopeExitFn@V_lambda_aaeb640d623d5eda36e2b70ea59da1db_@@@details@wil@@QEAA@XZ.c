/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_aaeb640d623d5eda36e2b70ea59da1db_@@@details@wil@@QEAA@XZ @ 0x18024CD44
 * Callers:
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x18024D488 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 *     _LockTdlHelper::Initialize_::_1_::dtor$1 @ 0x18024D663 (_LockTdlHelper--Initialize_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_aaeb640d623d5eda36e2b70ea59da1db_::operator() @ 0x18024CE70 (_lambda_aaeb640d623d5eda36e2b70ea59da1db_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_aaeb640d623d5eda36e2b70ea59da1db_>::~ScopeExitFn<_lambda_aaeb640d623d5eda36e2b70ea59da1db_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_aaeb640d623d5eda36e2b70ea59da1db_::operator()();
  }
  return result;
}
