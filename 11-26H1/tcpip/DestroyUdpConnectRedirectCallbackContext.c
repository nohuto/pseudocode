/*
 * XREFs of DestroyUdpConnectRedirectCallbackContext @ 0x140111480
 * Callers:
 *     UdpConnectRedirectCallbackContinue @ 0x1400B0364 (UdpConnectRedirectCallbackContinue.c)
 *     ReleaseUdpConnectRedirectCallbackContext @ 0x14016C2B0 (ReleaseUdpConnectRedirectCallbackContext.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyUdpConnectRedirectCallbackContext(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[3];
  if ( v2 )
    ExFreePoolWithTag(v2, 0x74727543u);
  ExFreePoolWithTag(P, 0x74727543u);
}
