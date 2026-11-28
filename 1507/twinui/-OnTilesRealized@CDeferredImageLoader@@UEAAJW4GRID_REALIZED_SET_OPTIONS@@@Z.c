/*
 * XREFs of ?OnTilesRealized@CDeferredImageLoader@@UEAAJW4GRID_REALIZED_SET_OPTIONS@@@Z @ 0x1802C86A0
 * Callers:
 *     ?ResetTileState@CDeferredImageLoader@@UEAAJXZ @ 0x1802C88D0 (-ResetTileState@CDeferredImageLoader@@UEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_BeginDeferredImageUpdate@CDeferredImageLoader@@AEAAJXZ @ 0x1802C8A60 (-_BeginDeferredImageUpdate@CDeferredImageLoader@@AEAAJXZ.c)
 *     ?_UpdateVisibleItems@CDeferredImageLoader@@AEAAJXZ @ 0x1802C904C (-_UpdateVisibleItems@CDeferredImageLoader@@AEAAJXZ.c)
 */

__int64 __fastcall CDeferredImageLoader::OnTilesRealized(__int64 a1, char a2)
{
  int updated; // ebp
  bool v4; // zf
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  updated = 0;
  if ( !*(_BYTE *)(a1 + 80) && (a2 & 6) != 0 )
  {
    if ( (a2 & 0xA) != 0 )
    {
      ppvOut = 0LL;
      *(_QWORD *)(a1 + 52) = 0LL;
      *(_DWORD *)(a1 + 48) = 4;
      *(_BYTE *)(a1 + 96) = 0;
    }
    updated = CDeferredImageLoader::_UpdateVisibleItems((CDeferredImageLoader *)a1);
    if ( updated >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 16),
             &IID_ITrackEvents,
             &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, const wchar_t *, __int64))(*(_QWORD *)ppvOut + 24LL))(
          ppvOut,
          L"DeferredImageLoad",
          1LL);
      v4 = *(_DWORD *)(a1 + 88) == 1;
      *(_WORD *)(a1 + 81) = 0;
      *(_BYTE *)(a1 + 83) = 1;
      if ( v4 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, (const EVENT_DESCRIPTOR *)"\v\b");
        *(_DWORD *)(a1 + 88) = 0;
      }
      if ( *(_DWORD *)(a1 + 92) == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_View_Prefetch_Stop);
      *(_DWORD *)(a1 + 92) = 0;
      CDeferredImageLoader::_BeginDeferredImageUpdate((CDeferredImageLoader *)a1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  return (unsigned int)updated;
}
