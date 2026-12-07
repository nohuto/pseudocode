/*
 * XREFs of ?ControlPanelEnum_ReleaseModuleReference@@YAHPEAUCPLMODULE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z
 */

__int64 __fastcall ControlPanelEnum_ReleaseModuleReference(struct CPLMODULE *p, void *pData)
{
  if ( p )
  {
    CPL_ReleaseModuleReference(p);
  }
  return 1LL;
}
