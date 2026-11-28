/*
 * XREFs of ?WalkComplete@CSendToMenu@@UEAAJJ@Z @ 0x1804999B0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 */

__int64 __fastcall CSendToMenu::WalkComplete(CSendToMenu *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &SendTo_Populate_Stop);
  return 0LL;
}
