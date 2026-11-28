/*
 * XREFs of ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x18010BBD8
 * Callers:
 *     ??$?0V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@?$task@X@Concurrency@@QEAA@V_lambda_5324368cecc1700bf09dd4af1be54a48_@@AEBVtask_options@1@@Z @ 0x1800FBEFC (--$-0V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@-$task@X@Concurrency@@QEAA@V_lambda_5324368cec.c)
 *     ??$?0V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@?$task@X@Concurrency@@QEAA@V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@AEBVtask_options@1@@Z @ 0x1800FC010 (--$-0V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@-$task@X@Concurrency@@QEAA@V_lambda_79970520d6.c)
 *     ??$?0V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@?$task@X@Concurrency@@QEAA@V_lambda_93c01105bf8db68b510a265c81b79ad7_@@AEBVtask_options@1@@Z @ 0x1800FC124 (--$-0V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@-$task@X@Concurrency@@QEAA@V_lambda_93c01105bf.c)
 *     ??$?0V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@?$task@X@Concurrency@@QEAA@V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@AEBVtask_options@1@@Z @ 0x1800FC238 (--$-0V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@-$task@X@Concurrency@@QEAA@V_lambda_bc8f703ca2.c)
 *     ??$?0V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@?$task@X@Concurrency@@QEAA@V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@AEBVtask_options@1@@Z @ 0x1800FC34C (--$-0V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@-$task@X@Concurrency@@QEAA@V_lambda_c7d8a374e1.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800FC460 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x18010A300 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Concurrency::task_options::get_cancellation_token(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 8), 1u);
  *a2 = v2;
  return a2;
}
