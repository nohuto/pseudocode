/*
 * XREFs of NtCreateMutant
 * Callers:
 *     DifNtCreateMutantWrapper
 * Callees:
 *     KeInitializeMutantEx
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateMutant(
        PHANDLE MutantHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        BOOLEAN InitialOwner)
{
  char PreviousMode; // si
  NTSTATUS inserted; // ebx
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 ULong64FromUser; // rax
  int v13; // [rsp+20h] [rbp-78h]
  PVOID Object; // [rsp+58h] [rbp-40h] BYREF
  __int64 v15[7]; // [rsp+60h] [rbp-38h] BYREF

  v15[0] = 0LL;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)MutantHandle);
    RtlWriteULong64ToUser(MutantHandle, ULong64FromUser);
  }
  inserted = ObCreateObjectEx(
               PreviousMode,
               ExMutantObjectType,
               (volatile void *)ObjectAttributes,
               PreviousMode,
               v13,
               56,
               0,
               0,
               &Object,
               0LL);
  if ( inserted >= 0 )
  {
    KeInitializeMutantEx((__int64)Object, InitialOwner, ExpForceEnableMutantAutoboost != 0, v10);
    inserted = ObInsertObjectEx(Object, 0LL, DesiredAccess, 0, 0, 0LL, v15);
    LODWORD(Object) = inserted;
    if ( inserted >= 0 )
    {
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(MutantHandle, v15[0]);
      }
      else
      {
        *MutantHandle = (HANDLE)v15[0];
      }
    }
  }
  return inserted;
}
