/*
 * XREFs of ?_SetSharedIconBackground@CFileSystemElement@@IEAAJXZ @ 0x180368A94
 * Callers:
 *     ?OnPropertyChanged@CFileSystemElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180366230 (-OnPropertyChanged@CFileSystemElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x1803675D0 (-UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTe.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIItemImageHelper@@@?$ComPtr@UIItemImageRenderer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180363F44 (--$As@UIItemImageHelper@@@-$ComPtr@UIItemImageRenderer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?_ShouldUseIconProvider@CFileSystemElement@@IEAA_NXZ @ 0x180368BFC (-_ShouldUseIconProvider@CFileSystemElement@@IEAA_NXZ.c)
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x18051F328 (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFileSystemElement::_SetSharedIconBackground(CFileSystemElement *this)
{
  int v1; // ebx
  __int64 v3; // rdi
  unsigned int TileBackgroundColorForItem; // edx
  int v5; // eax
  int Color; // eax
  unsigned int v8; // [rsp+50h] [rbp+30h] BYREF
  __int64 v9; // [rsp+58h] [rbp+38h] BYREF
  __int64 v10; // [rsp+60h] [rbp+40h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 56)
    && *((_QWORD *)this + 58)
    && *((_DWORD *)this + 220) != 8
    && (CFileSystemElement::_ShouldUseIconProvider(this) || (*((_BYTE *)this + 936) & 2) != 0) )
  {
    v8 = 0;
    v10 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IItemImageRenderer>::As<IItemImageHelper>((_QWORD *)this + 94, &v10) < 0 )
      goto LABEL_11;
    v9 = 0LL;
    v3 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v1 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 40LL))(
           v3,
           &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
           &v9);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v9 + 216LL))(
             v9,
             *((_QWORD *)this + 92),
             &v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    if ( v1 < 0 )
    {
LABEL_11:
      TileBackgroundColorForItem = GetTileBackgroundColorForItem(*((struct IShellItem **)this + 92));
      v8 = TileBackgroundColorForItem;
      v1 = 0;
    }
    else
    {
      TileBackgroundColorForItem = v8;
    }
    v5 = *((_DWORD *)this + 220);
    if ( (unsigned int)(v5 - 1) <= 3 || v5 == 6 )
    {
      Color = CImmersiveColor::GetColor(0xAu);
      TileBackgroundColorForItem = v8;
      if ( v8 == Color )
      {
        TileBackgroundColorForItem = CImmersiveColor::GetColor(0x422u);
        v8 = TileBackgroundColorForItem;
      }
    }
    DirectUI::Element::SetBackgroundColor(*((DirectUI::Element **)this + 58), TileBackgroundColorForItem);
    DirectUI::Element::SetClass(*((DirectUI::Element **)this + 58), L"IconBackground");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return (unsigned int)v1;
}
