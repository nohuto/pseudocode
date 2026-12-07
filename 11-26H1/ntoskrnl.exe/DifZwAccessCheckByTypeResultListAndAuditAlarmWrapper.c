/*
 * XREFs of DifZwAccessCheckByTypeResultListAndAuditAlarmWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwAccessCheckByTypeResultListAndAuditAlarm
 */

__int64 __fastcall DifZwAccessCheckByTypeResultListAndAuditAlarmWrapper(
        const UNICODE_STRING *a1,
        void *a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4,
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
  __int128 *v20; // rsi
  int v21; // eax
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v23; // r14
  __int128 *i; // rbx
  BOOLEAN v25; // di
  _QWORD **v26; // rsi
  _QWORD *j; // rbx
  _QWORD v29[4]; // [rsp+80h] [rbp-80h] BYREF
  BOOLEAN v30; // [rsp+A0h] [rbp-60h]
  GENERIC_MAPPING *v31; // [rsp+A8h] [rbp-58h]
  ULONG v32; // [rsp+B0h] [rbp-50h]
  struct _OBJECT_TYPE_LIST *v33; // [rsp+B8h] [rbp-48h]
  ULONG v34; // [rsp+C0h] [rbp-40h]
  AUDIT_EVENT_TYPE v35; // [rsp+C4h] [rbp-3Ch]
  ACCESS_MASK v36; // [rsp+C8h] [rbp-38h]
  PSID v37; // [rsp+D0h] [rbp-30h]
  PSECURITY_DESCRIPTOR v38; // [rsp+D8h] [rbp-28h]
  const UNICODE_STRING *v39; // [rsp+E0h] [rbp-20h]
  const UNICODE_STRING *v40; // [rsp+E8h] [rbp-18h]
  void *v41; // [rsp+F0h] [rbp-10h]
  const UNICODE_STRING *v42; // [rsp+F8h] [rbp-8h]
  unsigned int v43; // [rsp+100h] [rbp+0h]
  void *retaddr; // [rsp+158h] [rbp+58h]

  memset_0(v29, 0, 0x88uLL);
  APIThunkContextById = DifGetAPIThunkContextById(882);
  v20 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v21 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v21 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v21 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v29[0] = ReturnAddressForWrappers;
LABEL_7:
  v42 = a1;
  v38 = SecurityDescriptor;
  v37 = PrincipalSelfSid;
  v36 = DesiredAccess;
  v35 = AuditType;
  v34 = Flags;
  v33 = ObjectTypeList;
  v32 = ObjectTypeListLength;
  v31 = GenericMapping;
  v30 = ObjectCreation;
  v29[3] = GrantedAccess;
  v29[2] = AccessStatus;
  v29[1] = GenerateOnClose;
  v41 = a2;
  v40 = a3;
  v39 = a4;
  if ( !VfDifRunningWithoutReboot && (v23 = 0, (VfOptionFlags & 0x800) == 0)
    || (v23 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v20 + 4); i != v20 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v29);
      }
    }
    if ( v23 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v43 = ZwAccessCheckByTypeResultListAndAuditAlarm(
          a1,
          a2,
          a3,
          a4,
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
  if ( v20 )
  {
    if ( !VfDifRunningWithoutReboot && (v25 = 0, (VfOptionFlags & 0x800) == 0)
      || (v25 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v26 = (_QWORD **)(v20 + 3);
      for ( j = *v26; j != v26; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v29);
        }
      }
      if ( v25 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v43;
}
