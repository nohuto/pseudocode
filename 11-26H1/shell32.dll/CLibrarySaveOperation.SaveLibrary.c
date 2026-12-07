/*
 * XREFs of ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z
 * Callers:
 *     CommitLibraryChanges
 *     SaveLibraryToItem
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ
 *     ?_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z
 *     ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsItemShared
 *     ShareUnshareLibraryLocations
 */

__int64 __fastcall CLibrarySaveOperation::SaveLibrary(
        __int64 a1,
        __int64 a2,
        struct IUnknown *a3,
        unsigned int a4,
        __int64 *a5,
        __int64 *a6)
{
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  struct IStream **v12; // r14
  __int64 v13; // rcx

  if ( *(_DWORD *)(a1 + 16) )
  {
    v9 = -2147418113;
  }
  else
  {
    TagLibraryWithUserSID((__int64)a3, 3);
    v9 = CLibrarySaveOperation::_EnsureRealItems((CLibrarySaveOperation *)a1, v10, v11);
    if ( v9 >= 0 )
    {
      CLibrarySaveOperation::_ChangeNotifySuspendResume((CLibrarySaveOperation *)a1, 1u);
      v9 = CLibrarySaveOperation::_EnsureStream(a1, a4);
      if ( v9 >= 0 )
      {
        v12 = (struct IStream **)(a1 + 56);
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 48LL))(*(_QWORD *)(a1 + 56), 0LL);
        if ( v9 >= 0 )
        {
          v9 = IUnknown_SaveToStream(*v12, 1u, a3);
          if ( v9 >= 0 )
          {
            v9 = ((__int64 (__fastcall *)(struct IStream *, _QWORD))(*v12)->lpVtbl->Commit)(*v12, 0LL);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 72LL))(
                     *(_QWORD *)(a1 + 48),
                     0LL);
              if ( v9 >= 0 )
              {
                SafeRelease<IUpdatableItemSet>((__int64 *)(a1 + 56));
                SafeRelease<IUpdatableItemSet>((__int64 *)(a1 + 48));
                if ( (a4 & 4) == 0 )
                {
                  SendNotificationsForLibraryItem(a4, *(_QWORD *)(a1 + 24));
                }
              }
            }
          }
        }
      }
      CLibrarySaveOperation::_ChangeNotifySuspendResume((CLibrarySaveOperation *)a1, 0);
      if ( v9 >= 0 && (unsigned int)IsItemShared(*(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 24)) )
      {
        if ( a5 )
        {
          ShareUnshareLibraryLocations(v13, 0, *(IShellItem **)(a1 + 24), a5);
        }
        if ( a6 )
        {
          ShareUnshareLibraryLocations(v13, 1, *(IShellItem **)(a1 + 24), a6);
        }
      }
    }
  }
  *(_DWORD *)(a1 + 16) = v9 >= 0;
  return (unsigned int)v9;
}
