/*
 * XREFs of ?OnVisibleRealized@CStartMenuHost@@UEAAXXZ @ 0x180121710
 * Callers:
 *     ?_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z @ 0x1801154FC (-_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CStartMenuHost::OnVisibleRealized(CStartMenuHost *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 32LL))(*((_QWORD *)this + 23));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Host_VisibleRealized);
}
