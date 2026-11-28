/*
 * XREFs of ?_FireEtwStartEvent@CDevicesFlow@@EEAAXXZ @ 0x1802FB180
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

void __fastcall CDevicesFlow::_FireEtwStartEvent(CDevicesFlow *this, __int64 a2, __int64 a3)
{
  const EVENT_DESCRIPTOR *v3; // rdx
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 288) )
  {
    if ( *((_DWORD *)this + 12) == 255 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
        return;
      v3 = (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayHierarchyUI_Start;
      goto LABEL_8;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ConnectCharm_DisplayUI_Start,
        0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v3 = (const EVENT_DESCRIPTOR *)&ConnectCharm_DisplayUI_EndToEnd_Start;
LABEL_8:
        McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v3, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v4);
      }
    }
  }
}
