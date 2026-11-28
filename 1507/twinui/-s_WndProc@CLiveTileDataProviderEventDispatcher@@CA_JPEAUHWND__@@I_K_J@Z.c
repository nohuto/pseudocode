/*
 * XREFs of ?s_WndProc@CLiveTileDataProviderEventDispatcher@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180137E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCLiveTileDataProviderEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x18013049C (-InternalRelease@-$ComPtr@VCLiveTileDataProviderEventDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnTileDataAvailable@CTileModel@@UEAAJPEAUITileRenderingDataBase@@@Z @ 0x1802B57F0 (-OnTileDataAvailable@CTileModel@@UEAAJPEAUITileRenderingDataBase@@@Z.c)
 *     ??4?$ComPtr@VCLiveTileDataProviderEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@PEAVCLiveTileDataProviderEventDispatcher@@@Z @ 0x1802B8A14 (--4-$ComPtr@VCLiveTileDataProviderEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@PEAVCLiveTileData.c)
 *     ??_GLIVE_TILE_DATA_PROVIDER_EVENT_DATA@@QEAAPEAXI@Z @ 0x1802B8ACC (--_GLIVE_TILE_DATA_PROVIDER_EVENT_DATA@@QEAAPEAXI@Z.c)
 */

LRESULT __fastcall CLiveTileDataProviderEventDispatcher::s_WndProc(
        HWND a1,
        UINT a2,
        WPARAM a3,
        struct ITileRenderingDataBase **a4)
{
  __int64 v4; // rdi
  LONG_PTR WindowLongPtrW; // rax
  volatile int *v8; // rdx
  __int64 v9; // rcx
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( a2 != 1025 )
    return DefWindowProcW(a1, a2, a3, (LPARAM)a4);
  if ( a4 )
  {
    v10[0] = 0LL;
    WindowLongPtrW = GetWindowLongPtrW(a1, -21);
    Microsoft::WRL::ComPtr<CLiveTileDataProviderEventDispatcher>::operator=(v10, WindowLongPtrW);
    if ( v10[0] )
    {
      if ( *(_DWORD *)a4 == 1 )
      {
        v9 = *(_QWORD *)(v10[0] + 40);
        if ( v9 )
          CTileModel::OnTileDataAvailable((CTileModel *)(v9 + 8), a4[1]);
      }
      LIVE_TILE_DATA_PROVIDER_EVENT_DATA::`scalar deleting destructor'(
        (LIVE_TILE_DATA_PROVIDER_EVENT_DATA *)a4,
        (unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<CLiveTileDataProviderEventDispatcher>::InternalRelease(v10, v8);
  }
  return v4;
}
