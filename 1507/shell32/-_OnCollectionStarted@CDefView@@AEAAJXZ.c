/*
 * XREFs of ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x180084D78
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18007F17C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180082404 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x180083770 (-_SetBusyState@CDefView@@AEAAJH@Z.c)
 *     GIT_RegisterProgress @ 0x1800A5168 (GIT_RegisterProgress.c)
 */

__int64 __fastcall CDefView::_OnCollectionStarted(CDefView *this)
{
  int v2; // ebx

  *((_DWORD *)this + 317) = 0;
  CDefView::_SetBusyState(this, 1);
  GIT_RegisterProgress(*((unsigned int *)this + 279), &TOID_FolderEnumeration, (char *)this + 804);
  v2 = *((_DWORD *)this + 162);
  CDefView::_SetUpMenus(this, v2);
  *((_DWORD *)this + 162) = v2;
  return 0LL;
}
