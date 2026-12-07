/*
 * XREFs of ??$?4U?$default_delete@VCInternalMilCmdConnection@@@std@@$0A@@?$unique_ptr@VCInternalMilCmdConnection@@U?$default_delete@VCInternalMilCmdConnection@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?MilCompositionEngine_Initialize@@YAJHPEAPEAUHMIL_CONNECTION__@@@Z
 * Callees:
 *     ?reset@?$unique_ptr@VCInternalMilCmdConnection@@U?$default_delete@VCInternalMilCmdConnection@@@std@@@std@@QEAAXPEAVCInternalMilCmdConnection@@@Z
 */

CConnection **__fastcall std::unique_ptr<CInternalMilCmdConnection>::operator=<std::default_delete<CInternalMilCmdConnection>,0>(
        __int64 a1,
        CConnection **a2)
{
  CConnection *v3; // rdx

  v3 = *a2;
  *a2 = 0LL;
  std::unique_ptr<CInternalMilCmdConnection>::reset(a1, v3);
  return &g_pConnection;
}
