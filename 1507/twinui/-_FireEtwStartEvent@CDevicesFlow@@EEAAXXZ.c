/*
 * XREFs of ?_FireEtwStartEvent@CDevicesFlow@@EEAAXXZ @ 0x1804744E0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 */

void __fastcall CDevicesFlow::_FireEtwStartEvent(CDevicesFlow *this)
{
  const EVENT_DESCRIPTOR *v1; // rdx

  if ( *((_BYTE *)this + 280) )
  {
    if ( *((_DWORD *)this + 10) == 255 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) == 0 )
        return;
      v1 = (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayHierarchyUI_Start;
      goto LABEL_8;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    {
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_Start, 0);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      {
        v1 = (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayUI_EndToEnd_Start;
LABEL_8:
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v1);
      }
    }
  }
}
