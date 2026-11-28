/*
 * XREFs of ?_Show@CDragVisual@@AEAAX_N@Z @ 0x1804DD64C
 * Callers:
 *     ?Show@CDragVisual@@UEAAXXZ @ 0x1804DCD60 (-Show@CDragVisual@@UEAAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CDragVisual::_Show(HWND *this)
{
  int v2; // eax

  if ( !IsWindowVisible(this[23]) )
  {
    ShowWindow(this[23], 8);
    v2 = *((_DWORD *)this + 45);
    if ( v2 == 1 || v2 == 4 )
      (*((void (__fastcall **)(char *, _QWORD))this[8] + 10))((char *)this + 64, 0LL);
    if ( *((_BYTE *)this + 288) )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &DragVisual_Show_Info);
    }
  }
}
