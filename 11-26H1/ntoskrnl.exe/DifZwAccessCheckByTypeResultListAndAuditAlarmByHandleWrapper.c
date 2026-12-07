/*
 * XREFs of DifZwAccessCheckByTypeResultListAndAuditAlarmByHandleWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwAccessCheckByTypeResultListAndAuditAlarmByHandle
 */

__int64 __fastcall DifZwAccessCheckByTypeResultListAndAuditAlarmByHandleWrapper(
        const UNICODE_STRING *a1,
        void *a2,
        void *a3,
        const UNICODE_STRING *a4,
        const UNICODE_STRING *ObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID PrincipalSelfSid,
        ACCESS_MASK DesiredAccess,
        AUDIT_EVENT_TYPE AuditType,
        ULONG Flags,
        struct _OBJECT_TYPE_LIST *ObjectTypeList,
        ULONG ObjectTypeListLength,
        GENERIC_MAPPING *GenericMapping,
        BOOLEAN ObjectCreation,
        ACCESS_MASK *GrantedAccess,
        NTSTATUS *AccessStatus,
        BOOLEAN *GenerateOnClose)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v21; // rsi
  int v22; // eax
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v24; // r14
  __int128 *i; // rbx
  BOOLEAN v26; // di
  _QWORD **v27; // rsi
  _QWORD *j; // rbx
  _QWORD v30[4]; // [rsp+90h] [rbp-80h] BYREF
  BOOLEAN v31; // [rsp+B0h] [rbp-60h]
  GENERIC_MAPPING *v32; // [rsp+B8h] [rbp-58h]
  ULONG v33; // [rsp+C0h] [rbp-50h]
  struct _OBJECT_TYPE_LIST *v34; // [rsp+C8h] [rbp-48h]
  ULONG v35; // [rsp+D0h] [rbp-40h]
  AUDIT_EVENT_TYPE v36; // [rsp+D4h] [rbp-3Ch]
  ACCESS_MASK v37; // [rsp+D8h] [rbp-38h]
  PSID v38; // [rsp+E0h] [rbp-30h]
  PSECURITY_DESCRIPTOR v39; // [rsp+E8h] [rbp-28h]
  const UNICODE_STRING *v40; // [rsp+F0h] [rbp-20h]
  const UNICODE_STRING *v41; // [rsp+F8h] [rbp-18h]
  void *v42; // [rsp+100h] [rbp-10h]
  void *v43; // [rsp+108h] [rbp-8h]
  const UNICODE_STRING *v44; // [rsp+110h] [rbp+0h]
  unsigned int v45; // [rsp+118h] [rbp+8h]
  void *retaddr; // [rsp+168h] [rbp+58h]

  memset_0(v30, 0, 0x90uLL);
  APIThunkContextById = DifGetAPIThunkContextById(883);
  v21 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v22 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v22 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v22 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v30[0] = ReturnAddressForWrappers;
LABEL_7:
  v44 = a1;
  v40 = ObjectName;
  v39 = SecurityDescriptor;
  v38 = PrincipalSelfSid;
  v37 = DesiredAccess;
  v36 = AuditType;
  v35 = Flags;
  v34 = ObjectTypeList;
  v33 = ObjectTypeListLength;
  v32 = GenericMapping;
  v31 = ObjectCreation;
  v30[3] = GrantedAccess;
  v30[2] = AccessStatus;
  v30[1] = GenerateOnClose;
  v43 = a2;
  v42 = a3;
  v41 = a4;
  if ( !VfDifRunningWithoutReboot && (v24 = 0, (VfOptionFlags & 0x800) == 0)
    || (v24 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v21 + 4); i != v21 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v30);
      }
    }
    if ( v24 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v45 = ZwAccessCheckByTypeResultListAndAuditAlarmByHandle(
          a1,
          a2,
          a3,
          a4,
          ObjectName,
          SecurityDescriptor,
          PrincipalSelfSid,
          DesiredAccess,
          AuditType,
          Flags,
          ObjectTypeList,
          ObjectTypeListLength,
          GenericMapping,
          ObjectCreation,
          GrantedAccess,
          AccessStatus,
          GenerateOnClose);
  if ( v21 )
  {
    if ( !VfDifRunningWithoutReboot && (v26 = 0, (VfOptionFlags & 0x800) == 0)
      || (v26 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v27 = (_QWORD **)(v21 + 3);
      for ( j = *v27; j != v27; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v30);
        }
      }
      if ( v26 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v45;
}
