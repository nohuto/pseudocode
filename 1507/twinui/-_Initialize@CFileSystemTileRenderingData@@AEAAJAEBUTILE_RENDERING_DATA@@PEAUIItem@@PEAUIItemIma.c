/*
 * XREFs of ?_Initialize@CFileSystemTileRenderingData@@AEAAJAEBUTILE_RENDERING_DATA@@PEAUIItem@@PEAUIItemImageRenderer@@@Z @ 0x1803398CC
 * Callers:
 *     ?s_CreateInstance@CFileSystemTileRenderingData@@SAJAEBUTILE_RENDERING_DATA@@PEAUIItem@@PEAUIItemImageRenderer@@PEAPEAUIFileSystemTileRenderingData@@@Z @ 0x18033996C (-s_CreateInstance@CFileSystemTileRenderingData@@SAJAEBUTILE_RENDERING_DATA@@PEAUIItem@@PEAUIItem.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CopyTileRenderingData@@YAJAEBUTILE_RENDERING_DATA@@PEAU1@@Z @ 0x180335C14 (-CopyTileRenderingData@@YAJAEBUTILE_RENDERING_DATA@@PEAU1@@Z.c)
 */

__int64 __fastcall CFileSystemTileRenderingData::_Initialize(
        CFileSystemTileRenderingData *this,
        const struct TILE_RENDERING_DATA *a2,
        struct IItem *a3,
        struct IItemImageRenderer *a4)
{
  __int64 result; // rax

  result = CopyTileRenderingData(a2, (CFileSystemTileRenderingData *)((char *)this + 16));
  if ( (int)result >= 0 )
  {
    result = (**(__int64 (__fastcall ***)(struct IItem *, GUID *, char *))a3)(
               a3,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               (char *)this + 224);
    if ( (int)result >= 0 )
      return (**(__int64 (__fastcall ***)(struct IItemImageRenderer *, GUID *, char *))a4)(
               a4,
               &GUID_2977333e_44eb_464a_aab8_f424a5cf3439,
               (char *)this + 232);
  }
  return result;
}
