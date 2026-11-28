/*
 * XREFs of IppPerformDeferredAhProcessing @ 0x14013313C
 * Callers:
 *     IppAhProcessPacket @ 0x140132E10 (IppAhProcessPacket.c)
 *     Ipv6pAuthenticateOptions @ 0x1401A98C0 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1401A9A00 (Ipv6pAuthenticateRoutingHeader.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppPerformDeferredAhProcessing(
        __int64 a1,
        __int64 a2,
        void *a3,
        char a4,
        unsigned __int8 a5,
        char a6)
{
  void *v6; // rdi
  unsigned int v8; // esi

  v6 = a3;
  LOBYTE(a3) = a6;
  v8 = (*(__int64 (__fastcall **)(__int64, void *, void *))(a1 + 72LL * a5 + 536))(a2, v6, a3);
  if ( a4 )
    ExFreePoolWithTag(v6, 0);
  return v8;
}
