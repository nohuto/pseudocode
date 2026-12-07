/*
 * XREFs of ?DxgkpCanEnumerateAdapter@@YA_NPEAVDXGSESSIONDATA@@PEAVDXGADAPTER@@@Z
 * Callers:
 *     ??0PDOBaseEnum@@QEAA@XZ
 *     ?AdvancedColorPowerSettingsCallback@DXGGLOBAL@@SAJPEBU_GUID@@PEAXK1@Z
 *     ?CleanupPresentHistoryTokenQueueSession@DXGPRESENTHISTORYTOKENQUEUE@@SAXXZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?MonitorStateChangeThread@@YAXPEAX@Z
 *     DxgkSessionDisconnected
 * Callees:
 *     ?CanEnumerateAdapter@DXGSESSIONDATA@@QEBA_NPEAVDXGADAPTER@@@Z
 */

bool __fastcall DxgkpCanEnumerateAdapter(struct DXGSESSIONDATA *a1, struct DXGADAPTER *a2)
{
  return !a1 || DXGSESSIONDATA::CanEnumerateAdapter(a1, a2);
}
