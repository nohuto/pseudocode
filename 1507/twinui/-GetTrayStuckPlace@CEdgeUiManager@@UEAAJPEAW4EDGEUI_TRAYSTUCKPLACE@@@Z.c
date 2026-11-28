/*
 * XREFs of ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180044840
 * Callers:
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x180007DE0 (-v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     _lambda_82f33c7b5bc819500dfbc51cea639e4a_::operator() @ 0x18000ABD8 (_lambda_82f33c7b5bc819500dfbc51cea639e4a_--operator().c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x180052BF0 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::GetTrayStuckPlace(CEdgeUiManager *this, enum EDGEUI_TRAYSTUCKPLACE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 100);
  return 0LL;
}
