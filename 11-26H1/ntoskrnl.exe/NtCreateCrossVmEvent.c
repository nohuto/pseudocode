/*
 * XREFs of NtCreateCrossVmEvent
 * Callers:
 *     DifNtCreateCrossVmEventWrapper
 * Callees:
 *     ExpCreateCrossVmEvent
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateCrossVmEvent(
        PHANDLE CrossVmEvent,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG CrossVmEventFlags,
        LPCGUID VMID,
        LPCGUID ServiceID)
{
  char PreviousMode; // si
  __int64 ULong64FromUser; // rax
  NTSTATUS v12; // edi
  void *v14; // [rsp+50h] [rbp-38h] BYREF

  v14 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)CrossVmEvent);
    RtlWriteULong64ToUser(CrossVmEvent, ULong64FromUser);
  }
  v12 = ExpCreateCrossVmEvent(
          &v14,
          DesiredAccess,
          (__int64)ObjectAttributes,
          CrossVmEventFlags,
          (__int64)VMID,
          (__int64)ServiceID,
          PreviousMode);
  if ( v12 >= 0 )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(CrossVmEvent, (__int64)v14);
    }
    else
    {
      *CrossVmEvent = v14;
    }
  }
  return v12;
}
