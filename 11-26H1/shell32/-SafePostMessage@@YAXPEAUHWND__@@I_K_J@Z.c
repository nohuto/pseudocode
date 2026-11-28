/*
 * XREFs of ?SafePostMessage@@YAXPEAUHWND__@@I_K_J@Z @ 0x18017060C
 * Callers:
 *     ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ @ 0x1801705E0 (-_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z @ 0x18046CF40 (-UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SafePostMessage(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  if ( a1 )
    PostMessageW(a1, a2, a3, a4);
}
