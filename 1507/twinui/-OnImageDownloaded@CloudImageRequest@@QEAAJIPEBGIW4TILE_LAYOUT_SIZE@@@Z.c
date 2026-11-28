/*
 * XREFs of ?OnImageDownloaded@CloudImageRequest@@QEAAJIPEBGIW4TILE_LAYOUT_SIZE@@@Z @ 0x180337AB0
 * Callers:
 *     ?OnResourceEvent@CTileNotificationMonitor@@UEAAJPEAUITileResourceNotification@@@Z @ 0x18032E370 (-OnResourceEvent@CTileNotificationMonitor@@UEAAJPEAUITileResourceNotification@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIAppSpaceImageUpdate@@@?$ComPtr@UIAppSpaceImage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppSpaceImageUpdate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180336364 (--$As@UIAppSpaceImageUpdate@@@-$ComPtr@UIAppSpaceImage@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??_GTILE_RESIZE_INFO@CTileResizeHelper@@QEAAPEAXI@Z @ 0x180337974 (--_GTILE_RESIZE_INFO@CTileResizeHelper@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CloudImageRequest::OnImageDownloaded(__int64 a1, int a2, __int64 a3, int a4, int a5)
{
  int v8; // r14d
  unsigned int v9; // r15d
  __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  __int64 i; // rcx
  CTileResizeHelper::TILE_RESIZE_INFO *v13; // rcx
  unsigned __int64 v14; // r8
  __int64 v16[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+58h] BYREF

  if ( a4 != *(_DWORD *)(a1 + 32) || a5 != *(_DWORD *)(a1 + 52) )
    return 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 24) + 56LL))(*(_QWORD *)(a1 + 24), &v18);
  if ( v8 >= 0 )
  {
    v9 = 0;
    while ( v9 < v18 )
    {
      v17 = 0LL;
      v10 = *(_QWORD *)(a1 + 24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 72LL))(v10, v9, &v17);
      if ( v8 >= 0 && a2 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17) )
      {
        v16[0] = 0LL;
        v8 = Microsoft::WRL::ComPtr<IAppSpaceImage>::As<IAppSpaceImageUpdate>(&v17, v16);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16[0] + 32LL))(v16[0], a3, 3LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      ++v9;
      if ( v8 < 0 )
        break;
    }
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      if ( *(_QWORD *)(a1 + 64) )
      {
        for ( i = *(_QWORD *)(a1 + 56); *(_DWORD *)(*(_QWORD *)i + 24LL) != a2; i += 8LL )
        {
          if ( ++v11 >= *(_QWORD *)(a1 + 64) )
            return (unsigned int)v8;
        }
        v13 = *(CTileResizeHelper::TILE_RESIZE_INFO **)(*(_QWORD *)(a1 + 56) + 8 * v11);
        if ( v13 )
          CTileResizeHelper::TILE_RESIZE_INFO::`scalar deleting destructor'(v13);
        *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v11) = 0LL;
        v14 = *(_QWORD *)(a1 + 64);
        if ( v11 < v14 )
        {
          if ( v11 != v14 - 1 )
            memmove(
              (void *)(*(_QWORD *)(a1 + 56) + 8 * v11),
              (const void *)(*(_QWORD *)(a1 + 56) + 8 * v11 + 8),
              8 * (v14 - v11) - 8);
          --*(_QWORD *)(a1 + 64);
          return 0;
        }
        else
        {
          return (unsigned int)-2147316575;
        }
      }
    }
  }
  return (unsigned int)v8;
}
