/*
 * XREFs of ??$_Buynode@AEBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18002ECB0
 * Callers:
 *     ?MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV?$set@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@W4TriggerPersistence@@@Z @ 0x18002D758 (-MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV-$set@U_GUID@@UlessGu.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@XZ @ 0x18001AB00 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>>>::_Buynode<_GUID const &,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>>(
        _QWORD *a1,
        _OWORD *a2,
        __int64 *a3)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // r9
  __int64 v8; // rax
  void *v10; // [rsp+58h] [rbp+20h]

  v5 = std::_Tree_buy<std::pair<_GUID const,unsigned __int64>>::_Buynode0(a1);
  v6 = (__int64)v5;
  v10 = v5;
  *((_WORD *)v5 + 12) = 0;
  try
  {
    v7 = v5 + 4;
    if ( v5 != (_QWORD *)-32LL )
    {
      *(_OWORD *)v7 = *a2;
      v8 = *a3;
      *a3 = 0LL;
      v7[2] = v8;
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v6, v10);
    throw;
  }
  return v6;
}
