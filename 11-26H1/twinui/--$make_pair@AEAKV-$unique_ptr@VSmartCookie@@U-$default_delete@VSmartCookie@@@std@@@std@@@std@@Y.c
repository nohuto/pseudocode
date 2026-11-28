/*
 * XREFs of ??$make_pair@AEAKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@YA?AU?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@0@AEAK$$QEAV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@0@@Z @ 0x1802CE650
 * Callers:
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180037C70 (-SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??$?0AEAKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@$0A@@?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@QEAA@AEAK$$QEAV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@1@@Z @ 0x1802CDFF0 (--$-0AEAKV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@@std@@$0A@@-$pair@KV-.c)
 */

__int64 __fastcall std::make_pair<unsigned long &,std::unique_ptr<SmartCookie>>(__int64 a1, _DWORD *a2, __int64 *a3)
{
  __int64 v3; // rcx

  std::pair<unsigned long,std::unique_ptr<SmartCookie>>::pair<unsigned long,std::unique_ptr<SmartCookie>>(a1, a2, a3);
  return v3;
}
