/*
 * XREFs of ?_AddVideoAdornment@CFileSystemElement@@IEAAJXZ @ 0x1803679B0
 * Callers:
 *     ?ResetImageLoadState@CFileSystemElement@@UEAAJXZ @ 0x180366930 (-ResetImageLoadState@CFileSystemElement@@UEAAJXZ.c)
 *     ?UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x1803675D0 (-UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DestroyAndUnassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180297438 (-DestroyAndUnassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?ConvertSharedBitmapToGraphicWithAlpha@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@EPEAPEAVValue@DirectUI@@@Z @ 0x1803242EC (-ConvertSharedBitmapToGraphicWithAlpha@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@EPEAPEAVVa.c)
 *     ?LoadBitmapFromStreamDetectCodec@BitmapHelpers@@YAJPEAUIStream@@_NPEAPEAUISharedBitmap@@@Z @ 0x1803249E0 (-LoadBitmapFromStreamDetectCodec@BitmapHelpers@@YAJPEAUIStream@@_NPEAPEAUISharedBitmap@@@Z.c)
 */

__int64 __fastcall CFileSystemElement::_AddVideoAdornment(CFileSystemElement *this)
{
  int v1; // edi
  struct DirectUI::Element *v3; // rdx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  unsigned __int16 v5; // di
  struct ISharedBitmap *v6; // rbx
  struct IStream *v7; // rdx
  struct ISharedBitmap **v8; // r9
  int BitmapFromStreamDetectCodec; // eax
  struct tagSIZE v10; // r8
  const struct DirectUI::PropertyInfo *v11; // rax
  struct ISharedBitmap *v13; // [rsp+60h] [rbp+28h] BYREF
  struct ISharedBitmap *v14; // [rsp+68h] [rbp+30h] BYREF
  struct DirectUI::Element *v15; // [rsp+70h] [rbp+38h] BYREF
  struct DirectUI::Value *v16; // [rsp+78h] [rbp+40h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 220) == 1 && (*((_BYTE *)this + 936) & 0x1C) != 0 )
  {
    v3 = (struct DirectUI::Element *)*((_QWORD *)this + 70);
    if ( !v3
      || (v1 = DirectUI::Element::Remove(this, v3),
          CSafeElementPtr<DirectUI::Element>::DestroyAndUnassign((__int64)this + 552),
          v1 >= 0) )
    {
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrFileSystemTileUIFactory);
      v1 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"VideoOverlay", 0LL, this, 0LL, &v15);
      if ( v1 >= 0 )
      {
        v5 = 0;
        switch ( *((_DWORD *)this + 233) )
        {
          case 0x64:
            v5 = 4580;
            break;
          case 0x8C:
            v5 = 4581;
            break;
          case 0xB4:
            v5 = 4582;
            break;
        }
        v13 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
        v6 = 0LL;
        v14 = 0LL;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
        v1 = SHCreateStreamOnModuleResourceW(&_ImageBase, v5, L"IMAGE", &v14);
        if ( v1 >= 0 )
        {
          BitmapFromStreamDetectCodec = BitmapHelpers::LoadBitmapFromStreamDetectCodec(
                                          (BitmapHelpers *)v14,
                                          v7,
                                          (TileBitmapHelpers **)&v13,
                                          v8);
          v6 = v13;
          v1 = BitmapFromStreamDetectCodec;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
        if ( v1 < 0 )
          goto LABEL_21;
        v14 = 0LL;
        v1 = ((__int64 (__fastcall *)(struct ISharedBitmap *, struct ISharedBitmap **))v6->lpVtbl->GetSize)(v6, &v14);
        if ( v1 < 0 )
          goto LABEL_21;
        v16 = 0LL;
        LOBYTE(v10.cx) = -1;
        v1 = BitmapHelpers::ConvertSharedBitmapToGraphicWithAlpha(v6, v14, v10, &v16);
        if ( v1 >= 0 )
        {
          v11 = DirectUI::Element::ContentProp();
          v1 = DirectUI::Element::SetValue(v15, v11, 1, v16);
          if ( v1 >= 0 )
          {
            v1 = DirectUI::Element::Add(this, v15);
            if ( v1 >= 0 )
              v1 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 552, v15);
          }
        }
        CValuePtr::Release(&v16);
        if ( v1 < 0 )
LABEL_21:
          DirectUI::Element::Destroy(v15, 1);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
      }
    }
  }
  return (unsigned int)v1;
}
