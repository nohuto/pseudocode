/*
 * XREFs of ?OnVisibleRealized@CTileHost@@UEAAXXZ @ 0x1802A3660
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::OnVisibleRealized(CTileHost *this)
{
  if ( !*((_BYTE *)this + 112) )
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 21) + 40LL))(
      *((_QWORD *)this + 21),
      3LL,
      11LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Host_VisibleRealized);
}
