/*
 * XREFs of ?SetItemCollection@CTileHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1802A3BE0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetPresentationModeForCurrentView@CTileHost@@AEAAJW4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z @ 0x1802A4AEC (-_SetPresentationModeForCurrentView@CTileHost@@AEAAJW4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z.c)
 */

__int64 __fastcall CTileHost::SetItemCollection(CTileHost *this, struct IItemCollection *a2, __int64 a3, __int64 a4)
{
  int v6; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Host_SetItemCollection_Start);
  v6 = CTileHost::_SetPresentationModeForCurrentView((char *)this - 80, 0LL, a3, a4);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(_QWORD, struct IItemCollection *))(**((_QWORD **)this + 12) + 40LL))(
           *((_QWORD *)this + 12),
           a2);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Host_SetItemCollection_Stop);
  return (unsigned int)v6;
}
