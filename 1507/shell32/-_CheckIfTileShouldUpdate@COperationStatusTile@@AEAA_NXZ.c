/*
 * XREFs of ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x18033886C
 * Callers:
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x180336BE0 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180343BB0 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall COperationStatusTile::_CheckIfTileShouldUpdate(COperationStatusTile *this)
{
  unsigned int v1; // eax
  int v2; // ecx
  _BOOL8 result; // rax

  v1 = *((_DWORD *)this + 52);
  result = 1;
  if ( v1 <= 0xD )
  {
    v2 = 10501;
    if ( _bittest(&v2, v1) )
      return 0;
  }
  return result;
}
