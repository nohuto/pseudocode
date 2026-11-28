/*
 * XREFs of ??$?0AEAKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@$0A@@?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@QEAA@AEAK$$QEAV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@1@@Z @ 0x1802CDFF0
 * Callers:
 *     ??$make_pair@AEAKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@YA?AU?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@0@AEAK$$QEAV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@0@@Z @ 0x1802CE650 (--$make_pair@AEAKV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@@std@@@std@@Y.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned long,std::unique_ptr<SmartCookie>>::pair<unsigned long,std::unique_ptr<SmartCookie>>(
        __int64 a1,
        _DWORD *a2,
        __int64 *a3)
{
  __int64 v3; // rax

  *(_DWORD *)a1 = *a2;
  v3 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 8) = v3;
  return a1;
}
