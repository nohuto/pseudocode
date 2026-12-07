/*
 * XREFs of PopCapabilityCheck
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     RtlCapabilityCheck
 */

BOOLEAN __fastcall PopCapabilityCheck(wchar_t *a1)
{
  wchar_t *v1; // r8
  BOOLEAN v2; // dl
  __int64 v3; // r9
  NTSTATUS v4; // eax
  UNICODE_STRING CapabilityName; // [rsp+20h] [rbp-18h] BYREF
  BOOLEAN HasCapability; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1;
  HasCapability = 0;
  v2 = 0;
  if ( a1 )
  {
    CapabilityName = 0LL;
    v3 = 0x7FFFLL;
    while ( *a1 )
    {
      ++a1;
      if ( !--v3 )
      {
        return v2;
      }
    }
    CapabilityName.Buffer = v1;
    CapabilityName.Length = 2 * (0x7FFF - v3);
    CapabilityName.MaximumLength = CapabilityName.Length + 2;
    v4 = RtlCapabilityCheck(0LL, &CapabilityName, &HasCapability);
    v2 = HasCapability;
    if ( v4 < 0 )
    {
      return 0;
    }
  }
  return v2;
}
