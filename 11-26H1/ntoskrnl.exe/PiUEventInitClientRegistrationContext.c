/*
 * XREFs of PiUEventInitClientRegistrationContext
 * Callers:
 *     PiUEventHandleRegistration
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeGuardedMutex
 *     memset_0
 *     RtlCreateAcl
 *     RtlDeriveCapabilitySidsFromName
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     ZwCreateWnfStateName
 */

_WNF_STATE_NAME *PiUEventInitClientRegistrationContext()
{
  _WNF_STATE_NAME *Pool2; // rax
  _WNF_STATE_NAME *v1; // rdi
  ACL *v2; // rbx
  _FAST_MUTEX *v3; // rax
  PSID v4; // rsi
  ULONG v5; // ebx
  ULONG v6; // ebx
  ULONG v7; // ebx
  ULONG v8; // ebx
  ULONG v9; // esi
  ACL *v10; // rax
  void *v11; // rcx
  __int128 SecurityDescriptor; // [rsp+40h] [rbp-89h] BYREF
  __int128 v14; // [rsp+50h] [rbp-79h]
  ACL *v15; // [rsp+60h] [rbp-69h]
  UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-61h] BYREF
  unsigned __int8 CapabilitySid[48]; // [rsp+78h] [rbp-51h] BYREF
  char CapabilityGroupSid[48]; // [rsp+A8h] [rbp-21h] BYREF

  *(_QWORD *)&UnicodeString.Length = 2752552LL;
  v15 = 0LL;
  UnicodeString.Buffer = L"lpacPnpNotifications";
  SecurityDescriptor = 0LL;
  v14 = 0LL;
  Pool2 = (_WNF_STATE_NAME *)ExAllocatePool2(POOL_FLAG_PAGED, 0x90uLL, 'YpnP');
  v1 = Pool2;
  if ( Pool2 )
  {
    v2 = 0LL;
    memset_0(Pool2, 0, 0x90uLL);
    v3 = (_FAST_MUTEX *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'YpnP');
    v1[2] = (_WNF_STATE_NAME)v3;
    if ( v3 )
    {
      KeInitializeGuardedMutex(v3);
      v1[15] = (_WNF_STATE_NAME)&v1[14];
      v1[14] = (_WNF_STATE_NAME)&v1[14];
      v1[13] = (_WNF_STATE_NAME)&v1[12];
      v1[12] = (_WNF_STATE_NAME)&v1[12];
      v1[16].Data[1] = 4;
      LOBYTE(v1[17].Data[1]) = 1;
      if ( RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid) >= 0 )
      {
        v4 = SeLocalSystemSid;
        v15 = 0LL;
        SecurityDescriptor = 1u;
        v14 = 0LL;
        if ( SeLocalSystemSid )
        {
          *((_QWORD *)&SecurityDescriptor + 1) = SeLocalSystemSid;
        }
        WORD1(SecurityDescriptor) = 1;
        v5 = RtlLengthSid(SeLowMandatorySid);
        v6 = RtlLengthSid(SeAllAppPackagesSid) + v5;
        v7 = RtlLengthSid(SeWorldSid) + v6;
        v8 = RtlLengthSid(v4) + v7;
        v9 = v8 + RtlLengthSid(CapabilitySid) + 48;
        v10 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'YpnP');
        v2 = v10;
        if ( v10 )
        {
          if ( RtlCreateAcl(v10, v9, 2u) >= 0
            && (int)RtlpAddKnownAce(v2, 2u, 2, 0x10000000, (unsigned __int8 *)SeLocalSystemSid, 0) >= 0
            && (int)RtlpAddKnownAce(v2, 2u, 2, 1, (unsigned __int8 *)SeWorldSid, 0) >= 0
            && (int)RtlpAddKnownAce(v2, 2u, 2, 1, (unsigned __int8 *)SeAllAppPackagesSid, 0) >= 0
            && (int)RtlpAddKnownAce(v2, 2u, 2, 1, (unsigned __int8 *)SeLowMandatorySid, 0) >= 0
            && (int)RtlpAddKnownAce(v2, 2u, 2, 1, CapabilitySid, 0) >= 0
            && (_BYTE)SecurityDescriptor == 1 )
          {
            v15 = v2;
            WORD1(SecurityDescriptor) = WORD1(SecurityDescriptor) & 0xFFF3 | 4;
            if ( ZwCreateWnfStateName(
                   v1 + 11,
                   WnfTemporaryStateName,
                   WnfDataScopeMachine,
                   0,
                   0LL,
                   4u,
                   &SecurityDescriptor) >= 0 )
            {
              goto LABEL_18;
            }
          }
        }
      }
    }
    v11 = (void *)v1[2];
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 'YpnP');
    }
    ExFreePoolWithTag(v1, 'YpnP');
    v1 = 0LL;
    if ( v2 )
    {
LABEL_18:
      ExFreePoolWithTag(v2, 'YpnP');
    }
  }
  return v1;
}
