/*
 * XREFs of ?OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x180415D10
 * Callers:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x1804143D8 (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CTouchViewPerfTrackCallback::OnExplorerDisplayed(CTouchViewPerfTrackCallback *this)
{
  const EVENT_DESCRIPTOR *v2; // rdx
  int v3; // ecx
  const EVENT_DESCRIPTOR *v4; // rdx
  int v5; // ecx

  if ( *((_BYTE *)this + 26) )
  {
    *((_BYTE *)this + 26) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) == 0 )
      goto LABEL_11;
    v2 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateLocal_Responsive_Stop;
    goto LABEL_10;
  }
  if ( *((_BYTE *)this + 28) )
  {
    *((_BYTE *)this + 28) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) == 0 )
      goto LABEL_11;
    v2 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateHG_Responsive_Stop;
    goto LABEL_10;
  }
  if ( *((_BYTE *)this + 30) )
  {
    *((_BYTE *)this + 30) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    {
      v2 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateUNC_Responsive_Stop;
LABEL_10:
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v2);
    }
  }
LABEL_11:
  if ( *((_BYTE *)this + 24) )
  {
    v3 = *((_DWORD *)this + 4);
    *((_BYTE *)this + 24) = 0;
    if ( v3 )
    {
      if ( v3 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      {
        v4 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Save_Tile_Responsive_Stop;
LABEL_22:
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v4);
      }
    }
    else
    {
      v5 = *((_DWORD *)this + 5);
      if ( v5 )
      {
        if ( v5 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
        {
          v4 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Open_Thumbnail_Responsive_Stop;
          goto LABEL_22;
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      {
        v4 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Open_Tile_Responsive_Stop;
        goto LABEL_22;
      }
    }
  }
  return 0LL;
}
