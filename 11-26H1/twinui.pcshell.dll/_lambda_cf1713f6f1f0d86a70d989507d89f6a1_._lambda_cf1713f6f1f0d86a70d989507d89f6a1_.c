/*
 * XREFs of _lambda_cf1713f6f1f0d86a70d989507d89f6a1_::_lambda_cf1713f6f1f0d86a70d989507d89f6a1_
 * Callers:
 *     ?BoostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UnboostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_cf1713f6f1f0d86a70d989507d89f6a1_::_lambda_cf1713f6f1f0d86a70d989507d89f6a1_(
        __int64 a1,
        _BYTE *a2,
        _DWORD *a3,
        __int64 a4)
{
  __int64 result; // rax

  *(_BYTE *)a1 = *a2;
  *(_DWORD *)(a1 + 4) = *a3;
  result = a1;
  *(_QWORD *)(a1 + 8) = a4;
  return result;
}
