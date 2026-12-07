/*
 * XREFs of SeFilterToken
 * Callers:
 *     CmpCreateRegistryProcessToken
 * Callees:
 *     ObInsertObjectEx
 *     SepFilterToken
 *     SepFinalizeTokenAcls
 */

NTSTATUS __stdcall SeFilterToken(
        PACCESS_TOKEN ExistingToken,
        ULONG Flags,
        PTOKEN_GROUPS SidsToDisable,
        PTOKEN_PRIVILEGES PrivilegesToDelete,
        PTOKEN_GROUPS RestrictedSids,
        PACCESS_TOKEN *FilteredToken)
{
  PACCESS_TOKEN *v6; // rdi
  ULONG GroupCount; // ebx
  ULONG v8; // r10d
  SID_AND_ATTRIBUTES *Groups; // rbp
  ULONG PrivilegeCount; // esi
  ULONG i; // ecx
  NTSTATUS inserted; // ebx
  PVOID Object; // [rsp+B0h] [rbp+18h] BYREF

  v6 = FilteredToken;
  GroupCount = 0;
  v8 = 0;
  Object = 0LL;
  Groups = 0LL;
  PrivilegeCount = 0;
  *FilteredToken = 0LL;
  if ( SidsToDisable )
  {
    GroupCount = SidsToDisable->GroupCount;
  }
  if ( PrivilegesToDelete )
  {
    PrivilegeCount = PrivilegesToDelete->PrivilegeCount;
  }
  if ( RestrictedSids )
  {
    v8 = RestrictedSids->GroupCount;
    Groups = RestrictedSids->Groups;
    for ( i = 0; i < v8; ++i )
    {
      if ( RestrictedSids->Groups[i].Attributes )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
  }
  inserted = SepFilterToken(
               (__int64)ExistingToken,
               0,
               Flags,
               GroupCount,
               (unsigned __int8 **)((unsigned __int64)SidsToDisable->Groups & -(__int64)(SidsToDisable != 0LL)),
               PrivilegeCount,
               (unsigned __int64)PrivilegesToDelete->Privileges & -(__int64)(PrivilegesToDelete != 0LL),
               v8,
               (__int64)Groups,
               0,
               (char **)&Object);
  if ( inserted >= 0 )
  {
    inserted = ObInsertObjectEx(Object, 0LL, 0, 0, 0, 0LL, 0LL);
    if ( inserted >= 0 )
    {
      SepFinalizeTokenAcls(Object);
      *v6 = Object;
    }
  }
  return inserted;
}
