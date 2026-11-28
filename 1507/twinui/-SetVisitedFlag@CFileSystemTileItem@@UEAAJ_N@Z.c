/*
 * XREFs of ?SetVisitedFlag@CFileSystemTileItem@@UEAAJ_N@Z @ 0x180154F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSystemTileItem::SetVisitedFlag(CFileSystemTileItem *this, char a2)
{
  *((_BYTE *)this + 248) = a2;
  return 0LL;
}
