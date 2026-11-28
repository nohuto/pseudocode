/*
 * XREFs of _CDisplayDataSingleton::_InitializeBacklightController_::_1_::dtor$0 @ 0x1800C5BD3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayDataSingleton::_InitializeBacklightController_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::~unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>(a2 + 32);
}
