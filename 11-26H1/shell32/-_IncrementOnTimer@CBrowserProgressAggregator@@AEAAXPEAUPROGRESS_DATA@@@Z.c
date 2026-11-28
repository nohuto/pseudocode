/*
 * XREFs of ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x180151534
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180078BE4 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 * Callees:
 *     _o_ceilf_0 @ 0x1802ABA78 (_o_ceilf_0.c)
 *     _o_expf_0 @ 0x1802ABA84 (_o_expf_0.c)
 *     _o_logf_0 @ 0x1802ABAC0 (_o_logf_0.c)
 */

void __fastcall CBrowserProgressAggregator::_IncrementOnTimer(
        CBrowserProgressAggregator *this,
        struct PROGRESS_DATA *a2)
{
  float v3; // xmm7_4
  float v4; // xmm0_4

  v3 = (float)(*((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 10));
  o_logf_0();
  GetTickCount();
  v4 = o_expf_0();
  *((_DWORD *)a2 + 5) = *((_DWORD *)a2 + 6) - (int)o_ceilf_0(v4 * v3);
}
