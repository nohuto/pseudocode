/*
 * XREFs of NtFilterToken
 * Callers:
 *     DifNtFilterTokenWrapper
 * Callees:
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     SeCaptureLuidAndAttributesArray
 *     SeCaptureSidAndAttributesArray
 *     SepFilterToken
 *     SepFinalizeTokenAcls
 *     SeReleaseLuidAndAttributesArray
 */

NTSTATUS __stdcall NtFilterToken(
        HANDLE ExistingTokenHandle,
        ULONG Flags,
        PTOKEN_GROUPS SidsToDisable,
        PTOKEN_PRIVILEGES PrivilegesToDelete,
        PTOKEN_GROUPS RestrictedSids,
        PHANDLE NewTokenHandle)
{
  NTSTATUS inserted; // edi
  _DWORD *v8; // r15
  unsigned int ULongFromUser; // r12d
  unsigned __int8 **v10; // r13
  char PreviousMode; // si
  unsigned int i; // edi
  ULONG *p_Attributes; // rcx
  unsigned int PrivilegeCount; // eax
  unsigned int GroupCount; // eax
  unsigned int j; // ecx
  void *v17; // r14
  int Object; // [rsp+20h] [rbp-C8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-C0h]
  __int64 v21; // [rsp+30h] [rbp-B8h]
  int v22; // [rsp+64h] [rbp-84h]
  unsigned int v23; // [rsp+68h] [rbp-80h]
  __int64 v24; // [rsp+70h] [rbp-78h] BYREF
  unsigned int v25; // [rsp+78h] [rbp-70h]
  unsigned int v26; // [rsp+7Ch] [rbp-6Ch]
  unsigned int v27; // [rsp+80h] [rbp-68h]
  int v28; // [rsp+84h] [rbp-64h] BYREF
  PVOID v29; // [rsp+88h] [rbp-60h] BYREF
  PVOID v30; // [rsp+90h] [rbp-58h] BYREF
  _DWORD *v31; // [rsp+98h] [rbp-50h] BYREF
  unsigned __int8 **v32; // [rsp+A0h] [rbp-48h] BYREF
  unsigned int v33; // [rsp+A8h] [rbp-40h]
  struct _OBJECT_HANDLE_INFORMATION v34; // [rsp+B0h] [rbp-38h] BYREF
  __int64 v35[6]; // [rsp+B8h] [rbp-30h] BYREF
  char v37; // [rsp+F8h] [rbp+10h]
  struct _TOKEN_PRIVILEGES *v38; // [rsp+108h] [rbp+20h]

  v38 = PrivilegesToDelete;
  v37 = Flags;
  v30 = 0LL;
  inserted = 0;
  v23 = 0;
  v25 = 0;
  v8 = 0LL;
  v31 = 0LL;
  v28 = 0;
  ULongFromUser = 0;
  v26 = 0;
  v10 = 0LL;
  v32 = 0LL;
  v22 = 0;
  v27 = 0;
  v24 = 0LL;
  v35[0] = 0LL;
  v34 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( SidsToDisable )
  {
    if ( PreviousMode )
    {
      ULongFromUser = RtlReadULongFromUser(&SidsToDisable->GroupCount);
    }
    else
    {
      ULongFromUser = SidsToDisable->GroupCount;
    }
    v26 = ULongFromUser;
    for ( i = 0; ; ++i )
    {
      v33 = i;
      if ( i >= ULongFromUser )
      {
        break;
      }
      p_Attributes = &SidsToDisable->Groups[i].Attributes;
      if ( PreviousMode )
      {
        RtlWriteULongToUser(p_Attributes, 0);
      }
      else
      {
        *p_Attributes = 0;
      }
    }
    inserted = SeCaptureSidAndAttributesArray(
                 &SidsToDisable->Groups[0].Sid,
                 ULongFromUser,
                 PreviousMode,
                 0LL,
                 0,
                 (__int64)HandleInformation,
                 v21,
                 (PVOID *)&v32,
                 (unsigned int *)&v29);
    v10 = v32;
    PrivilegesToDelete = v38;
  }
  if ( inserted >= 0 )
  {
    if ( PrivilegesToDelete )
    {
      if ( PreviousMode )
      {
        PrivilegeCount = RtlReadULongFromUser(&PrivilegesToDelete->PrivilegeCount);
        PrivilegesToDelete = v38;
      }
      else
      {
        PrivilegeCount = PrivilegesToDelete->PrivilegeCount;
      }
      v22 = PrivilegeCount;
      v27 = PrivilegeCount;
      inserted = SeCaptureLuidAndAttributesArray(
                   PrivilegesToDelete->Privileges,
                   PrivilegeCount,
                   PreviousMode,
                   (__int64)PrivilegesToDelete,
                   Object,
                   (int)HandleInformation,
                   v21,
                   &v24,
                   &v29);
    }
    if ( inserted >= 0 && RestrictedSids )
    {
      if ( PreviousMode )
      {
        GroupCount = RtlReadULongFromUser(&RestrictedSids->GroupCount);
      }
      else
      {
        GroupCount = RestrictedSids->GroupCount;
      }
      v23 = GroupCount;
      v25 = GroupCount;
      inserted = SeCaptureSidAndAttributesArray(
                   &RestrictedSids->Groups[0].Sid,
                   GroupCount,
                   PreviousMode,
                   0LL,
                   0,
                   (__int64)HandleInformation,
                   v21,
                   (PVOID *)&v31,
                   (unsigned int *)&v28);
      v8 = v31;
    }
  }
  if ( inserted < 0 )
  {
LABEL_45:
    v17 = (void *)v24;
  }
  else
  {
    for ( j = 0; j < v23; ++j )
    {
      if ( v8[4 * j + 2] )
      {
        inserted = STATUS_INVALID_PARAMETER;
        goto LABEL_45;
      }
    }
    v29 = 0LL;
    inserted = ObReferenceObjectByHandle(
                 ExistingTokenHandle,
                 2u,
                 (POBJECT_TYPE)SeTokenObjectType,
                 PreviousMode,
                 &v29,
                 &v34);
    if ( inserted < 0 )
    {
      goto LABEL_45;
    }
    v30 = 0LL;
    v17 = (void *)v24;
    inserted = SepFilterToken(
                 (__int64)v29,
                 PreviousMode,
                 v37,
                 ULongFromUser,
                 v10,
                 v22,
                 v24,
                 v23,
                 (__int64)v8,
                 v28,
                 (char **)&v30);
    if ( inserted >= 0 )
    {
      inserted = ObInsertObjectEx(v30, 0LL, v34.GrantedAccess, 1, 0, 0LL, v35);
      if ( inserted >= 0 )
      {
        SepFinalizeTokenAcls(v30);
        ObfDereferenceObject(v30);
      }
    }
    ObfDereferenceObject(v29);
    if ( inserted >= 0 )
    {
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(NewTokenHandle, v35[0]);
      }
      else
      {
        *NewTokenHandle = (HANDLE)v35[0];
      }
    }
  }
  if ( v10 )
  {
    SeReleaseLuidAndAttributesArray(v10, PreviousMode);
  }
  if ( v17 )
  {
    SeReleaseLuidAndAttributesArray(v17, PreviousMode);
  }
  if ( v8 )
  {
    SeReleaseLuidAndAttributesArray(v8, PreviousMode);
  }
  return inserted;
}
