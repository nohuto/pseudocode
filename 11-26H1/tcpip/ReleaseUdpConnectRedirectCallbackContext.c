/*
 * XREFs of ReleaseUdpConnectRedirectCallbackContext @ 0x14016C2B0
 * Callers:
 *     UdpConnectRedirectCallbackContinue @ 0x1400B0364 (UdpConnectRedirectCallbackContinue.c)
 * Callees:
 *     DestroyUdpConnectRedirectCallbackContext @ 0x140111480 (DestroyUdpConnectRedirectCallbackContext.c)
 */

void __fastcall ReleaseUdpConnectRedirectCallbackContext(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax

  v1 = _InterlockedExchangeAdd64(a1, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( v2 )
  {
    if ( v3 )
      __fastfail(0xEu);
    DestroyUdpConnectRedirectCallbackContext(a1);
  }
}
