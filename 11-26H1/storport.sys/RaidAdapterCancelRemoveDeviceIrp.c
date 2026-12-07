/*
 * XREFs of RaidAdapterCancelRemoveDeviceIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     RaForwardIrp
 */

NTSTATUS __fastcall RaidAdapterCancelRemoveDeviceIrp(__int64 a1, _IRP *a2)
{
  bool v3; // zf
  __int64 v5; // rcx
  int Status; // [rsp+20h] [rbp-38h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  _InterlockedExchange((volatile __int32 *)(a1 + 88), 1);
  v3 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Status = 0;
  if ( !v3 )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    if ( (byte_1401784B2 & 0x20) != 0 )
    {
      Status = a2->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v5, &EventPnpRequestComplete, &Guid, a2, Status);
    }
  }
  return RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), a2);
}
