/*
 * XREFs of ?GetVendorAndDevice@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGKARG_GETVENDORANDDEVICE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_PARAV::GetVendorAndDevice(
        DXGK_VIRTUAL_GPU_PARAV *this,
        struct _DXGKARG_GETVENDORANDDEVICE *a2)
{
  __int64 result; // rax

  a2->VendorId = 5140;
  result = 0LL;
  a2->DeviceId = (4 * ((*(_DWORD *)(*((_QWORD *)this + 2) + 3088LL) & 8) == 0)) | 0x8A;
  return result;
}
