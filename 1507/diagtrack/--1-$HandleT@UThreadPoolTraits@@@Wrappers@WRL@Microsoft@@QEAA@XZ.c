/*
 * XREFs of ??1?$HandleT@UThreadPoolTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180004418
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$1 @ 0x1800E145D (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<ThreadPoolTraits>::~HandleT<ThreadPoolTraits>(_QWORD *a1)
{
  _TP_POOL *v2; // rcx

  *a1 = &Microsoft::WRL::Wrappers::HandleT<ThreadPoolTraits>::`vftable';
  v2 = (_TP_POOL *)a1[1];
  if ( v2 )
  {
    CloseThreadpool(v2);
    a1[1] = 0LL;
  }
}
