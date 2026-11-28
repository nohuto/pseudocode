/*
 * XREFs of CControlPanelTasks_CreateInstance @ 0x18038F240
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Init@CTasksFolder@@QEAAJXZ @ 0x18038DBB0 (-Init@CTasksFolder@@QEAAJXZ.c)
 *     ?Release@CTasksFolder@@UEAAKXZ @ 0x18038DD40 (-Release@CTasksFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CControlPanelTasks_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  int v5; // edi
  void **v6; // rax
  void **v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (void **)DirectUI::HAllocAndZero((DirectUI *)0x78);
  v7 = v6;
  if ( v6 )
  {
    v6[7] = 0LL;
    v6[6] = &CObjectWithSite::`vftable';
    v6[9] = 0LL;
    v6[11] = 0LL;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[14] = 0LL;
    *v6 = &CTasksFolder::`vftable'{for `IShellFolder2'};
    v6[1] = &CTasksFolder::`vftable'{for `IPersistFolder2'};
    v6[2] = &CTasksFolder::`vftable'{for `IContextMenuCB'};
    v6[3] = &CTasksFolder::`vftable'{for `IControlPanelGrepEnumerator'};
    v6[4] = &CTasksFolder::`vftable'{for `IUpdateIDList'};
    v6[5] = &CTasksFolder::`vftable'{for `IThumbnailHandlerFactory'};
    v6[6] = &CTasksFolder::`vftable'{for `CObjectWithSite'};
    v6[8] = &CTasksFolder::`vftable'{for `CItemIDFactory<TASKIDL,587303731>'};
    *((_DWORD *)v6 + 20) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = CTasksFolder::Init(v7);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_18062FA10, a2, a3);
    CTasksFolder::Release((CTasksFolder *)v7);
  }
  return (unsigned int)v5;
}
