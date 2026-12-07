/*
 * XREFs of IppIsInvalidSourceAddressStrict
 * Callers:
 *     IppSetAllMulticastForwardingParameters
 *     Ipv4pReceiveRoutingHeader
 *     Ipv4pValidateRoutingHeaderForSend
 * Callees:
 *     _guard_dispatch_icall
 *     INET_IS_ADDR_LOOPBACK
 */

char __fastcall IppIsInvalidSourceAddressStrict(__int64 a1, const void *a2)
{
  BOOLEAN v4; // al
  int v5; // r8d
  char v6; // cl

  (*(void (__fastcall **)(const void *))(a1 + 176))(a2);
  v4 = INET_IS_ADDR_LOOPBACK(*(_WORD *)(a1 + 28), a2);
  v6 = 1;
  if ( !v4 && (v5 < 0 || v5 == 1) )
  {
    return 0;
  }
  return v6;
}
