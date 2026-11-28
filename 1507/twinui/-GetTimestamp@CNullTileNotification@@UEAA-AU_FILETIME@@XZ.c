/*
 * XREFs of ?GetTimestamp@CNullTileNotification@@UEAA?AU_FILETIME@@XZ @ 0x180155190
 * Callers:
 *     ?GetTilePaddingPixels@CPagedFileLayout@@W7EAA?AUtagSIZE@@XZ @ 0x1801620D0 (-GetTilePaddingPixels@CPagedFileLayout@@W7EAA-AUtagSIZE@@XZ.c)
 *     ?GetTilePaddingPixels@CPagedFileLayout@@WBA@EAA?AUtagSIZE@@XZ @ 0x1801620E0 (-GetTilePaddingPixels@CPagedFileLayout@@WBA@EAA-AUtagSIZE@@XZ.c)
 * Callees:
 *     <none>
 */

struct _FILETIME __fastcall CNullTileNotification::GetTimestamp(CNullTileNotification *this, _QWORD *a2)
{
  *a2 = 0LL;
  return (struct _FILETIME)a2;
}
