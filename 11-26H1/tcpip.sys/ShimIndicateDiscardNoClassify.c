/*
 * XREFs of ShimIndicateDiscardNoClassify
 * Callers:
 *     NlShimFwLayerDirectClassify
 *     ShimIpDiscardV6
 *     ShimIpForwardDiscard
 *     WfpNlShimInspectvSwitchForwardDatagram
 * Callees:
 *     IndicateDropAudit
 *     IndicateVetoAudit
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
  {
    v7 = *(_QWORD *)(a4 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  }
  v11 = 0;
  v12[0] = 2;
  if ( a7 == 4 )
  {
    v11 = 4;
  }
  v13 = a6;
  v12[1] = v11;
  IndicateDropAudit(a1, a2, a3, v12, v7);
  if ( (a5 & 0x10000000) != 0 )
  {
    IndicateVetoAudit(a1, a2, a3, (__int64)v12);
  }
}
