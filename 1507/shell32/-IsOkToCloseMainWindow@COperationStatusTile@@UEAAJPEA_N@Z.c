/*
 * XREFs of ?IsOkToCloseMainWindow@COperationStatusTile@@UEAAJPEA_N@Z @ 0x1803327A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVisible@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180332800 (-IsVisible@COperationStatusTile@@UEAAJPEA_N@Z.c)
 */

__int64 __fastcall COperationStatusTile::IsOkToCloseMainWindow(COperationStatusTile *this, bool *a2)
{
  bool v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 1;
  if ( *((_BYTE *)this + 506) || (int)COperationStatusTile::IsVisible(this, &v5) >= 0 && v5 || **((_QWORD **)this + 62) )
    *a2 = 0;
  return 0LL;
}
