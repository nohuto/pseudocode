/*
 * XREFs of ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_883577567a0f696daa07c1141ace49bf_::_lambda_883577567a0f696daa07c1141ace49bf_
 *     CreationThreadDispatcher::RunSync__lambda_883577567a0f696daa07c1141ace49bf___
 */

__int64 __fastcall BackTracker::TargetChanged(__int64 a1, int a2, __int64 a3)
{
  __int128 *v4; // rax
  __int64 v5; // r10
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  if ( *(_DWORD *)(a1 - 120 + 544) <= 1u )
  {
    return 2147947423LL;
  }
  v4 = (__int128 *)lambda_883577567a0f696daa07c1141ace49bf_::_lambda_883577567a0f696daa07c1141ace49bf_(
                     (__int64)v6,
                     a1 - 120,
                     &v7,
                     &v8);
  CreationThreadDispatcher::RunSync__lambda_883577567a0f696daa07c1141ace49bf___(v5, v4);
  return 0LL;
}
