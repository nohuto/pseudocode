/*
 * XREFs of ??1cancellation_token@pplx@@QEAA@XZ @ 0x1800FE900
 * Callers:
 *     _Concurrency::task_void_::task_void___lambda_5324368cecc1700bf09dd4af1be54a48____::_1_::dtor$2 @ 0x1800FBFFC (_Concurrency--task_void_--task_void___lambda_5324368cecc1700bf09dd4af1be54a48____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_79970520d6ddfc2c97850e4ba1a15c6f____::_1_::dtor$2 @ 0x1800FC110 (_Concurrency--task_void_--task_void___lambda_79970520d6ddfc2c97850e4ba1a15c6f____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_93c01105bf8db68b510a265c81b79ad7____::_1_::dtor$2 @ 0x1800FC224 (_Concurrency--task_void_--task_void___lambda_93c01105bf8db68b510a265c81b79ad7____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_bc8f703ca264af36c0e12bac781dfb5b____::_1_::dtor$2 @ 0x1800FC338 (_Concurrency--task_void_--task_void___lambda_bc8f703ca264af36c0e12bac781dfb5b____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_c7d8a374e10586aa8f67cf34d76c8b42____::_1_::dtor$2 @ 0x1800FC44C (_Concurrency--task_void_--task_void___lambda_c7d8a374e10586aa8f67cf34d76c8b42____--_1_--dtor$2.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$4 @ 0x1800FC583 (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_1800FC583.c)
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$0 @ 0x180109C32 (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$0.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Array_iterator_Concurrency::task_void__5___::_Perform_::_1_::dtor$14 @ 0x18010A62D (_Concurrency--details--_WhenAllImpl_void_std--_Array_iterator_Concurrency--task_voi_ea_18010A62D.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall pplx::cancellation_token::~cancellation_token(pplx::cancellation_token *this)
{
  pplx::cancellation_token::_Clear(this);
}
