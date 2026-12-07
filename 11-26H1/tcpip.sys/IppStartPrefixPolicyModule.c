/*
 * XREFs of IppStartPrefixPolicyModule
 * Callers:
 *     <none>
 * Callees:
 *     IppResetPrefixPolicy
 *     IppSetAllPrefixPolicyParametersHelper
 */

__int64 __fastcall IppStartPrefixPolicyModule(__int64 a1)
{
  void *v2; // rax
  int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-50h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  __int64 v8; // [rsp+40h] [rbp-30h]
  __int64 v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+60h] [rbp-10h]
  unsigned int v11; // [rsp+90h] [rbp+20h] BYREF
  __int64 v12; // [rsp+98h] [rbp+28h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+30h] BYREF

  v11 = 0;
  v2 = &DefaultPrefixPoliciesPreferIpv4;
  v13 = 0LL;
  if ( (byte_1402243A4 & 0x20) == 0 )
  {
    v2 = &DefaultPrefixPoliciesPreferIpv6;
  }
  v12 = 0LL;
  DefaultPrefixPolicies = v2;
  DefaultPrefixPoliciesCount = 9;
  KeInitializeSpinLock(&PrefixPolicyTable);
  LOBYTE(v10) = 0;
  LODWORD(v9) = 0;
  LODWORD(v8) = 0;
  LODWORD(v7) = 8;
  dword_140232C68 = 0;
  LODWORD(v6) = 20;
  NsiAllocateAndGetTable(
    0LL,
    *(_QWORD *)(a1 + 32),
    14LL,
    (__int64)&v13,
    v6,
    (__int64)&v12,
    v7,
    0LL,
    v8,
    0LL,
    v9,
    (__int64)&v11,
    v10);
  if ( v11 )
  {
    v4 = 0LL;
    do
    {
      v3 = IppSetAllPrefixPolicyParametersHelper(v13 + 20 * v4, v12 + 8 * v4, 2);
      if ( v3 < 0 )
      {
        break;
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < v11 );
  }
  else
  {
    v3 = -1073741275;
  }
  NsiFreeTable(v13, v12, 0LL, 0LL);
  if ( v3 < 0 )
  {
    IppResetPrefixPolicy();
  }
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x40u);
  return 0LL;
}
