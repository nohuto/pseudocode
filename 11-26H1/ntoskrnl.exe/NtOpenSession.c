/*
 * XREFs of NtOpenSession
 * Callers:
 *     DifNtOpenSessionWrapper
 * Callees:
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtOpenSession(PHANDLE SessionHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  __int64 ULong64FromUser; // rax
  POBJECT_TYPE v8; // rbx
  _EJOB *CurrentSilo; // rax
  NTSTATUS v10; // ebx
  void *v12; // [rsp+50h] [rbp-28h] BYREF

  v12 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)SessionHandle);
    RtlWriteULong64ToUser(SessionHandle, ULong64FromUser);
  }
  v8 = MmSessionObjectType;
  CurrentSilo = PsGetCurrentSilo();
  v10 = ObOpenObjectByNameEx(ObjectAttributes, (__int64)v8, PreviousMode, 0LL, DesiredAccess, 0LL, CurrentSilo, &v12);
  if ( PreviousMode )
  {
    RtlWriteULong64ToUser(SessionHandle, (__int64)v12);
  }
  else
  {
    *SessionHandle = v12;
  }
  return v10;
}
