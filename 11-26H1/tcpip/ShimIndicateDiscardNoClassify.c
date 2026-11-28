/*
 * XREFs of ShimIndicateDiscardNoClassify @ 0x14010C5E0
 * Callers:
 *     ShimIpDiscardV6 @ 0x140075334 (ShimIpDiscardV6.c)
 *     ShimIpForwardDiscard @ 0x1400755B8 (ShimIpForwardDiscard.c)
 *     NlShimFwLayerDirectClassify @ 0x1401727B0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x140172FD4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x140171B78 (IndicateVetoAudit.c)
 */

void __fastcall ShimIndicateDiscardNoClassify(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7)
{
  __int64 v7; // rax
  int v11; // edx
  int v12[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]

  v7 = 0LL;
  if ( a4 )
    v7 = *(_QWORD *)(a4 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  v11 = 0;
  v12[0] = 2;
  if ( a7 == 4 )
    v11 = 4;
  v13 = a6;
  v12[1] = v11;
  IndicateDropAudit(a1, a2, a3, v12, v7);
  if ( (a5 & 0x10000000) != 0 )
    IndicateVetoAudit(a1, a2, a3, v12);
}
