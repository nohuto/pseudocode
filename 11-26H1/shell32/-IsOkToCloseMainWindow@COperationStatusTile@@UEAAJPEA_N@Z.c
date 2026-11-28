/*
 * XREFs of ?IsOkToCloseMainWindow@COperationStatusTile@@UEAAJPEA_N@Z @ 0x1803F4DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVisible@COperationStatusTile@@UEAAJPEA_N@Z @ 0x1801A74B0 (-IsVisible@COperationStatusTile@@UEAAJPEA_N@Z.c)
 */

__int64 __fastcall COperationStatusTile::IsOkToCloseMainWindow(COperationStatusTile *this, bool *a2)
{
  bool v3; // zf
  bool v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 1;
  v3 = *((_BYTE *)this + 498) == 0;
  v6 = 0;
  if ( !v3 || (int)COperationStatusTile::IsVisible(this, &v6) >= 0 && v6 || **((_QWORD **)this + 61) )
    *a2 = 0;
  return 0LL;
}
