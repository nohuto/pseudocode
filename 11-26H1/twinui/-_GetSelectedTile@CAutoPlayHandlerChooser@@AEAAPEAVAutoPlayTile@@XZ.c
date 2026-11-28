/*
 * XREFs of ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x180165004
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x1801036CC (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 * Callees:
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x18009E208 (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 *     ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x180164F3C (-_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_GetSelectedTile(CAutoPlayHandlerChooser *this)
{
  __int64 v2; // rcx
  struct AutoPlayTile *v3; // rbx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  pv = 0LL;
  v2 = *((_QWORD *)this + 30);
  if ( !v2 || (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v2 + 32LL))(v2, &pv) < 0 )
    return CAutoPlayHandlerChooser::_GetFirstTile(this);
  v3 = CAutoPlayHandlerChooser::_TileFromID(this, (const WCHAR *)pv);
  CoTaskMemFree(pv);
  return v3;
}
