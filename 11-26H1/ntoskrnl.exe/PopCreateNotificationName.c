/*
 * XREFs of PopCreateNotificationName
 * Callers:
 *     PopGetSettingNotificationName
 * Callees:
 *     __security_check_cookie
 *     RtlCreateAcl
 *     RtlDeriveCapabilitySidsFromName
 *     RtlpAddKnownAce
 *     ZwCreateWnfStateName
 */

int __fastcall PopCreateNotificationName(PWNF_STATE_NAME StateName)
{
  int result; // eax
  UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-C0h] BYREF
  __int128 SecurityDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v5; // [rsp+60h] [rbp-A0h]
  ACL *p_Acl; // [rsp+70h] [rbp-90h]
  unsigned __int8 CapabilitySid[48]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE CapabilityGroupSid[56]; // [rsp+A8h] [rbp-58h] BYREF
  ACL Acl; // [rsp+E0h] [rbp-20h] BYREF

  *(_QWORD *)&UnicodeString.Length = 2752552LL;
  p_Acl = 0LL;
  UnicodeString.Buffer = L"lpacPnpNotifications";
  SecurityDescriptor = 0LL;
  v5 = 0LL;
  RtlCreateAcl(&Acl, 0x148u, 2u);
  RtlpAddKnownAce(&Acl, 2u, 0, 2031619, (unsigned __int8 *)SeLocalSystemSid, 0);
  RtlpAddKnownAce(&Acl, 2u, 0, 1179649, (unsigned __int8 *)SeWorldSid, 0);
  RtlpAddKnownAce(&Acl, 2u, 0, 1179649, (unsigned __int8 *)SeAllAppPackagesSid, 0);
  result = RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid);
  if ( result >= 0 )
  {
    RtlpAddKnownAce(&Acl, 2u, 0, 1179649, CapabilitySid, 0);
    SecurityDescriptor = 0LL;
    p_Acl = &Acl;
    LOBYTE(SecurityDescriptor) = 1;
    v5 = 0LL;
    WORD1(SecurityDescriptor) = 4;
    return ZwCreateWnfStateName(
             StateName,
             WnfTemporaryStateName,
             WnfDataScopeMachine,
             0,
             0LL,
             0x24u,
             &SecurityDescriptor);
  }
  return result;
}
