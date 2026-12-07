/*
 * XREFs of ?GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z
 */

__int64 __fastcall CAutoPlayHandlerChooser::GetHandler(
        CAutoPlayHandlerChooser *this,
        __int64 a2,
        struct IAutoplayHandler **a3)
{
  unsigned int v4; // ebx
  AutoPlayTile *FirstTile; // rax

  *a3 = 0LL;
  v4 = -2147467259;
  FirstTile = CAutoPlayHandlerChooser::_GetFirstTile(this);
  if ( FirstTile )
  {
    AutoPlayTile::GetHandler(FirstTile, a3);
    return 0;
  }
  return v4;
}
