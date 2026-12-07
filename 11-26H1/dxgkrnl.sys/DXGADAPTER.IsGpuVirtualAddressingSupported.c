/*
 * XREFs of ?IsGpuVirtualAddressingSupported@DXGADAPTER@@QEBAEXZ
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 *     ?Initialize@DXGDEVICE@@QEAAJEE@Z
 * Callees:
 *     ?IsGpuVaIoMmuGlobalSupported@DXGADAPTER@@QEBAEXZ
 *     ?IsGpuVaIoMmuSupported@DXGADAPTER@@QEBAEXZ
 */

bool __fastcall DXGADAPTER::IsGpuVirtualAddressingSupported(DXGADAPTER *this)
{
  return (*((_DWORD *)this + 645) & 0x40) != 0
      || (unsigned __int8)DXGADAPTER::IsGpuVaIoMmuSupported(this)
      || (unsigned __int8)DXGADAPTER::IsGpuVaIoMmuGlobalSupported(this);
}
