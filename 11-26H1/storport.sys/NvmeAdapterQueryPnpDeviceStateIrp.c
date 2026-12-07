/*
 * XREFs of NvmeAdapterQueryPnpDeviceStateIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     RaForwardIrp
 */

NTSTATUS __fastcall NvmeAdapterQueryPnpDeviceStateIrp(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-38h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  Guid = 0LL;
  if ( *(_DWORD *)(a1 + 88) || *(_DWORD *)(a1 + 96) || *(_DWORD *)(a1 + 92) )
  {
    *(_DWORD *)(a2 + 56) |= 0x20u;
  }
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( (byte_1401784B2 & 0x20) != 0 )
    {
      v6 = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v4, &EventPnpRequestComplete, &Guid, a2, v6);
    }
  }
  return RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), (_IRP *)a2);
}
