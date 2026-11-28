/*
 * XREFs of IppSwitchToUserConfiguredPrefixPolicies @ 0x1C016F358
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C016F218 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 */

__int64 IppSwitchToUserConfiguredPrefixPolicies()
{
  __int64 v0; // r8
  __int64 result; // rax
  int v2; // ebx

  dword_1C01C2DB0 = 0;
  qword_1C01C2DB8 = 0LL;
  qword_1C01C2DB8 = ExAllocatePoolWithTag((POOL_TYPE)512, 28LL * (unsigned int)DefaultPrefixPoliciesCount, 0x70707049u);
  if ( qword_1C01C2DB8 )
  {
    v2 = DefaultPrefixPoliciesCount;
    memmove(qword_1C01C2DB8, DefaultPrefixPolicies, 28LL * (unsigned int)DefaultPrefixPoliciesCount);
    result = 0LL;
    dword_1C01C2DB0 = v2;
  }
  else
  {
    if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(0LL, &TCPIP_MEMORY_FAILURES, v0, L"policies (IPNG)");
    dword_1C01C2DB0 = DefaultPrefixPoliciesCount;
    qword_1C01C2DB8 = DefaultPrefixPolicies;
    return 3221225626LL;
  }
  return result;
}
