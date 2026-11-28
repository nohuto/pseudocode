/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_12b2c54609b1e28598fea8712b993565_@@@details@wil@@QEAA@XZ @ 0x18024CD24
 * Callers:
 *     _LockTdlHelper::SavePinnedToLockAppsInTDL_::_1_::dtor$4 @ 0x18024EC25 (_LockTdlHelper--SavePinnedToLockAppsInTDL_--_1_--dtor$4.c)
 * Callees:
 *     _lambda_12b2c54609b1e28598fea8712b993565_::operator() @ 0x18024CE04 (_lambda_12b2c54609b1e28598fea8712b993565_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_12b2c54609b1e28598fea8712b993565_>::~ScopeExitFn<_lambda_12b2c54609b1e28598fea8712b993565_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_12b2c54609b1e28598fea8712b993565_::operator()();
  }
  return result;
}
