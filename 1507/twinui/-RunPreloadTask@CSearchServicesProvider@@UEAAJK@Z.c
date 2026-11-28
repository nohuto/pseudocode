/*
 * XREFs of ?RunPreloadTask@CSearchServicesProvider@@UEAAJK@Z @ 0x18044FA70
 * Callers:
 *     <none>
 * Callees:
 *     ?_PreinitializeSearchPaneOnBackgroundThread@CSearchServicesProvider@@AEAAXK@Z @ 0x180012958 (-_PreinitializeSearchPaneOnBackgroundThread@CSearchServicesProvider@@AEAAXK@Z.c)
 */

__int64 __fastcall CSearchServicesProvider::RunPreloadTask(CSearchServicesProvider *this, unsigned int a2)
{
  CSearchServicesProvider::_PreinitializeSearchPaneOnBackgroundThread((CSearchServicesProvider *)((char *)this - 8), a2);
  return 0LL;
}
