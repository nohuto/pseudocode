/*
 * XREFs of ?MarkDeviceAsError@DXGDEVICE@@QEAAXW4_VIDSCH_ERROR_CODE@@@Z
 * Callers:
 *     ?DenyAccess@DXGDEVICE@@QEAAXW4DXGK_ENGINE_TYPE@@@Z
 *     DxgkMarkDeviceAsError
 * Callees:
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?VidSchMarkDeviceAsError@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_DEVICE@@W4_VIDSCH_ERROR_CODE@@PEAU_D3DKMT_DEVICEPAGEFAULT_STATE@@@Z
 */

void __fastcall DXGDEVICE::MarkDeviceAsError(_QWORD *a1, unsigned int a2)
{
  VIDSCH_EXPORT::VidSchMarkDeviceAsError(*(_QWORD *)(a1[2] + 736LL), a1[100], a2);
  DXGDEVICE::FlushScheduler(a1, 3, 0xFFFFFFFD, 0);
}
