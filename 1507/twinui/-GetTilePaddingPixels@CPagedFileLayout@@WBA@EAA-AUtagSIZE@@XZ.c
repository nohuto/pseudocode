/*
 * XREFs of ?GetTilePaddingPixels@CPagedFileLayout@@WBA@EAA?AUtagSIZE@@XZ @ 0x1801620E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _FILETIME __fastcall CPagedFileLayout::GetTilePaddingPixels(__int64 a1, _QWORD *a2)
{
  return CNullTileNotification::GetTimestamp((CNullTileNotification *)(a1 - 16), a2);
}
