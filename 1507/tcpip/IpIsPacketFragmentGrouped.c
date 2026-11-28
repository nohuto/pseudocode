/*
 * XREFs of IpIsPacketFragmentGrouped @ 0x1C016A0D8
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C0170160 (IpSecFwPacketsProcessing.c)
 *     IPSecInboundForwardDoTunnelProcessing @ 0x1C01F96B8 (IPSecInboundForwardDoTunnelProcessing.c)
 *     IPSecOutboundForwardDoTunnelProcessing @ 0x1C01FA5E8 (IPSecOutboundForwardDoTunnelProcessing.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C020EE1C (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

char __fastcall IpIsPacketFragmentGrouped(int a1, __int64 a2)
{
  int *v3; // rdi
  PVOID DataBuffer; // rax
  _BYTE v6[4]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v7[4]; // [rsp+54h] [rbp-54h] BYREF
  _BYTE v8[4]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v9[4]; // [rsp+5Ch] [rbp-4Ch] BYREF
  _BYTE v10[8]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE Storage[40]; // [rsp+70h] [rbp-38h] BYREF

  memset(Storage, 0, sizeof(Storage));
  v3 = &Ipv4Global;
  if ( a1 )
    v3 = &Ipv6Global;
  if ( !*((_BYTE *)v3 + 17483) )
    return 0;
  DataBuffer = NdisGetDataBuffer(*(PNET_BUFFER *)(a2 + 8), *((unsigned __int16 *)v3 + 21), Storage, 1u, 0);
  return (*((__int64 (__fastcall **)(__int64, PVOID, _BYTE *, _BYTE *, _BYTE *, _BYTE *, _BYTE *, _BYTE *))v3 + 27))(
           a2,
           DataBuffer,
           v11,
           v10,
           v6,
           v8,
           v9,
           v7);
}
