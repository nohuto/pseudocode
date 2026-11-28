/*
 * XREFs of ?OnHostVisibleChanging@CTileController@@UEAAXH@Z @ 0x180117220
 * Callers:
 *     ?OnHostHiding@CStartMenuHost@@UEAAXXZ @ 0x180121970 (-OnHostHiding@CStartMenuHost@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileController::OnHostVisibleChanging(CTileController *this, int a2)
{
  if ( a2 )
  {
    *((_BYTE *)this + 262) = 0;
    CTileController::_UpdateTileLayering((CTileController *)((char *)this - 8));
  }
}
