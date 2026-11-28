/*
 * XREFs of ?OnExplorerReady@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x180415DF0
 * Callers:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x1804143D8 (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 */

__int64 __fastcall CTouchViewPerfTrackCallback::OnExplorerReady(CTouchViewPerfTrackCallback *this, int a2)
{
  const EVENT_DESCRIPTOR *v4; // rdx
  int v5; // ecx
  const EVENT_DESCRIPTOR *v6; // rdx
  int v7; // ecx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_PickerReady_Info);
  if ( *((_BYTE *)this + 27) )
  {
    *((_BYTE *)this + 27) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) == 0 )
      goto LABEL_13;
    v4 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateLocal_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 29) )
  {
    *((_BYTE *)this + 29) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) == 0 )
      goto LABEL_13;
    v4 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateHG_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 31) )
  {
    *((_BYTE *)this + 31) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    {
      v4 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateUNC_ViewComplete_Stop;
LABEL_12:
      Template_q(Microsoft_Windows_Immersive_ShellHandle, v4, a2);
    }
  }
LABEL_13:
  if ( *((_BYTE *)this + 25) )
  {
    v5 = *((_DWORD *)this + 4);
    *((_BYTE *)this + 25) = 0;
    if ( v5 )
    {
      if ( v5 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      {
        v6 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Save_Tile_ViewComplete_Stop;
LABEL_24:
        Template_q(Microsoft_Windows_Immersive_ShellHandle, v6, a2);
      }
    }
    else
    {
      v7 = *((_DWORD *)this + 5);
      if ( v7 )
      {
        if ( v7 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
        {
          v6 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Open_Thumbnail_ViewComplete_Stop;
          goto LABEL_24;
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      {
        v6 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Open_Tile_ViewComplete_Stop;
        goto LABEL_24;
      }
    }
  }
  return 0LL;
}
