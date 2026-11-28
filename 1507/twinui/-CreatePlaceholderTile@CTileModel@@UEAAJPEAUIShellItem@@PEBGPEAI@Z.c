/*
 * XREFs of ?CreatePlaceholderTile@CTileModel@@UEAAJPEAUIShellItem@@PEBGPEAI@Z @ 0x1802B40D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ @ 0x1801345C4 (-InternalRelease@-$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z @ 0x1802B3FDC (-ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z.c)
 *     ?SetPlaceholder@CPlaceholderTiles@@QEAAJIPEAUIShellItem@@PEBGAEBVCTileLayoutData@@@Z @ 0x1802B5FE4 (-SetPlaceholder@CPlaceholderTiles@@QEAAJIPEAUIShellItem@@PEBGAEBVCTileLayoutData@@@Z.c)
 *     ?_EnsureAppItemsState@CTileModel@@AEAAJXZ @ 0x1802B63BC (-_EnsureAppItemsState@CTileModel@@AEAAJXZ.c)
 *     IPropertyStore_GetUInt32 @ 0x180519D90 (IPropertyStore_GetUInt32.c)
 *     TileLayoutSizeFromLauncherTileSize @ 0x18051DD08 (TileLayoutSizeFromLauncherTileSize.c)
 */

__int64 __fastcall CTileModel::CreatePlaceholderTile(
        CTileModel *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // rdi
  int UInt32; // ebx
  unsigned int v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h]
  __int64 v15; // [rsp+40h] [rbp-30h]
  int v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+4Ch] [rbp-24h]
  int v18; // [rsp+50h] [rbp-20h]
  int v19; // [rsp+54h] [rbp-1Ch]
  int v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+5Ch] [rbp-14h]
  __int64 v22; // [rsp+60h] [rbp-10h]
  CGridModelModify *v23; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+48h] BYREF

  v13 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v20 = 0;
  v22 = 0LL;
  *a4 = -1;
  v8 = *((_QWORD *)this + 12);
  v18 = -1;
  v19 = -1;
  v17 = 1;
  v21 = 1;
  v9 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, a3, a4);
  if ( v9 < 0 )
    goto LABEL_13;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IGridModelModify>::InternalRelease(&v23);
  v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, CGridModelModify **))this + 8))(
         *((_QWORD *)this + 8),
         &GUID_f3bd51c0_44fb_404f_86e8_54da077a4fe3,
         &v23);
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(CGridModelModify *, unsigned int *))(*(_QWORD *)v23 + 344LL))(v23, &v13);
  Microsoft::WRL::ComPtr<IGridModelModify>::InternalRelease(&v23);
  if ( v9 < 0 )
    goto LABEL_13;
  if ( (int)CTileModel::_EnsureAppItemsState(this) < 0 )
    goto LABEL_10;
  v24 = 0LL;
  v10 = *((_QWORD *)this + 17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  UInt32 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
             v10,
             a3,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v24);
  if ( UInt32 >= 0 )
  {
    UInt32 = IPropertyStore_GetUInt32(v24, &PKEY_Launcher_TileSize, &v23);
    if ( UInt32 >= 0 )
      v16 = TileLayoutSizeFromLauncherTileSize((unsigned int)v23);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  if ( UInt32 < 0 )
LABEL_10:
    v16 = 0;
  v13 = *a4;
  v9 = CPlaceholderTiles::SetPlaceholder(
         (CTileModel *)((char *)this + 152),
         v13,
         a2,
         a3,
         (const struct CTileLayoutData *)&v13);
  if ( v9 < 0
    || (v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**((_QWORD **)this + 8) + 24LL))(
               *((_QWORD *)this + 8),
               1LL,
               &v13),
        v9 < 0) )
  {
LABEL_13:
    CPlaceholderTiles::ClearPlaceholder((CTileModel *)((char *)this + 152), *a4);
  }
  return (unsigned int)v9;
}
