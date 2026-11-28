/*
 * XREFs of _CDisplayDataSingleton::_CDisplayDataSingleton_::_1_::dtor$5 @ 0x18000A78D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayDataSingleton::_CDisplayDataSingleton_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::~unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>(*(_QWORD *)(a2 + 80) + 344LL);
}
