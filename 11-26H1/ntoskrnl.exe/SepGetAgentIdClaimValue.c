/*
 * XREFs of SepGetAgentIdClaimValue
 * Callers:
 *     NtQueryInformationToken
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepQuerySecurityAttributeAndValues
 *     memset_0
 *     RtlInitUnicodeString
 */

__int64 __fastcall SepGetAgentIdClaimValue(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-29h] BYREF
  _DWORD v8[2]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v9; // [rsp+38h] [rbp-11h]
  UNICODE_STRING v10; // [rsp+40h] [rbp-9h]
  __int16 v11; // [rsp+50h] [rbp+7h]
  int v12; // [rsp+58h] [rbp+Fh]
  _OWORD *v13; // [rsp+60h] [rbp+17h]

  v8[1] = 0;
  memset_0(v8, 0, 0x44uLL);
  v4 = *(_QWORD *)(a1 + 1096);
  DestinationString = 0LL;
  if ( !v4 || !*(_QWORD *)(v4 + 576) )
  {
    return 3221226021LL;
  }
  RtlInitUnicodeString(&DestinationString, L"WIN://SYSAGENTID");
  memset_0(v8, 0, 0x48uLL);
  v5 = *(_QWORD *)(a1 + 1096);
  v8[0] = 3;
  v9 = *(_QWORD *)(v5 + 576);
  v10 = DestinationString;
  result = AuthzBasepQuerySecurityAttributeAndValues((__int64)v8);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( v11 != 3 || !v12 || !v13 )
  {
    return 3221226021LL;
  }
  result = 0LL;
  *a2 = *v13;
  return result;
}
