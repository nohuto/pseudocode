/*
 * XREFs of ?_UpdateThumbnailRenderBehavior@CFileSystemElement@@IEAAJXZ @ 0x180368C18
 * Callers:
 *     ?UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x1803675D0 (-UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$As@UIItemImageHelper@@@?$ComPtr@UIItemImageRenderer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180363F44 (--$As@UIItemImageHelper@@@-$ComPtr@UIItemImageRenderer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??$Make@VCImageRenderBehavior@@PEAUIItemImageRenderer@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImageRenderBehavior@@@12@$$QEAPEAUIItemImageRenderer@@@Z @ 0x180364498 (--$Make@VCImageRenderBehavior@@PEAUIItemImageRenderer@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCI.c)
 */

__int64 __fastcall CFileSystemElement::_UpdateThumbnailRenderBehavior(CFileSystemElement *this)
{
  int v1; // ebx
  WrlIDuiBehaviorImpl **v3; // r12
  __int64 v4; // rdi
  __int64 v5; // rdi
  char *v6; // rax
  WrlIDuiBehaviorImpl *v7; // rdi
  __int64 v8; // rsi
  WrlIDuiBehaviorImpl *v9; // rsi
  WrlIDuiBehaviorImpl *v11; // [rsp+50h] [rbp+30h] BYREF
  WrlIDuiBehaviorImpl *v12; // [rsp+58h] [rbp+38h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 93) )
  {
    if ( *((_QWORD *)this + 56) )
    {
      v3 = (WrlIDuiBehaviorImpl **)((char *)this + 752);
      if ( *((_QWORD *)this + 94) )
      {
        if ( !*((_DWORD *)this + 223) )
          goto LABEL_10;
        v12 = 0LL;
        v1 = Microsoft::WRL::ComPtr<IItemImageRenderer>::As<IItemImageHelper>((_QWORD *)this + 94, (__int64 *)&v12);
        if ( v1 >= 0 )
        {
          v11 = 0LL;
          v4 = (__int64)v12;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          v1 = (*(__int64 (__fastcall **)(__int64, GUID *, WrlIDuiBehaviorImpl **))(*(_QWORD *)v4 + 40LL))(
                 v4,
                 &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                 &v11);
          if ( v1 >= 0 )
            v1 = (*(__int64 (__fastcall **)(WrlIDuiBehaviorImpl *, _QWORD))(*(_QWORD *)v11 + 48LL))(
                   v11,
                   *((unsigned int *)this + 223));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        if ( v1 >= 0 )
        {
LABEL_10:
          v1 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 93) + 96LL))(
                 *((_QWORD *)this + 93),
                 (char *)this + 416,
                 (char *)this + 864);
          if ( v1 >= 0 )
          {
            v5 = *((_QWORD *)this + 88);
            if ( v5 )
            {
              v9 = *v3;
              if ( *(WrlIDuiBehaviorImpl **)(v5 + 16) != *v3 )
              {
                v11 = *v3;
                Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v11);
                v11 = *(WrlIDuiBehaviorImpl **)(v5 + 16);
                *(_QWORD *)(v5 + 16) = v9;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
              }
            }
            else
            {
              v12 = *v3;
              v6 = (char *)Microsoft::WRL::Details::Make<CImageRenderBehavior,IItemImageRenderer *>(
                             &v11,
                             (__int64 *)&v12);
              Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)this + 88, v6);
              v7 = v11;
              if ( v11 )
              {
                v11 = 0LL;
                (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v7 + 16LL))(v7);
              }
              v8 = *((_QWORD *)this + 88);
              if ( v8 )
                return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 56) + 176LL))(
                                       *((_QWORD *)this + 56),
                                       v8);
              else
                return (unsigned int)-2147024882;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v1;
}
