/*
 * XREFs of RtlDeriveCapabilitySidsFromName
 * Callers:
 *     RtlCapabilityCheck
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     RtlPrefixUnicodeString
 *     RtlpSysVolFree
 *     RtlUpcaseUnicodeString
 *     SymCryptSha256
 */

NTSTATUS RtlDeriveCapabilitySidsFromName(PUNICODE_STRING UnicodeString, PSID CapabilityGroupSid, PSID CapabilitySid)
{
  NTSTATUS result; // eax
  __int128 v7; // xmm6
  __int128 v8; // xmm7
  unsigned int v9; // edi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-88h] BYREF
  _OWORD v11[2]; // [rsp+30h] [rbp-78h] BYREF

  DestinationString = 0LL;
  if ( !UnicodeString || !CapabilityGroupSid || !CapabilitySid )
  {
    __fastfail(5u);
  }
  *(_OWORD *)CapabilitySid = 0LL;
  *((_OWORD *)CapabilitySid + 1) = 0LL;
  *((_OWORD *)CapabilitySid + 2) = 0LL;
  *(_OWORD *)CapabilityGroupSid = 0LL;
  *((_OWORD *)CapabilityGroupSid + 1) = 0LL;
  *(_OWORD *)((char *)CapabilityGroupSid + 28) = 0LL;
  result = RtlUpcaseUnicodeString(&DestinationString, UnicodeString, 1u);
  if ( result >= 0 )
  {
    SymCryptSha256((unsigned int *)DestinationString.Buffer, DestinationString.Length, v11);
    v7 = v11[0];
    *(_DWORD *)((char *)CapabilityGroupSid + 2) = RtlpNtAuthority;
    v8 = v11[1];
    *((_WORD *)CapabilityGroupSid + 3) = 1280;
    *(_WORD *)CapabilityGroupSid = 2305;
    *((_DWORD *)CapabilityGroupSid + 2) = 32;
    *(_OWORD *)((char *)CapabilityGroupSid + 12) = v7;
    *(_OWORD *)((char *)CapabilityGroupSid + 28) = v8;
    v9 = 0;
    while ( v9 < 0xC )
    {
      if ( DestinationString.Length == *((unsigned __int16 *)&RtlpLegacyApplicationCapabilityNames + 8 * v9) )
      {
        if ( !memcmp(
                DestinationString.Buffer,
                *((const void **)&RtlpLegacyApplicationCapabilityNames + 2 * v9 + 1),
                DestinationString.Length) )
        {
          *(_SID_IDENTIFIER_AUTHORITY *)((char *)CapabilitySid + 2) = RtlpAppPackageAuthority;
          *(_WORD *)CapabilitySid = 513;
          *((_DWORD *)CapabilitySid + 2) = 3;
          *((_DWORD *)CapabilitySid + 3) = v9 + 1;
          break;
        }
        ++v9;
      }
      else
      {
        ++v9;
      }
    }
    if ( DestinationString.Buffer )
    {
      RtlpSysVolFree(DestinationString.Buffer);
    }
    if ( v9 == 12 )
    {
      *(_SID_IDENTIFIER_AUTHORITY *)((char *)CapabilitySid + 2) = RtlpAppPackageAuthority;
      *(_WORD *)CapabilitySid = 2561;
      *((_DWORD *)CapabilitySid + 2) = 3;
      *((_DWORD *)CapabilitySid + 3) = RtlPrefixUnicodeString(&String1, UnicodeString, 1u) != 0 ? 0x10000 : 1024;
      *((_OWORD *)CapabilitySid + 1) = v7;
      *((_OWORD *)CapabilitySid + 2) = v8;
    }
    return 0;
  }
  return result;
}
