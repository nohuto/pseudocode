/*
 * XREFs of DestroyUdpConnectRedirectCallbackContext
 * Callers:
 *     ReleaseUdpConnectRedirectCallbackContext
 *     UdpConnectRedirectCallbackContinue
 * Callees:
 *     <none>
 */

void __fastcall DestroyUdpConnectRedirectCallbackContext(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[3];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'truC');
  }
  ExFreePoolWithTag(P, 'truC');
}
