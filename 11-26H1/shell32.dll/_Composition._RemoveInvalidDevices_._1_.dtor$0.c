/*
 * XREFs of _Composition::_RemoveInvalidDevices_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@QEAA@XZ
 */

void __fastcall Composition::_RemoveInvalidDevices_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::vector<std::weak_ptr<CompositionDevice>>::~vector<std::weak_ptr<CompositionDevice>>((__int64 *)(a2 + 80));
}
