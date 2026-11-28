/*
 * XREFs of SHSimulateDropWithSite @ 0x1804EA200
 * Callers:
 *     SHSimulateDropOnClsid @ 0x18020F050 (SHSimulateDropOnClsid.c)
 *     SimulateDropWithPasteSucceeded @ 0x18020F58C (SimulateDropWithPasteSucceeded.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023DCF0 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHSimulateDropWithSite(
        IUnknown *punk,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        IUnknown *punkSite)
{
  unsigned int v9; // esi

  if ( punkSite )
    IUnknown_SetSite(punk, punkSite);
  CoAllowSetForegroundWindow(punk, 0LL);
  v9 = SHSimulateDrop(punk, a2, a3, 0LL, a5);
  if ( punkSite )
    IUnknown_SetSite(punk, 0LL);
  return v9;
}
