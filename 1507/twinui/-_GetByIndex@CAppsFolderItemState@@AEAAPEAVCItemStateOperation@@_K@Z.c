/*
 * XREFs of ?_GetByIndex@CAppsFolderItemState@@AEAAPEAVCItemStateOperation@@_K@Z @ 0x180284B28
 * Callers:
 *     ?_FireNotificationOnItems@CAppsFolderItemState@@AEAAX_KH@Z @ 0x1802849F4 (-_FireNotificationOnItems@CAppsFolderItemState@@AEAAX_KH@Z.c)
 *     ?_ProcessAndCommitItems@CAppsFolderItemState@@AEAAJ_KPEAH1@Z @ 0x180284B84 (-_ProcessAndCommitItems@CAppsFolderItemState@@AEAAJ_KPEAH1@Z.c)
 * Callees:
 *     <none>
 */

struct CItemStateOperation *__fastcall CAppsFolderItemState::_GetByIndex(
        CAppsFolderItemState *this,
        unsigned __int64 a2)
{
  __int64 v4; // rdi

  v4 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  if ( a2 < *((_QWORD *)this + 4) )
    v4 = *(_QWORD *)(*((_QWORD *)this + 3) + 8 * a2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  return (struct CItemStateOperation *)v4;
}
