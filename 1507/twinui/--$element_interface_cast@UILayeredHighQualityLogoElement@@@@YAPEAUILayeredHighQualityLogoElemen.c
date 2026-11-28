/*
 * XREFs of ??$element_interface_cast@UILayeredHighQualityLogoElement@@@@YAPEAUILayeredHighQualityLogoElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBED8
 * Callers:
 *     _lambda_428bd9679cb97da415afbe1168ec657e_::operator() @ 0x1802CCF2C (_lambda_428bd9679cb97da415afbe1168ec657e_--operator().c)
 *     ?_DisableLayeredHighQualityLogoForTile@CTileView@@AEAAJI@Z @ 0x1802D427C (-_DisableLayeredHighQualityLogoForTile@CTileView@@AEAAJI@Z.c)
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall element_interface_cast<ILayeredHighQualityLogoElement>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
         a1,
         &GUID_5457d086_90f7_40f8_880b_58224d618005,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
