/*
 * XREFs of ?CopyTileRenderingData@@YAJAEBUTILE_RENDERING_DATA@@PEAU1@@Z @ 0x180335C14
 * Callers:
 *     ?GetRawTileRenderingData@CTileItem@@UEAAJPEAUTILE_RENDERING_DATA@@@Z @ 0x180332110 (-GetRawTileRenderingData@CTileItem@@UEAAJPEAUTILE_RENDERING_DATA@@@Z.c)
 *     ?s_CreateInstance@CTileRenderingData@@SAJPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEAPEAUITileRenderingData@@@Z @ 0x18033629C (-s_CreateInstance@CTileRenderingData@@SAJPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEAPEAUITileRen.c)
 *     ?_Initialize@CFileSystemTileRenderingData@@AEAAJAEBUTILE_RENDERING_DATA@@PEAUIItem@@PEAUIItemImageRenderer@@@Z @ 0x1803398CC (-_Initialize@CFileSystemTileRenderingData@@AEAAJAEBUTILE_RENDERING_DATA@@PEAUIItem@@PEAUIItemIma.c)
 * Callees:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180029D60 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18012F5B4 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CopyTileRenderingData(const struct TILE_RENDERING_DATA *a1, struct TILE_RENDERING_DATA *a2)
{
  int v4; // esi
  __int64 v5; // rbp
  _DWORD *v6; // rcx
  __int64 v7; // r8
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)a2,
         (__int64 *)a1);
  if ( v4 >= 0 )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)a2 + 32,
           (__int64 *)a1 + 4);
    if ( v4 >= 0 )
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             (__int64)a2 + 56,
             (__int64 *)a1 + 7);
      if ( v4 >= 0 )
      {
        *((_DWORD *)a2 + 20) = *((_DWORD *)a1 + 20);
        *((_DWORD *)a2 + 21) = *((_DWORD *)a1 + 21);
        *((_DWORD *)a2 + 23) = *((_DWORD *)a1 + 23);
        *((_DWORD *)a2 + 24) = *((_DWORD *)a1 + 24);
        *((_DWORD *)a2 + 25) = *((_DWORD *)a1 + 25);
        *((_DWORD *)a2 + 26) = *((_DWORD *)a1 + 26);
        *((_DWORD *)a2 + 27) = *((_DWORD *)a1 + 27);
        *((_DWORD *)a2 + 22) = *((_DWORD *)a1 + 22);
        *((_DWORD *)a2 + 28) = *((_DWORD *)a1 + 28);
        *((_DWORD *)a2 + 29) = *((_DWORD *)a1 + 29);
        *((_BYTE *)a2 + 120) = *((_BYTE *)a1 + 120);
        *((_BYTE *)a2 + 121) = *((_BYTE *)a1 + 121);
        *((_BYTE *)a2 + 122) = *((_BYTE *)a1 + 122);
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)a2 + 3, (__int64 *)a1 + 3);
        *(_QWORD *)((char *)a2 + 124) = *(_QWORD *)((char *)a1 + 124);
        *(_QWORD *)((char *)a2 + 132) = *(_QWORD *)((char *)a1 + 132);
        Microsoft::WRL::ComPtr<IPropertyStore>::operator=((__int64 *)a2 + 18, (__int64 *)a1 + 18);
        *((_DWORD *)a2 + 38) = *((_DWORD *)a1 + 38);
        *((_DWORD *)a2 + 39) = *((_DWORD *)a1 + 39);
        *((_DWORD *)a2 + 40) = *((_DWORD *)a1 + 40);
        v5 = *((_QWORD *)a1 + 21);
        if ( *((_QWORD *)a2 + 21) != v5 )
        {
          v9 = *((_QWORD *)a1 + 21);
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
          v9 = *((_QWORD *)a2 + 21);
          *((_QWORD *)a2 + 21) = v5;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        }
        v6 = (_DWORD *)((char *)a2 + 180);
        *((_DWORD *)a2 + 44) = *((_DWORD *)a1 + 44);
        v7 = 5LL;
        do
        {
          *v6 = *(_DWORD *)((char *)v6 + a1 - a2);
          ++v6;
          --v7;
        }
        while ( v7 );
        *((_DWORD *)a2 + 50) = *((_DWORD *)a1 + 50);
        *((_DWORD *)a2 + 51) = *((_DWORD *)a1 + 51);
      }
    }
  }
  return (unsigned int)v4;
}
