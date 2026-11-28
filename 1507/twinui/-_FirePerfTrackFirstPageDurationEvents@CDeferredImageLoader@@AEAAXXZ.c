/*
 * XREFs of ?_FirePerfTrackFirstPageDurationEvents@CDeferredImageLoader@@AEAAXXZ @ 0x1802C8E0C
 * Callers:
 *     ?_BeginDeferredImageUpdate@CDeferredImageLoader@@AEAAJXZ @ 0x1802C8A60 (-_BeginDeferredImageUpdate@CDeferredImageLoader@@AEAAJXZ.c)
 * Callees:
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     Template_qqq @ 0x180126CD4 (Template_qqq.c)
 */

void __fastcall CDeferredImageLoader::_FirePerfTrackFirstPageDurationEvents(CDeferredImageLoader *this)
{
  int *v1; // rax
  int v3; // edi
  int v4; // eax
  const EVENT_DESCRIPTOR *v5; // rdx
  __int64 v6; // rcx
  int v7; // r8d
  const EVENT_DESCRIPTOR *v8; // rdx

  v1 = (int *)*((_QWORD *)this + 8);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  if ( *((_QWORD *)this + 13) )
  {
    v4 = GetTickCount64() - *((_DWORD *)this + 26);
    if ( *((_DWORD *)this + 32) == 1 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400) != 0 )
      {
        v5 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Thumbnail_FirstPage;
        goto LABEL_15;
      }
    }
    else if ( *((_DWORD *)this + 32) == 2 )
    {
      if ( *((_DWORD *)this + 31) )
      {
        if ( *((_DWORD *)this + 31) == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x400) != 0 )
        {
          v5 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Save_Tile_FirstPage;
          goto LABEL_15;
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400) != 0 )
      {
        v5 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Tile_FirstPage;
LABEL_15:
        Template_qq(Microsoft_Windows_Immersive_ShellHandle, v5, v4, v3);
      }
    }
  }
  if ( *((_DWORD *)this + 30) && *((_QWORD *)this + 14) )
  {
    v7 = GetTickCount64() - *((_DWORD *)this + 28);
    if ( *((_DWORD *)this + 30) == 1 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400) == 0 )
        return;
      v8 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateLocal_FirstPage;
      goto LABEL_27;
    }
    if ( *((_DWORD *)this + 30) == 2 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400) == 0 )
        return;
      v8 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateHG_FirstPage;
      goto LABEL_27;
    }
    if ( *((_DWORD *)this + 30) == 3 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x400) != 0 )
    {
      v8 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateUNC_FirstPage;
LABEL_27:
      Template_qqq(v6, v8, v7, v3, *((_DWORD *)this + 32));
    }
  }
}
