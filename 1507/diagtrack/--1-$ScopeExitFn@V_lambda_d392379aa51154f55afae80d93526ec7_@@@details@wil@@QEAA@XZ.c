/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_d392379aa51154f55afae80d93526ec7_@@@details@wil@@QEAA@XZ @ 0x1800180A0
 * Callers:
 *     _Microsoft::Diagnostics::Utils::GetRegistryKeyString_::_1_::dtor$0 @ 0x1800DF52E (_Microsoft--Diagnostics--Utils--GetRegistryKeyString_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_d392379aa51154f55afae80d93526ec7_::operator() @ 0x180013F00 (_lambda_d392379aa51154f55afae80d93526ec7_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_d392379aa51154f55afae80d93526ec7_>::~ScopeExitFn<_lambda_d392379aa51154f55afae80d93526ec7_>(
        const GUID *a1)
{
  if ( a1[2].Data4[0] )
  {
    a1[2].Data4[0] = 0;
    lambda_d392379aa51154f55afae80d93526ec7_::operator()(a1);
  }
}
