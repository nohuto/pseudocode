/*
 * XREFs of ?AddRef@CFolderThumbnail@@WGA@EAAKXZ @ 0x1801718C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderThumbnail::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 96));
}
