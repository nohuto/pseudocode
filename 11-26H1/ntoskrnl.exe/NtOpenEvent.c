/*
 * XREFs of NtOpenEvent
 * Callers:
 *     DifNtOpenEventWrapper
 * Callees:
 *     ObOpenObjectByName
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtOpenEvent(PHANDLE EventHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  POBJECT_TYPE *v7; // rbx
  _EJOB *CurrentSilo; // rax
  NTSTATUS v9; // ebx
  __int64 ULong64FromUser; // rax
  __int64 v12[2]; // [rsp+50h] [rbp-28h] BYREF

  v12[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)EventHandle);
    RtlWriteULong64ToUser(EventHandle, ULong64FromUser);
  }
  v7 = ExEventObjectType;
  CurrentSilo = PsGetCurrentSilo();
  v9 = ObOpenObjectByNameEx(ObjectAttributes, (__int64)v7, PreviousMode, 0LL, DesiredAccess, 0LL, CurrentSilo, v12);
  if ( v9 == STATUS_OBJECT_TYPE_MISMATCH && ExCrossVmEventObjectType )
  {
    v9 = ObOpenObjectByName(
           ObjectAttributes,
           (__int64)ExCrossVmEventObjectType,
           PreviousMode,
           0LL,
           DesiredAccess,
           0LL,
           v12);
  }
  if ( v9 >= 0 )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(EventHandle, v12[0]);
    }
    else
    {
      *EventHandle = (HANDLE)v12[0];
    }
  }
  return v9;
}
