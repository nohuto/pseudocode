/*
 * XREFs of ?DUI_SafeSyncDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180378BFC
 * Callers:
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180251CAC (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x180252884 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall DUI_SafeSyncDestroyElement(struct DirectUI::Element **a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DirectUI::Element::Destroy(v2, 0);
    *a1 = 0LL;
  }
}
