/*
 * XREFs of IPSecReleaseOwnerShipKeyModuleBlob
 * Callers:
 *     IPsecCopyIPsecIdPublicToInternal
 *     IPSecCopyKeyModuleBlob
 *     IPSecDetermineSaMatchInbound
 *     IPSecDetermineSaMatchOutbound
 *     IPsecFreeIPsecId
 *     IPSecInitiateTransportKeying
 *     IPSecInitiateTunnelKeying
 * Callees:
 *     WfpNamedPoolFree
 */

__int64 __fastcall IPSecReleaseOwnerShipKeyModuleBlob(PVOID **a1)
{
  PVOID *v1; // rbx
  __int64 result; // rax
  PVOID *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v4 = v1;
  if ( v1 )
  {
    WfpNamedPoolFree('bmkI', v1 + 1);
    WfpNamedPoolFree('bmkI', v1 + 3);
    result = WfpNamedPoolFree('bmkI', (PVOID *)&v4);
    *a1 = 0LL;
  }
  return result;
}
