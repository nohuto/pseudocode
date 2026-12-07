/*
 * XREFs of IPsecFwdStateComputeHashSignature
 * Callers:
 *     IPsecCreateFwdStateHelper
 *     IPsecGetFwdStateEntry
 * Callees:
 *     WfpFinalHash
 *     WfpInitializeHashContext
 *     WfpUpdateHash
 */

__int64 __fastcall IPsecFwdStateComputeHashSignature(_DWORD *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  int v4; // r10d
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  WfpInitializeHashContext(&v6);
  WfpUpdateHash((__int64)a1, 4u, &v6);
  v2 = 4;
  if ( *a1 != 4 )
  {
    v2 = 16;
  }
  WfpUpdateHash((__int64)(a1 + 1), v2, &v6);
  v3 = 2LL;
  if ( v4 != 4 )
  {
    v3 = 5LL;
  }
  WfpUpdateHash((__int64)&a1[v3], v2, &v6);
  return WfpFinalHash((__int64)&v6);
}
