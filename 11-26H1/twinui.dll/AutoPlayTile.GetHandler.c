/*
 * XREFs of ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z
 * Callers:
 *     ?_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z
 *     ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z
 *     ?GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall AutoPlayTile::GetHandler(AutoPlayTile *this, struct IAutoplayHandler **a2)
{
  struct IAutoplayHandler *v2; // rcx

  v2 = (struct IAutoplayHandler *)*((_QWORD *)this + 48);
  *a2 = v2;
  if ( v2 )
  {
    (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)v2 + 8LL))(v2);
  }
}
