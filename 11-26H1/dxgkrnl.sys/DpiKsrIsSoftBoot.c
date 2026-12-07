/*
 * XREFs of DpiKsrIsSoftBoot
 * Callers:
 *     ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     DpiFdoStartAdapter
 *     DpiKsrGetSavedAdapterState
 *     DpiKsrRestoreAdapterDriverState
 * Callees:
 *     <none>
 */

bool DpiKsrIsSoftBoot()
{
  return qword_14016B450 && !*(_BYTE *)(qword_14016B450 + 28);
}
