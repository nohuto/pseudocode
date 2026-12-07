/*
 * XREFs of ?ProcessBackChannelMessage@CWindowList@@UEAAJPEBUMIL_MESSAGE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnNotifyRoundTripReply@CLivePreview@@QEAA_NI@Z
 *     ?PostStartAnimations@CDesktopManager@@QEAAJXZ
 *     ?ProcessDeviceStateChangeNotification@CWindowList@@AEAAJW4Enum@MilCompositionDeviceState@@@Z
 */

__int64 __fastcall CWindowList::ProcessBackChannelMessage(CWindowList *this, const struct MIL_MESSAGE *a2, __int64 a3)
{
  unsigned int v3; // ebx
  signed __int32 started; // eax
  unsigned int v6; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( *(_DWORD *)a2 == 8 )
  {
    if ( !CLivePreview::OnNotifyRoundTripReply(
            *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
            *((_DWORD *)a2 + 2),
            a3) )
    {
      started = CDesktopManager::PostStartAnimations(CDesktopManager::s_pDesktopManagerInstance);
      v3 = started;
      if ( started < 0 )
      {
        v6 = 1853;
LABEL_9:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, v6, 0LL);
      }
    }
  }
  else if ( *(_DWORD *)a2 == 5 )
  {
    started = CWindowList::ProcessDeviceStateChangeNotification(this, *((_DWORD *)a2 + 3));
    v3 = started;
    if ( started < 0 )
    {
      v6 = 1858;
      goto LABEL_9;
    }
  }
  else
  {
    v3 = -2147418113;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8000FFFF, 0x746u, 0LL);
  }
  return v3;
}
