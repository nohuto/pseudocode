/*
 * XREFs of NtCreateCrossVmMutant
 * Callers:
 *     DifNtCreateCrossVmMutantWrapper
 * Callees:
 *     ExpCreateCrossVmMutant
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateCrossVmMutant(
        PHANDLE EventHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG CrossVmEventFlags,
        LPCGUID VMID,
        LPCGUID ServiceID)
{
  char PreviousMode; // di
  __int64 ULong64FromUser; // rax
  NTSTATUS v12; // edx
  void *v14; // [rsp+48h] [rbp-30h] BYREF

  v14 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)EventHandle);
    RtlWriteULong64ToUser(EventHandle, ULong64FromUser);
  }
  v12 = ExpCreateCrossVmMutant(
          &v14,
          DesiredAccess,
          (__int64)ObjectAttributes,
          CrossVmEventFlags,
          (__int64)VMID,
          (__int64)ServiceID,
          PreviousMode);
  if ( v12 >= 0 )
  {
    *EventHandle = v14;
  }
  return v12;
}
