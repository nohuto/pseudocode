/*
 * XREFs of wil::details::lambda_call__lambda_914327e074defb9214cc239253a3b833___::_lambda_call__lambda_914327e074defb9214cc239253a3b833___ @ 0x180331E90
 * Callers:
 *     __lambda_50f834271842d8fa4f8f027d4eef8ec2_::operator()_::_1_::dtor$0 @ 0x1805D49EC (__lambda_50f834271842d8fa4f8f027d4eef8ec2_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1801B25F8 (-UnInitializeDirectUI@@YAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_914327e074defb9214cc239253a3b833___::_lambda_call__lambda_914327e074defb9214cc239253a3b833___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    UnInitializeDirectUI();
  }
}
