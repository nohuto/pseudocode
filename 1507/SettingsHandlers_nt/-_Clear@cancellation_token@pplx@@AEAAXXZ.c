/*
 * XREFs of ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x180106140
 * Callers:
 *     ??$?0V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@?$task@X@Concurrency@@QEAA@V_lambda_5324368cecc1700bf09dd4af1be54a48_@@AEBVtask_options@1@@Z @ 0x1800FBEFC (--$-0V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@-$task@X@Concurrency@@QEAA@V_lambda_5324368cec.c)
 *     ??$?0V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@?$task@X@Concurrency@@QEAA@V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@AEBVtask_options@1@@Z @ 0x1800FC010 (--$-0V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@-$task@X@Concurrency@@QEAA@V_lambda_79970520d6.c)
 *     ??$?0V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@?$task@X@Concurrency@@QEAA@V_lambda_93c01105bf8db68b510a265c81b79ad7_@@AEBVtask_options@1@@Z @ 0x1800FC124 (--$-0V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@-$task@X@Concurrency@@QEAA@V_lambda_93c01105bf.c)
 *     ??$?0V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@?$task@X@Concurrency@@QEAA@V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@AEBVtask_options@1@@Z @ 0x1800FC238 (--$-0V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@-$task@X@Concurrency@@QEAA@V_lambda_bc8f703ca2.c)
 *     ??$?0V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@?$task@X@Concurrency@@QEAA@V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@AEBVtask_options@1@@Z @ 0x1800FC34C (--$-0V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@-$task@X@Concurrency@@QEAA@V_lambda_c7d8a374e1.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800FC460 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 *     ??1cancellation_token@pplx@@QEAA@XZ @ 0x1800FE900 (--1cancellation_token@pplx@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800FE9A0 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_CancellationTokenState@14@@Z @ 0x180109BB4 (-_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_Cancellatio.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x18010A300 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18010AA84 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall pplx::cancellation_token::_Clear(pplx::details::_RefCounterBase **this)
{
  pplx::details::_RefCounterBase *v2; // rcx

  v2 = *this;
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *this = 0LL;
}
