/*
 * XREFs of NvmeAdapterCancelRemoveDeviceIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     RaForwardIrp
 */

NTSTATUS __fastcall NvmeAdapterCancelRemoveDeviceIrp(__int64 a1, _IRP *a2)
{
  bool v2; // zf
  __int64 v5; // rcx
  int Status; // [rsp+20h] [rbp-38h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  Guid = 0LL;
  _InterlockedExchange((volatile __int32 *)(a1 + 84), 1);
  v2 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Status = 0;
  if ( !v2 )
  {
    IoGetActivityIdIrp(a2, &Guid);
    if ( (byte_1401784B2 & 0x20) != 0 )
    {
      Status = a2->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v5, &EventPnpRequestComplete, &Guid, a2, Status);
    }
  }
  return RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), a2);
}
