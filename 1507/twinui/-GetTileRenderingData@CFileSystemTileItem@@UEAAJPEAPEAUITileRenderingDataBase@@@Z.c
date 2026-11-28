/*
 * XREFs of ?GetTileRenderingData@CFileSystemTileItem@@UEAAJPEAPEAUITileRenderingDataBase@@@Z @ 0x180335600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_CreateInstance@CFileSystemTileRenderingData@@SAJAEBUTILE_RENDERING_DATA@@PEAUIItem@@PEAUIItemImageRenderer@@PEAPEAUIFileSystemTileRenderingData@@@Z @ 0x18033996C (-s_CreateInstance@CFileSystemTileRenderingData@@SAJAEBUTILE_RENDERING_DATA@@PEAUIItem@@PEAUIItem.c)
 */

__int64 __fastcall CFileSystemTileItem::GetTileRenderingData(struct IItem **this, struct ITileRenderingDataBase **a2)
{
  int v3; // ebx
  struct IFileSystemTileRenderingData *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  *a2 = 0LL;
  v3 = CFileSystemTileRenderingData::s_CreateInstance(
         (const struct TILE_RENDERING_DATA *)(this + 5),
         this[3],
         this[4],
         &v5);
  if ( v3 >= 0 )
    v3 = (**(__int64 (__fastcall ***)(struct IFileSystemTileRenderingData *, GUID *, struct ITileRenderingDataBase **))v5)(
           v5,
           &GUID_53eb82bf_c5ec_46a9_8625_99a9e60ef8b5,
           a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return (unsigned int)v3;
}
