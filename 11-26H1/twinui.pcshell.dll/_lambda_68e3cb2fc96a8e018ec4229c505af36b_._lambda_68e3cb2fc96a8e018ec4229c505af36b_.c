/*
 * XREFs of _lambda_68e3cb2fc96a8e018ec4229c505af36b_::_lambda_68e3cb2fc96a8e018ec4229c505af36b_
 * Callers:
 *     ?SetWindowRegion@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_68e3cb2fc96a8e018ec4229c505af36b_::_lambda_68e3cb2fc96a8e018ec4229c505af36b_(
        __int64 a1,
        _QWORD *a2,
        __int128 *a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  v3 = *a3;
  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_OWORD *)(a1 + 8) = v3;
  return result;
}
