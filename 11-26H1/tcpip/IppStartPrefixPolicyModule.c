/*
 * XREFs of IppStartPrefixPolicyModule @ 0x140199190
 * Callers:
 *     <none>
 * Callees:
 *     IppResetPrefixPolicy @ 0x140198F64 (IppResetPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x140198FEC (IppSetAllPrefixPolicyParametersHelper.c)
 */

__int64 __fastcall IppStartPrefixPolicyModule(__int64 a1)
{
  void *v2; // rax
  int v3; // edi
  __int64 v4; // rbx
  unsigned int v6; // [rsp+90h] [rbp+20h] BYREF
  __int64 v7; // [rsp+98h] [rbp+28h] BYREF
  __int64 v8; // [rsp+A0h] [rbp+30h] BYREF

  v6 = 0;
  v2 = &DefaultPrefixPoliciesPreferIpv4;
  v8 = 0LL;
  if ( (byte_1402243A4 & 0x20) == 0 )
    v2 = &DefaultPrefixPoliciesPreferIpv6;
  v7 = 0LL;
  DefaultPrefixPolicies = v2;
  DefaultPrefixPoliciesCount = 9;
  KeInitializeSpinLock(&PrefixPolicyTable);
  dword_140232C68 = 0;
  NsiAllocateAndGetTable(0LL, *(_QWORD *)(a1 + 32), 14LL, &v8, 20, &v7, 8, 0LL, 0, 0LL, 0, &v6, 0);
  if ( v6 )
  {
    v4 = 0LL;
    do
    {
      v3 = IppSetAllPrefixPolicyParametersHelper(v8 + 20 * v4, v7 + 8 * v4, 2);
      if ( v3 < 0 )
        break;
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < v6 );
  }
  else
  {
    v3 = -1073741275;
  }
  NsiFreeTable(v8, v7, 0LL, 0LL);
  if ( v3 < 0 )
    IppResetPrefixPolicy();
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x40u);
  return 0LL;
}
