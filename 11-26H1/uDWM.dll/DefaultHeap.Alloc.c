/*
 * XREFs of ?Alloc@DefaultHeap@@SAPEAX_K@Z
 * Callers:
 *     ??2@YAPEAX_K@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AllocTableData@?$CGenericTableMap@PEAUHWND__@@VMagnifierTableElement@CMagnifierControl@@@@CAPEAXPEAU_RTL_GENERIC_TABLE@@K@Z
 *     ?CreateGeometryFromHRGN@ResourceHelper@@SAJPEAUHRGN__@@PEAPEAVCRgnGeometryProxy@@@Z
 *     ?HandleKeystateFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 *     ?HrAlloc@@YAJ_KPEAPEAX@Z
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?ImmediateCancelLivePreview@CDesktopManager@@QEAAJXZ
 *     ?LoadFeedbackString@CContactManager@@IEAAPEAGPEAUHINSTANCE__@@HPEAH@Z
 *     ?PostActivateLivePreview@CDesktopManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW@@@Z
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 *     ?SetTitle@CWindowData@@QEAAJPEAGH@Z
 *     ?SLGetHelper@@YA_NPEBG@Z
 * Callees:
 *     <none>
 */

LPVOID __fastcall DefaultHeap::Alloc(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, a1);
}
