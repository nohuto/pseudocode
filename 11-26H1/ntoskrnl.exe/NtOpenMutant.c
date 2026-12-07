/*
 * XREFs of NtOpenMutant
 * Callers:
 *     DifNtOpenMutantWrapper
 * Callees:
 *     ObOpenObjectByName
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtOpenMutant(PHANDLE MutantHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  POBJECT_TYPE v7; // rbx
  _EJOB *CurrentSilo; // rax
  NTSTATUS v9; // ebx
  __int64 ULong64FromUser; // rax
  __int64 v12[4]; // [rsp+48h] [rbp-20h] BYREF

  v12[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)MutantHandle);
    RtlWriteULong64ToUser(MutantHandle, ULong64FromUser);
  }
  v7 = ExMutantObjectType;
  CurrentSilo = PsGetCurrentSilo();
  v9 = ObOpenObjectByNameEx(
         (volatile void *)ObjectAttributes,
         (__int64)v7,
         PreviousMode,
         0LL,
         DesiredAccess,
         0LL,
         CurrentSilo,
         v12);
  if ( v9 == STATUS_OBJECT_TYPE_MISMATCH && ExCrossVmMutantObjectType )
  {
    v9 = ObOpenObjectByName(
           (volatile void *)ObjectAttributes,
           (__int64)ExCrossVmMutantObjectType,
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
      RtlWriteULong64ToUser(MutantHandle, v12[0]);
    }
    else
    {
      *MutantHandle = (HANDLE)v12[0];
    }
  }
  return v9;
}
