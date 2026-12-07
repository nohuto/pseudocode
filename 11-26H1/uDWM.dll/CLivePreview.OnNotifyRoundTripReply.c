/*
 * XREFs of ?OnNotifyRoundTripReply@CLivePreview@@QEAA_NI@Z
 * Callers:
 *     ?ProcessBackChannelMessage@CWindowList@@UEAAJPEBUMIL_MESSAGE@@@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0q_EtwEventWriteTransfer
 */

char __fastcall CLivePreview::OnNotifyRoundTripReply(CLivePreview *this, int a2, __int64 a3)
{
  char v3; // bl
  __int64 v6; // rcx
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( a2 == *((_DWORD *)this + 106) )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        &Microsoft_Windows_Dwm_Udwm_Provider_Context,
        &UdwmLivePreviewAnimation_Stop,
        a3,
        1u,
        &v7);
    }
    *((_DWORD *)this + 106) = -1;
    return 1;
  }
  if ( a2 == *((_DWORD *)this + 107) )
  {
    if ( !GetSystemMetrics(8193) && (Microsoft_Windows_Dwm_UdwmEnableBits & 4) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(
        v6,
        &PerfTrack_UdwmLivePreviewAnimation_FirstFrameFinished_Info,
        *((unsigned int *)this + 50));
    }
    *((_DWORD *)this + 107) = -1;
    return 1;
  }
  return v3;
}
