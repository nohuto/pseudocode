/*
 * XREFs of DxgkMapMdlToIoMmuCB
 * Callers:
 *     <none>
 * Callees:
 *     DpiGetSysMmAdapterFromDevice
 *     SmmCreatePhysicalObjectForMdl
 */

__int64 __fastcall DxgkMapMdlToIoMmuCB(__int64 a1, __int64 *a2)
{
  struct SYSMM_ADAPTER *SysMmAdapterFromDevice; // rax
  __int64 result; // rax
  unsigned int *v5; // [rsp+58h] [rbp+10h] BYREF
  unsigned int *v6; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0LL;
  SysMmAdapterFromDevice = (struct SYSMM_ADAPTER *)DpiGetSysMmAdapterFromDevice(a1);
  result = SmmCreatePhysicalObjectForMdl(SysMmAdapterFromDevice, *a2, 3, 1, 0LL, 0, &v5, &v6);
  a2[1] = (__int64)v5;
  return result;
}
