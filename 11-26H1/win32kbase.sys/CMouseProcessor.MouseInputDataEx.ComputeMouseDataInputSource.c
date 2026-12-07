/*
 * XREFs of ?ComputeMouseDataInputSource@MouseInputDataEx@CMouseProcessor@@QEBAXPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUMouseInputProcessingState@@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CMouseProcessor::MouseInputDataEx::ComputeMouseDataInputSource(
        CMouseProcessor::MouseInputDataEx *this,
        struct tagINPUT_MESSAGE_SOURCE *a2)
{
  __int16 v2; // ax
  int v3; // eax

  if ( *((_DWORD *)this + 26) == 1 || *((_DWORD *)this + 26) == 2 )
  {
    a2->deviceType = IMDT_MOUSE;
    goto LABEL_15;
  }
  if ( (unsigned int)(*((_DWORD *)this + 26) - 3) < 2 )
  {
    a2->deviceType = IMDT_UNAVAILABLE;
LABEL_15:
    a2->originId = IMO_SYSTEM;
    return;
  }
  v2 = *((_WORD *)this + 1);
  if ( (v2 & 0x10) != 0 )
  {
    a2->deviceType = IMDT_TOUCH;
  }
  else if ( (v2 & 0x40) != 0 )
  {
    a2->deviceType = IMDT_PEN;
  }
  else if ( (v2 & 0x80u) != 0 )
  {
    a2->deviceType = IMDT_TOUCHPAD|IMDT_MOUSE;
  }
  else
  {
    a2->deviceType = (v2 & 0x200 | 0x20u) >> 4;
  }
  v3 = *((_DWORD *)this + 22);
  if ( (v3 & 0x40) != 0 )
  {
    a2->originId = IMO_HARDWARE;
  }
  else if ( (v3 & 0x10) != 0 )
  {
    a2->originId = IMO_INJECTED;
  }
  else
  {
    a2->originId = IMO_UNAVAILABLE;
  }
}
