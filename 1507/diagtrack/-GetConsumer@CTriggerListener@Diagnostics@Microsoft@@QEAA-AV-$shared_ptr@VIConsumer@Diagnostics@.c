/*
 * XREFs of ?GetConsumer@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18003A41C
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003985C (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?Enable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800C1900 (-Enable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?Disable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800C1A10 (-Disable@CETWForwarder@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CTriggerListener::GetConsumer(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a2 = 0LL;
  a2[1] = 0LL;
  v3 = *(_QWORD *)(a1 + 280);
  v4 = *(_QWORD *)(a1 + 272);
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(a2, v4, v3);
  return a2;
}
