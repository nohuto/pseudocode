/*
 * XREFs of ?FireEtwEndEvent@SharingUI@@UEAAXJ@Z @ 0x18048E900
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 */

void __fastcall SharingUI::FireEtwEndEvent(SharingUI *this)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_InitUI_Stop);
}
