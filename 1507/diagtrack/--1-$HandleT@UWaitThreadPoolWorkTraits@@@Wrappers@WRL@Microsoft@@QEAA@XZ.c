/*
 * XREFs of ??1?$HandleT@UWaitThreadPoolWorkTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180004324
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$12 @ 0x1800DFDD7 (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$3 @ 0x1800E147D (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<WaitThreadPoolWorkTraits>::~HandleT<WaitThreadPoolWorkTraits>(
        _QWORD *a1)
{
  _TP_WORK *v1; // rdi

  v1 = (_TP_WORK *)a1[1];
  *a1 = &Microsoft::WRL::Wrappers::HandleT<WaitThreadPoolWorkTraits>::`vftable';
  if ( v1 )
  {
    WaitForThreadpoolWorkCallbacks(v1, 1);
    CloseThreadpoolWork(v1);
    a1[1] = 0LL;
  }
}
