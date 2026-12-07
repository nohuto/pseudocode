/*
 * XREFs of ?GetRegistration@WindowWrapperBase@@UEAA?AV?$shared_ptr@UViewEventRegistration@@@std@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall WindowWrapperBase::GetRegistration(__int64 a1, _QWORD *a2)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 264) + 224LL))(*(_QWORD *)(a1 + 264));
  std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
    a2,
    (_QWORD *)(a1 + 320));
  return a2;
}
