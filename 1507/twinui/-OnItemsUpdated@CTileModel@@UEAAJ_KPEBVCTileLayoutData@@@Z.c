/*
 * XREFs of ?OnItemsUpdated@CTileModel@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B5310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIGridLiveTileDataProvider@@@?$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridLiveTileDataProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012D614 (--$As@UIGridLiveTileDataProvider@@@-$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z @ 0x1802B3FDC (-ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     ?Remove@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B5CD4 (-Remove@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?_GetTileItem@CTileModel@@AEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z @ 0x1802B6558 (-_GetTileItem@CTileModel@@AEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CTileModel::OnItemsUpdated(CTileModel *this, unsigned __int64 a2, const struct CTileLayoutData *a3)
{
  int TileItem; // ebx
  unsigned __int64 v7; // rbp
  unsigned int *v8; // r14
  int v9; // edi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v13[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  struct IShellItem *v15; // [rsp+78h] [rbp+20h] BYREF

  TileItem = 0;
  v13[0] = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<ILiveTileDataProvider>::As<IGridLiveTileDataProvider>((_QWORD *)this + 6, v13) >= 0
    && (v7 = 0LL, a2) )
  {
    v8 = (unsigned int *)a3;
    while ( TileItem >= 0 )
    {
      v9 = *v8;
      v14 = *v8;
      if ( (int)CSet<unsigned int>::Contains((__int64 *)this + 15, (__int64)&v14) >= 0 )
      {
        CPlaceholderTiles::ClearPlaceholder((CTileModel *)((char *)this + 128), v9);
        if ( *((_BYTE *)this + 184) )
          CSet<unsigned int>::Remove((char *)this + 192, v8);
        v10 = *((_QWORD *)this + 5);
        if ( v10 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v10 + 136LL))(*((_QWORD *)this + 5), *v8);
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        TileItem = CTileModel::_GetTileItem((CTileModel *)((char *)this - 24), *v8, &v15, 0LL);
        if ( TileItem >= 0 )
          TileItem = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, _QWORD))(*(_QWORD *)v13[0] + 112LL))(
                       v13[0],
                       v15,
                       0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      }
      ++v7;
      v8 += 14;
      if ( v7 >= a2 )
      {
        if ( TileItem < 0 )
          break;
        goto LABEL_15;
      }
    }
  }
  else
  {
LABEL_15:
    v11 = *((_QWORD *)this + 5);
    if ( v11 )
    {
      TileItem = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, const struct CTileLayoutData *))(*(_QWORD *)v11 + 48LL))(
                   *((_QWORD *)this + 5),
                   a2,
                   a3);
      if ( TileItem >= 0 )
        TileItem = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, const struct CTileLayoutData *))(**((_QWORD **)this + 5) + 104LL))(
                     *((_QWORD *)this + 5),
                     a2,
                     a3);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  return (unsigned int)TileItem;
}
