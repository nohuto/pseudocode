/*
 * XREFs of _lambda_74ac3758dc22227561fbac012e486fd9_::operator() @ 0x180549600
 * Callers:
 *     ??$_ForEachApplicationViewByAppID@V_lambda_74ac3758dc22227561fbac012e486fd9_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_74ac3758dc22227561fbac012e486fd9_@@@Z @ 0x180007074 (--$_ForEachApplicationViewByAppID@V_lambda_74ac3758dc22227561fbac012e486fd9_@@@ApiPolicyChecker@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_74ac3758dc22227561fbac012e486fd9_::operator()(_QWORD *a1, __int64 a2, bool *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 192LL))(a2, *a1);
  if ( (int)result >= 0 )
    *a3 = *(_DWORD *)*a1 == 0;
  return result;
}
