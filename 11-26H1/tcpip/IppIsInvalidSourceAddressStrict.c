/*
 * XREFs of IppIsInvalidSourceAddressStrict @ 0x14019613C
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1401964DC (IppSetAllMulticastForwardingParameters.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x1401A5970 (Ipv4pValidateRoutingHeaderForSend.c)
 * Callees:
 *     INET_IS_ADDR_LOOPBACK @ 0x14008CD60 (INET_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

char __fastcall IppIsInvalidSourceAddressStrict(__int64 a1, __int64 a2)
{
  bool v4; // al
  int v5; // r8d
  char v6; // cl

  (*(void (__fastcall **)(__int64))(a1 + 176))(a2);
  v4 = INET_IS_ADDR_LOOPBACK(*(_WORD *)(a1 + 28), a2);
  v6 = 1;
  if ( !v4 && (v5 < 0 || v5 == 1) )
    return 0;
  return v6;
}
