/*
 * XREFs of ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1805267C8
 * Callers:
 *     CommitLibraryChanges @ 0x180526EC8 (CommitLibraryChanges.c)
 *     SaveLibraryToItem @ 0x180528480 (SaveLibraryToItem.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z @ 0x1801999F4 (-IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z.c)
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x1802F8C1C (-TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z @ 0x1805269C8 (-_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z.c)
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ @ 0x180526AA0 (-_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ.c)
 *     ?_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z @ 0x180526B04 (-_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z.c)
 *     IsItemShared @ 0x180527938 (IsItemShared.c)
 *     ShareUnshareLibraryLocations @ 0x180528740 (ShareUnshareLibraryLocations.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrarySaveOperation::SaveLibrary(
        __int64 a1,
        __int64 a2,
        struct IUnknown *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  int v9; // ebx
  struct IStream **v10; // r14
  __int64 v11; // rcx

  if ( *(_DWORD *)(a1 + 16) )
  {
    v9 = -2147418113;
  }
  else
  {
    TagLibraryWithUserSID((__int64)a3, 3);
    v9 = CLibrarySaveOperation::_EnsureRealItems((CLibrarySaveOperation *)a1);
    if ( v9 >= 0 )
    {
      CLibrarySaveOperation::_ChangeNotifySuspendResume((CLibrarySaveOperation *)a1, 1);
      v9 = CLibrarySaveOperation::_EnsureStream(a1, a4);
      if ( v9 >= 0 )
      {
        v10 = (struct IStream **)(a1 + 56);
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 48LL))(*(_QWORD *)(a1 + 56), 0LL);
        if ( v9 >= 0 )
        {
          v9 = IUnknown_SaveToStream(*v10, 1u, a3);
          if ( v9 >= 0 )
          {
            v9 = ((__int64 (__fastcall *)(struct IStream *, _QWORD))(*v10)->lpVtbl->Commit)(*v10, 0LL);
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
                  SendNotificationsForLibraryItem(a4, *(_QWORD *)(a1 + 24));
              }
            }
          }
        }
      }
      CLibrarySaveOperation::_ChangeNotifySuspendResume((CLibrarySaveOperation *)a1, 0);
      if ( v9 >= 0 && (unsigned int)IsItemShared(*(_QWORD *)(a1 + 24)) )
      {
        if ( a5 )
          ShareUnshareLibraryLocations(v11, 0LL, *(_QWORD *)(a1 + 24));
        if ( a6 )
          ShareUnshareLibraryLocations(v11, 1LL, *(_QWORD *)(a1 + 24));
      }
    }
  }
  *(_DWORD *)(a1 + 16) = v9 >= 0;
  return (unsigned int)v9;
}
