/*
 * XREFs of ?_GetTileItem@CTileModel@@AEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z @ 0x1802B6558
 * Callers:
 *     _lambda_9101ec716ce808c85c453694bc8ea655_::operator() @ 0x1802B3C9C (_lambda_9101ec716ce808c85c453694bc8ea655_--operator().c)
 *     _lambda_f23f7d3f8296e785eeb26230d7231913_::operator() @ 0x1802B3D34 (_lambda_f23f7d3f8296e785eeb26230d7231913_--operator().c)
 *     ?GetAllAppsViewProperties@CTileModel@@UEAAJIPEAULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x1802B4380 (-GetAllAppsViewProperties@CTileModel@@UEAAJIPEAULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z.c)
 *     ?GetGroupName@CTileModel@@UEAAJ_KIPEAPEAG@Z @ 0x1802B44D0 (-GetGroupName@CTileModel@@UEAAJ_KIPEAPEAG@Z.c)
 *     ?GetTileShellItem@CTileModel@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x1802B4A00 (-GetTileShellItem@CTileModel@@UEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?OnItemsUpdated@CTileModel@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B5310 (-OnItemsUpdated@CTileModel@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPlaceholder@CPlaceholderTiles@@QEAAJIPEAPEAUIShellItem@@PEAPEAGPEAVCTileLayoutData@@@Z @ 0x1802B4770 (-GetPlaceholder@CPlaceholderTiles@@QEAAJIPEAPEAUIShellItem@@PEAPEAGPEAVCTileLayoutData@@@Z.c)
 */

HRESULT __fastcall CTileModel::_GetTileItem(
        CTileModel *this,
        unsigned int a2,
        struct IShellItem **a3,
        struct IItem **a4)
{
  HRESULT result; // eax

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  result = CPlaceholderTiles::GetPlaceholder((CTileModel *)((char *)this + 152), a2, a3, 0LL, 0LL);
  if ( result < 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItem **, struct IItem **))(**((_QWORD **)this + 10)
                                                                                            + 40LL))(
             *((_QWORD *)this + 10),
             a2,
             a3,
             a4);
  return result;
}
