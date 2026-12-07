/*
 * XREFs of ?find_flags_match@details@tip2@@YAPEBUtest_requirement@2@AEBVtest_state@2@PEBU32@_N@Z
 * Callers:
 *     ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z
 * Callees:
 *     ??$find_flag@G@test_state@tip2@@QEBAPEAUtest_flag@1@G@Z
 */

const struct tip2::test_requirement *__fastcall tip2::details::find_flags_match(
        tip2::details *this,
        const struct tip2::test_state *a2,
        const struct tip2::test_requirement *a3)
{
  _WORD *v4; // rax
  __int64 v5; // r9
  char v6; // r10

  while ( 1 )
  {
    v4 = tip2::test_state::find_flag<unsigned short>((__int64)this, *(_WORD *)a2);
    if ( (v4 != 0LL) == v6 )
    {
      break;
    }
    a2 = (const struct tip2::test_state *)(v5 + 16);
    if ( !*((_QWORD *)a2 + 1) )
    {
      return 0LL;
    }
  }
  return (const struct tip2::test_requirement *)v5;
}
