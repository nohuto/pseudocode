/*
 * XREFs of ?CheckCapabilityFromImpersonationToken@CallerIdentity@@YAJPEAXPEBGPEA_N@Z
 * Callers:
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

__int64 __fastcall CallerIdentity::CheckCapabilityFromImpersonationToken(
        CallerIdentity *this,
        void *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  *(_BYTE *)a3 = 0;
  LOBYTE(v8) = 0;
  v5 = CapabilityCheck((__int64)this, (__int64)L"expandedResources", (__int64)&v8);
  if ( v5 < 0 )
  {
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xE,
             (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
             (const char *)(unsigned int)v5);
  }
  *(_BYTE *)a3 = (_BYTE)v8 != 0;
  return 0LL;
}
