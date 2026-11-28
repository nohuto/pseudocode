/*
 * XREFs of ?GetTilePaddingPixels@CPagedFileLayout@@W7EAA?AUtagSIZE@@XZ @ 0x1801620D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _FILETIME __fastcall CPagedFileLayout::GetTilePaddingPixels(__int64 a1, _QWORD *a2)
{
  return CNullTileNotification::GetTimestamp((CNullTileNotification *)(a1 - 8), a2);
}
