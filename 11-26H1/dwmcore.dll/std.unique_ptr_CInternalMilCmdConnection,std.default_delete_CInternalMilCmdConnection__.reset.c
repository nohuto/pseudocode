/*
 * XREFs of ?reset@?$unique_ptr@VCInternalMilCmdConnection@@U?$default_delete@VCInternalMilCmdConnection@@@std@@@std@@QEAAXPEAVCInternalMilCmdConnection@@@Z
 * Callers:
 *     ??$?4U?$default_delete@VCInternalMilCmdConnection@@@std@@$0A@@?$unique_ptr@VCInternalMilCmdConnection@@U?$default_delete@VCInternalMilCmdConnection@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?MilCompositionEngine_Initialize@@YAJHPEAPEAUHMIL_CONNECTION__@@@Z
 *     ?MilCompositionEngine_Uninitialize@@YAJPEAUHMIL_CONNECTION__@@@Z
 * Callees:
 *     ??_GCInternalMilCmdConnection@@UEAAPEAXI@Z
 */

CInternalMilCmdConnection *__fastcall std::unique_ptr<CInternalMilCmdConnection>::reset(__int64 a1, CConnection *a2)
{
  CInternalMilCmdConnection *v2; // rcx
  CInternalMilCmdConnection *result; // rax

  v2 = g_pConnection;
  g_pConnection = a2;
  if ( v2 )
  {
    return CInternalMilCmdConnection::`scalar deleting destructor'(v2, 1);
  }
  return result;
}
