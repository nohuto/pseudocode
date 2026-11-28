/*
 * XREFs of ext_ms_win_mpr_multipleproviderrouter_l1_1_0_DoBroadcastSystemMessageWorker @ 0x1800783C0
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006DE30 (ColorRGBToHLS.c)
 */

void __fastcall ext_ms_win_mpr_multipleproviderrouter_l1_1_0_DoBroadcastSystemMessageWorker(
        COLORREF a1,
        WORD *a2,
        WORD *a3,
        WORD *a4)
{
  ColorRGBToHLS(a1, a2, a3, a4);
}
