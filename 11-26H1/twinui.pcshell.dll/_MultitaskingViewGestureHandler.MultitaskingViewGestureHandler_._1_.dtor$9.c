/*
 * XREFs of _MultitaskingViewGestureHandler::MultitaskingViewGestureHandler_::_1_::dtor$9
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@AEAAXXZ
 */

void __fastcall MultitaskingViewGestureHandler::MultitaskingViewGestureHandler_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  std::vector<std::shared_ptr<GameMruItem>>::_Tidy(*(_QWORD *)(a2 + 48) + 96LL);
}
