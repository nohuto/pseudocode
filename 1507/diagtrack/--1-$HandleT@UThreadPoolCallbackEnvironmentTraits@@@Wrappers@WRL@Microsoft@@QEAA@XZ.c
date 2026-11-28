/*
 * XREFs of ??1?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000444C
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$2 @ 0x1800E146D (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::~HandleT<ThreadPoolCallbackEnvironmentTraits>(
        _QWORD *a1)
{
  bool v1; // zf
  void **result; // rax

  v1 = a1[1] == 0LL;
  result = &Microsoft::WRL::Wrappers::HandleT<PdcHandleTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<PdcHandleTraits>::`vftable';
  if ( !v1 )
    a1[1] = 0LL;
  return result;
}
