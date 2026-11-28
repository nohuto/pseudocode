/*
 * XREFs of ??$create_task@V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@AEBVtask_options@0@@Z @ 0x1800FD490
 * Callers:
 *     ?DeleteIMEHistory@@YAJXZ @ 0x180101144 (-DeleteIMEHistory@@YAJXZ.c)
 * Callees:
 *     ??$?0V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@?$task@X@Concurrency@@QEAA@V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@AEBVtask_options@1@@Z @ 0x1800FC010 (--$-0V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@-$task@X@Concurrency@@QEAA@V_lambda_79970520d6.c)
 */

_QWORD *__fastcall Concurrency::create_task<_lambda_79970520d6ddfc2c97850e4ba1a15c6f_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  Concurrency::task<void>::task<void>(a1, a2, a3);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  return a1;
}
