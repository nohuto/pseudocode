/*
 * XREFs of ?Release@CFSFolderExtractIcon@@W7EAAKXZ @ 0x180167CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFSFolderExtractIcon::Release(__int64 a1)
{
  return CExtractIcon::Release((CExtractIcon *)(a1 - 8));
}
