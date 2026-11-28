/*
 * XREFs of WfpReinjectTunnelPacketTL @ 0x140154C74
 * Callers:
 *     WfpReinjectTunnelPacket @ 0x1400D7BBC (WfpReinjectTunnelPacket.c)
 * Callees:
 *     WfpAleAcquireStackEndpoint @ 0x1400AD8E0 (WfpAleAcquireStackEndpoint.c)
 *     IppInspectInjectTlSend @ 0x1400B5E20 (IppInspectInjectTlSend.c)
 *     IppInspectLookupNlClientFlags @ 0x14010C590 (IppInspectLookupNlClientFlags.c)
 *     WfpAleReleaseStackEndpoint @ 0x14010EBA0 (WfpAleReleaseStackEndpoint.c)
 *     WfpAleLookupNlSessionState @ 0x140114B20 (WfpAleLookupNlSessionState.c)
 */

__int64 __fastcall WfpReinjectTunnelPacketTL(__int64 a1)
{
  volatile signed __int32 *v2; // rsi
  __int64 v3; // rdx
  char v4; // bp
  int v5; // r14d
  __int64 v6; // rcx
  int v7; // edi
  char v8; // al
  __int64 v9; // r8
  int v11; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+10h] BYREF

  v11 = 0;
  v2 = (volatile signed __int32 *)WfpAleAcquireStackEndpoint(*(_DWORD **)(a1 + 88), (unsigned int *)&v11);
  if ( v2 )
  {
    v3 = *(_QWORD *)(a1 + 88);
    v12 = 0LL;
    v4 = (*(_DWORD *)(v3 + 48) & 0x10) != 0;
    v5 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 52LL);
    v6 = (unsigned int)-*(_DWORD *)(a1 + 48);
    LOWORD(v6) = *(_DWORD *)(a1 + 48) != 0 ? 23 : 2;
    v7 = WfpAleLookupNlSessionState(v6, *(_QWORD *)(a1 + 88), &v12);
    if ( v7 >= 0 )
    {
      v8 = IppInspectLookupNlClientFlags(*(_DWORD *)(a1 + 48), *(_DWORD *)(a1 + 96), v4);
      if ( (v5 & 0x10) != 0 )
        v9 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 472LL);
      else
        v9 = 0LL;
      IppInspectInjectTlSend(
        *(_DWORD *)(a1 + 48),
        v8,
        *(_QWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 104),
        *(_DWORD *)(a1 + 112),
        v12,
        v9,
        a1 + 52,
        *(_DWORD *)(a1 + 100),
        *(_DWORD *)(a1 + 96),
        *(_QWORD *)(a1 + 88),
        *(_DWORD *)(a1 + 80),
        v4,
        *(void **)(a1 + 120),
        *(_DWORD *)(a1 + 128));
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    WfpAleReleaseStackEndpoint(v2, v11);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v7;
}
