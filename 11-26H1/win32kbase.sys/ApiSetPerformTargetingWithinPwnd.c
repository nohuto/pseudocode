/*
 * XREFs of ApiSetPerformTargetingWithinPwnd
 * Callers:
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     PerformTargetingWithinPwnd
 */

__int64 (*__fastcall ApiSetPerformTargetingWithinPwnd(__int64 a1, __int64 a2, __int64 a3))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 5912LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      return (__int64 (*)(void))PerformTargetingWithinPwnd(a1, a2, a3);
    }
  }
  return result;
}
