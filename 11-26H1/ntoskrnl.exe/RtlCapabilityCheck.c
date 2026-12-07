/*
 * XREFs of RtlCapabilityCheck
 * Callers:
 *     ExpCapabilityCheck
 *     NtSetSystemTime
 *     PopCapabilityCheck
 *     RtlCapabilityCheckForSingleSessionSku
 * Callees:
 *     __security_check_cookie
 *     KeQueryPerformanceCounter
 *     PsIsCurrentThreadInServerSilo
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembership
 *     RtlCheckTokenMembershipEx
 *     RtlDeriveCapabilitySidsFromName
 *     RtlInitializeSid
 *     RtlInitUnicodeString
 *     RtlIsMultiSessionSku
 *     RtlpCapabilityCheckSystemCapability
 *     RtlpLogCapabilityCheckLatency
 *     RtlSubAuthoritySid
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

NTSTATUS RtlCapabilityCheck(HANDLE TokenHandle, PCUNICODE_STRING CapabilityName, PBOOLEAN HasCapability)
{
  BOOLEAN v6; // di
  BOOLEAN v7; // si
  BOOLEAN v8; // r12
  NTSTATUS v9; // ebx
  PULONG v11; // r13
  NTSTATUS v12; // eax
  NTSTATUS v13; // eax
  bool v14; // zf
  PULONG v15; // r13
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  BOOLEAN v19; // [rsp+30h] [rbp-D0h] BYREF
  BOOLEAN v20; // [rsp+31h] [rbp-CFh] BYREF
  BOOLEAN v21; // [rsp+32h] [rbp-CEh] BYREF
  BOOLEAN IsMember; // [rsp+33h] [rbp-CDh] BYREF
  BOOLEAN HasCapabilitya; // [rsp+34h] [rbp-CCh] BYREF
  char v24; // [rsp+35h] [rbp-CBh]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  PCUNICODE_STRING Source; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  __int128 KeyValueInformation; // [rsp+A0h] [rbp-60h] BYREF
  int Sid; // [rsp+B0h] [rbp-50h] BYREF
  int v34; // [rsp+B4h] [rbp-4Ch]
  _BYTE CapabilityGroupSid[48]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE CapabilitySid[48]; // [rsp+F0h] [rbp-10h] BYREF

  Source = CapabilityName;
  ResultLength = 0;
  KeyHandle = 0LL;
  v24 = 0;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  HasCapabilitya = 0;
  DestinationString = 0LL;
  v6 = 0;
  v19 = 0;
  memset(&ObjectAttributes, 0, 44);
  v7 = 0;
  v20 = 0;
  KeyValueInformation = 0LL;
  v8 = 0;
  v21 = 0;
  IsMember = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( !CapabilityName || !HasCapability )
  {
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_8;
  }
  *HasCapability = 0;
  v9 = RtlDeriveCapabilitySidsFromName((PUNICODE_STRING)CapabilityName, CapabilityGroupSid, CapabilitySid);
  if ( v9 < 0 )
  {
    goto LABEL_8;
  }
  if ( RtlIsMultiSessionSku()
    && (RtlInitUnicodeString(
          &DestinationString,
          L"\\Registry\\Machine\\Software\\Microsoft\\SecurityManager\\AdminCapabilities"),
        ObjectAttributes.Length = 48,
        ObjectAttributes.ObjectName = &DestinationString,
        ObjectAttributes.RootDirectory = 0LL,
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE,
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
        ZwOpenKey(&KeyHandle, 0x80000000, &ObjectAttributes) >= 0)
    && ZwQueryValueKey(
         KeyHandle,
         (PUNICODE_STRING)CapabilityName,
         KeyValuePartialInformation,
         &KeyValueInformation,
         0x10u,
         &ResultLength) >= 0 )
  {
    v24 = 1;
    Sid = 257;
    v34 = 83886080;
    v11 = RtlSubAuthoritySid(&Sid, 0);
    *v11 = 18;
    v12 = RtlCheckTokenMembership(TokenHandle, &Sid, &v20);
    v7 = v20;
    v9 = v12;
    if ( v12 < 0 )
    {
      goto LABEL_8;
    }
    if ( v20 )
    {
      goto LABEL_7;
    }
    RtlInitializeSid(&Sid, &IdentifierAuthority, 2u);
    *v11 = 32;
    *RtlSubAuthoritySid(&Sid, 1u) = 544;
    v13 = RtlCheckTokenMembership(TokenHandle, &Sid, &v19);
    v6 = v19;
    v9 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_8;
    }
    v14 = v19 == 0;
  }
  else
  {
    v9 = RtlCheckTokenMembershipEx(TokenHandle, CapabilityGroupSid, 2u, &IsMember);
    if ( v9 < 0 )
    {
      goto LABEL_8;
    }
    if ( IsMember )
    {
      goto LABEL_7;
    }
    Sid = 257;
    v34 = 83886080;
    v15 = RtlSubAuthoritySid(&Sid, 0);
    *v15 = 18;
    v16 = RtlCheckTokenMembership(TokenHandle, &Sid, &v20);
    v7 = v20;
    v9 = v16;
    if ( v16 < 0 )
    {
      goto LABEL_8;
    }
    if ( v20 )
    {
      goto LABEL_7;
    }
    Sid = 513;
    v34 = 83886080;
    *v15 = 32;
    *RtlSubAuthoritySid(&Sid, 1u) = 544;
    v17 = RtlCheckTokenMembership(TokenHandle, &Sid, &v19);
    v6 = v19;
    v9 = v17;
    if ( v17 < 0 )
    {
      goto LABEL_8;
    }
    if ( v19 )
    {
      goto LABEL_7;
    }
    Sid = 257;
    v34 = 83886080;
    *v15 = 4;
    v18 = RtlCheckTokenMembershipEx(TokenHandle, &Sid, 2u, &v21);
    v8 = v21;
    v9 = v18;
    if ( v18 < 0 )
    {
      goto LABEL_8;
    }
    v14 = v21 == 0;
  }
  if ( !v14 )
  {
LABEL_7:
    v9 = RtlCheckTokenCapability(TokenHandle, CapabilitySid, &HasCapabilitya);
    if ( v9 < 0 )
    {
      goto LABEL_8;
    }
    *HasCapability = HasCapabilitya;
  }
  if ( *HasCapability && !v6 && !v7 )
  {
    v9 = RtlpCapabilityCheckSystemCapability(TokenHandle, Source, HasCapability);
  }
LABEL_8:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  Source = (PCUNICODE_STRING)KeQueryPerformanceCounter(0LL).QuadPart;
  if ( !v7 && !PsIsCurrentThreadInServerSilo() )
  {
    RtlpLogCapabilityCheckLatency(&PerformanceCounter, &Source, v6, v8, v24, *HasCapability);
  }
  return v9;
}
