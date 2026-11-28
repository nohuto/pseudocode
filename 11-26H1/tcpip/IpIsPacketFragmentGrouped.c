/*
 * XREFs of IpIsPacketFragmentGrouped @ 0x1401982E4
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14010CB40 (IpSecFwPacketsProcessing.c)
 *     IPSecInboundForwardDoTunnelProcessing @ 0x140268708 (IPSecInboundForwardDoTunnelProcessing.c)
 *     IPSecOutboundForwardDoTunnelProcessing @ 0x140268894 (IPSecOutboundForwardDoTunnelProcessing.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x14027C2C0 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IdpShouldSkipClassifyV6 @ 0x140288A00 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

char __fastcall IpIsPacketFragmentGrouped(int a1, __int64 a2)
{
  bool v2; // zf
  char v4; // cl
  __int64 *v5; // rdi
  unsigned __int16 v8; // cx
  PVOID DataBuffer; // rax
  __int64 (__fastcall *v10)(int, int, int, int, __int64, __int64, __int64, __int64, __int64); // r10
  int v11; // [rsp+50h] [rbp-19h] BYREF
  int v12; // [rsp+54h] [rbp-15h] BYREF
  int v13; // [rsp+58h] [rbp-11h] BYREF
  int v14; // [rsp+5Ch] [rbp-Dh] BYREF
  __int64 v15; // [rsp+60h] [rbp-9h] BYREF
  __int64 v16; // [rsp+68h] [rbp-1h] BYREF
  _OWORD Storage[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v18; // [rsp+90h] [rbp+27h]

  v14 = 0;
  v2 = a1 == 0;
  v18 = 0LL;
  v13 = 0;
  v4 = byte_1402226A7;
  v12 = 0;
  v5 = (__int64 *)&Ipv4Global;
  v11 = 0;
  if ( !v2 )
    v5 = &Ipv6Global;
  v16 = 0LL;
  v15 = 0LL;
  if ( a1 )
    v4 = byte_1402290A7;
  memset(Storage, 0, sizeof(Storage));
  if ( !v4 )
    return 0;
  v8 = word_14021D9C8;
  if ( a1 )
    v8 = word_1402243C8;
  DataBuffer = NdisGetDataBuffer(*(PNET_BUFFER *)(a2 + 8), v8, Storage, 1u, 0);
  v10 = off_14021DA78;
  if ( a1 )
    v10 = off_140224478;
  return v10(
           (int)v5,
           a2,
           (int)DataBuffer,
           (int)&v16,
           (__int64)&v15,
           (__int64)&v14,
           (__int64)&v13,
           (__int64)&v12,
           (__int64)&v11);
}
