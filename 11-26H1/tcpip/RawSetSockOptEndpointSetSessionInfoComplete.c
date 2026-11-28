/*
 * XREFs of RawSetSockOptEndpointSetSessionInfoComplete @ 0x1400E3CF0
 * Callers:
 *     RawSetSockOptEndpoint @ 0x1400E3DF8 (RawSetSockOptEndpoint.c)
 * Callees:
 *     RawDereferenceEndpoint @ 0x1400055C4 (RawDereferenceEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall RawSetSockOptEndpointSetSessionInfoComplete(PVOID P)
{
  (*((void (__fastcall **)(_QWORD))P + 2))(*((_QWORD *)P + 3));
  RawDereferenceEndpoint(*((volatile signed __int32 **)P + 1));
  ExFreePoolWithTag(P, 0x57456152u);
}
