/*
 * XREFs of ?UpdateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@PEAPEAV34@@Z @ 0x18034B700
 * Callers:
 *     ?CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034B310 (-CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@Di.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CFileSystemTileUIFactory::UpdateTileElement(
        CFileSystemTileUIFactory *this,
        struct ITileRenderingDataBase *a2,
        unsigned int a3,
        struct DirectUI::Element *a4,
        struct DirectUI::Element **a5)
{
  __int64 v8; // rax

  *a5 = 0LL;
  v8 = element_interface_cast<IBaseTileElement>((__int64)a4);
  if ( v8 )
    return (*(__int64 (__fastcall **)(__int64, struct ITileRenderingDataBase *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 8LL))(
             v8,
             a2,
             *((unsigned int *)this + 9),
             a3,
             0LL);
  else
    return 2147942487LL;
}
