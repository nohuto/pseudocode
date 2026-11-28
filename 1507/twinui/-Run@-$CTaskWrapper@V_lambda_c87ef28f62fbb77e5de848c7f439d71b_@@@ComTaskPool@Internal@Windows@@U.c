/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180033710
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180039490 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ??$RunSync@V_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@CreationThreadDispatcher@@QEAAJV_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@Z @ 0x180033738 (--$RunSync@V_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::Run(
        __int64 a1)
{
  __int128 v1; // xmm0
  __int64 v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_OWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 32);
  v4 = v1;
  return CreationThreadDispatcher::RunSync<_lambda_9d27a1f8060be2b582c9c5889a92bb32_>(v2, &v4);
}
