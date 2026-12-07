/*
 * XREFs of _lambda_ed661cab4c0748bde0f8672b00db087b_::_lambda_ed661cab4c0748bde0f8672b00db087b_
 * Callers:
 *     ?UpdateWindowState@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@W4GameBarWindowState@3456@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_ed661cab4c0748bde0f8672b00db087b_::_lambda_ed661cab4c0748bde0f8672b00db087b_(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _DWORD *a4)
{
  __int64 v4; // rax

  *(_QWORD *)a1 = a2;
  v4 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 8) = v4;
  *(_DWORD *)(a1 + 16) = *a4;
  return a1;
}
