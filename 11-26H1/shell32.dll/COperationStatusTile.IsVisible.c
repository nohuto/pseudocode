/*
 * XREFs of ?IsVisible@COperationStatusTile@@UEAAJPEA_N@Z
 * Callers:
 *     ?IsOkToCloseMainWindow@COperationStatusTile@@UEAAJPEA_N@Z
 *     ?SetTileShowDivider@COperationStatusTile@@UEAAJ_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::IsVisible(COperationStatusTile *this, bool *a2)
{
  int v2; // eax

  *a2 = 0;
  v2 = *((_DWORD *)this + 48);
  if ( v2 && (unsigned int)(v2 - 13) > 2 )
  {
    *a2 = 1;
  }
  return 0LL;
}
