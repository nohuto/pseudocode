/*
 * XREFs of ?OnExplorerReady@CBasketViewPerfTrackCallback@@MEAAJI@Z @ 0x180431A50
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CBasketViewPerfTrackCallback::OnExplorerReady(CBasketViewPerfTrackCallback *this)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_Basket_Ready_Info);
  return 0LL;
}
