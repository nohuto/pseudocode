/*
 * XREFs of ?_BeginDeferredImageUpdate@CDeferredImageLoader@@AEAAJXZ @ 0x1802C8A60
 * Callers:
 *     ?OnTileImageCompletion@CDeferredImageLoader@@UEAAJXZ @ 0x1802C8680 (-OnTileImageCompletion@CDeferredImageLoader@@UEAAJXZ.c)
 *     ?OnTilesRealized@CDeferredImageLoader@@UEAAJW4GRID_REALIZED_SET_OPTIONS@@@Z @ 0x1802C86A0 (-OnTilesRealized@CDeferredImageLoader@@UEAAJW4GRID_REALIZED_SET_OPTIONS@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     ?_BeginVisibleTilesRefresh@CDeferredImageLoader@@AEAAJXZ @ 0x1802C8CCC (-_BeginVisibleTilesRefresh@CDeferredImageLoader@@AEAAJXZ.c)
 *     ?_FirePerfTrackFirstPageDurationEvents@CDeferredImageLoader@@AEAAXXZ @ 0x1802C8E0C (-_FirePerfTrackFirstPageDurationEvents@CDeferredImageLoader@@AEAAXXZ.c)
 *     ?_LoadDeferredImage@CDeferredImageLoader@@AEAAJIW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x1802C8F28 (-_LoadDeferredImage@CDeferredImageLoader@@AEAAJIW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z.c)
 *     ?_UpdateScrollDirection@CDeferredImageLoader@@AEAAXXZ @ 0x1802C8FD4 (-_UpdateScrollDirection@CDeferredImageLoader@@AEAAXXZ.c)
 */

__int64 __fastcall CDeferredImageLoader::_BeginDeferredImageUpdate(CDeferredImageLoader *this)
{
  int v2; // esi
  int v3; // r12d
  int v4; // r15d
  char v5; // bl
  unsigned int v6; // r15d
  unsigned int v8; // [rsp+60h] [rbp+40h] BYREF
  char v9; // [rsp+68h] [rbp+48h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 81) )
  {
    if ( *((_BYTE *)this + 82) )
      return (unsigned int)CDeferredImageLoader::_BeginVisibleTilesRefresh(this);
    CDeferredImageLoader::_UpdateScrollDirection(this);
    if ( !*((_DWORD *)this + 22) )
    {
      *((_DWORD *)this + 22) = 1;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_View_FirstPage_Start);
    }
    v3 = -1;
    v4 = -1;
    v8 = *((_DWORD *)this + 18);
    while ( v4 != v8 && !*((_BYTE *)this + 81) )
    {
      if ( (unsigned int)CSet<unsigned int>::Contains((__int64 *)this + 8, (__int64)&v8) )
      {
        v5 = 0;
        if ( !*((_DWORD *)this + 23) )
        {
          if ( *((_DWORD *)this + 22) == 1 )
          {
            *((_DWORD *)this + 22) = 2;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, (const EVENT_DESCRIPTOR *)"\v\b");
            CDeferredImageLoader::_FirePerfTrackFirstPageDurationEvents(this);
          }
          *((_DWORD *)this + 23) = 1;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_View_Prefetch_Start);
        }
      }
      else
      {
        v5 = 1;
      }
      v2 = CDeferredImageLoader::_LoadDeferredImage(this, v8, 0LL, &v9);
      if ( v2 < 0 )
        break;
      if ( (v9 & 2) != 0 )
      {
        if ( v5 )
          *((_BYTE *)this + 96) = 1;
        if ( (v9 & 8) == 0 || *((_DWORD *)this + 22) != 1 )
          *((_BYTE *)this + 81) = 1;
      }
      if ( !*((_BYTE *)this + 81) )
      {
        v4 = v8;
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 5) + 72LL))(
          *((_QWORD *)this + 5),
          v8,
          *((unsigned int *)this + 12),
          &v8);
      }
    }
    v6 = *((_DWORD *)this + 18);
    v8 = v6;
    if ( v2 >= 0 )
    {
      while ( v3 != v6 )
      {
        if ( *((_BYTE *)this + 81) )
          return (unsigned int)CDeferredImageLoader::_BeginVisibleTilesRefresh(this);
        v3 = v6;
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 5) + 72LL))(
          *((_QWORD *)this + 5),
          v6,
          (unsigned int)(*((_DWORD *)this + 12) != 4) + 3,
          &v8);
        if ( v6 == v8 )
          break;
        v2 = CDeferredImageLoader::_LoadDeferredImage(this, v8, 0LL, &v9);
        if ( v2 < 0 )
          return (unsigned int)v2;
        if ( (v9 & 2) != 0 )
          *((_BYTE *)this + 81) = 1;
        v6 = v8;
      }
      if ( !*((_BYTE *)this + 81) )
      {
        *((_BYTE *)this + 82) = 1;
        if ( *((_DWORD *)this + 22) == 1 )
        {
          *((_DWORD *)this + 22) = 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, (const EVENT_DESCRIPTOR *)"\v\b");
        }
        if ( *((_DWORD *)this + 23) == 1 )
        {
          *((_DWORD *)this + 23) = 2;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_View_Prefetch_Stop);
        }
      }
      return (unsigned int)CDeferredImageLoader::_BeginVisibleTilesRefresh(this);
    }
  }
  return (unsigned int)v2;
}
