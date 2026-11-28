/*
 * XREFs of ?FireEtwEndEvent@DeviceHierarchy@@UEAAXJ@Z @ 0x1805A6080
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 */

void __fastcall DeviceHierarchy::FireEtwEndEvent(DeviceHierarchy *this)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayHierarchyUI_Stop);
}
