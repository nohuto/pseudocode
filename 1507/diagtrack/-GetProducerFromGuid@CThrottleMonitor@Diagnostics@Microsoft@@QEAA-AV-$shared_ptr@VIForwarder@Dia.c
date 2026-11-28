/*
 * XREFs of ?GetProducerFromGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18002DFC0
 * Callers:
 *     ?MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV?$set@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@W4TriggerPersistence@@@Z @ 0x18002D758 (-MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV-$set@U_GUID@@UlessGu.c)
 *     ?ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@@Z @ 0x18002DD60 (-ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$_Resetp@VITrigger@Diagnostics@Microsoft@@@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAAXPEAVITrigger@Diagnostics@Microsoft@@@Z @ 0x180007C30 (--$_Resetp@VITrigger@Diagnostics@Microsoft@@@-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CThrottleMonitor::GetProducerFromGuid(
        __int64 a1,
        _QWORD *a2,
        const void *a3)
{
  _QWORD *v3; // rbp
  _QWORD *v6; // rdi
  __int64 *v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rdx

  v3 = *(_QWORD **)(a1 + 5296);
  v6 = v3;
  v7 = (__int64 *)v3[1];
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( memcmp_0(v7 + 4, a3, 0x10uLL) >= 0 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( v6 == v3 || memcmp_0(a3, v6 + 4, 0x10uLL) < 0 )
    v6 = v3;
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( v6 == v3 )
  {
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>(a2);
  }
  else
  {
    v8 = v6[7];
    v9 = v6[6];
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    std::_Ptr_base<CHttpRequest>::_Reset0(a2, v9, v8);
  }
  return a2;
}
