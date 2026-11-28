/*
 * XREFs of ??$create_task@V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_5324368cecc1700bf09dd4af1be54a48_@@AEBVtask_options@0@@Z @ 0x1800FD45C
 * Callers:
 *     ?DeleteIMEHistory@@YAJXZ @ 0x180101144 (-DeleteIMEHistory@@YAJXZ.c)
 * Callees:
 *     ??$?0V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@?$task@X@Concurrency@@QEAA@V_lambda_5324368cecc1700bf09dd4af1be54a48_@@AEBVtask_options@1@@Z @ 0x1800FBEFC (--$-0V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@-$task@X@Concurrency@@QEAA@V_lambda_5324368cec.c)
 */

_QWORD *__fastcall Concurrency::create_task<_lambda_5324368cecc1700bf09dd4af1be54a48_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  Concurrency::task<void>::task<void>(a1, a2, a3);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  return a1;
}
