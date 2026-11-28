/*
 * XREFs of ?_UpdateTileData@CTileElement@@IEAAJPEAUITileRenderingData@@@Z @ 0x18034D2FC
 * Callers:
 *     ?PrepareTileForNextAppSpace@CGridTileElement@@UEAAJPEAVCAppSpaceElement@@@Z @ 0x1803473F0 (-PrepareTileForNextAppSpace@CGridTileElement@@UEAAJPEAVCAppSpaceElement@@@Z.c)
 *     ?UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x18034C460 (-UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplate.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileElement::_UpdateTileData(CTileElement *this, struct ITileRenderingData *a2)
{
  char *v2; // rdi
  int v5; // esi
  LPVOID v6; // rbx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char *)this + 376;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 376);
  pv = 0LL;
  CoTaskMemFree(0LL);
  v5 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, LPVOID *))(*(_QWORD *)a2 + 24LL))(a2, &pv);
  if ( v5 >= 0 )
  {
    v6 = pv;
    pv = 0LL;
    if ( *(_QWORD *)v2 )
      CoTaskMemFree(*(LPVOID *)v2);
    *(_QWORD *)v2 = v6;
    *((_QWORD *)v2 + 2) = -1LL;
    *((_QWORD *)v2 + 1) = -1LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 60);
    (*(void (__fastcall **)(struct ITileRenderingData *, GUID *, char *))(*(_QWORD *)a2 + 32LL))(
      a2,
      &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
      (char *)this + 480);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v5;
}
