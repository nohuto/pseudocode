/*
 * XREFs of ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1804D43E4
 * Callers:
 *     CommitLibraryChanges @ 0x1804D4BA0 (CommitLibraryChanges.c)
 *     SaveLibraryToItem @ 0x1804D6290 (SaveLibraryToItem.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     IUnknown_SaveToStream @ 0x1800BE4AC (IUnknown_SaveToStream.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z @ 0x1804D4624 (-_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z.c)
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ @ 0x1804D46C0 (-_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ.c)
 *     ?_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z @ 0x1804D4738 (-_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z.c)
 *     IsItemShared @ 0x1804D5654 (IsItemShared.c)
 *     ShareUnshareLibraryLocations @ 0x1804D6594 (ShareUnshareLibraryLocations.c)
 *     TagLibraryWithUserSID @ 0x1804F5B44 (TagLibraryWithUserSID.c)
 */

__int64 __fastcall CLibrarySaveOperation::SaveLibrary(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  int v9; // ebx
  int v10; // ebp
  __int64 *v12; // r15
  __int64 v13; // rcx

  if ( *(_DWORD *)(a1 + 16) )
  {
    v9 = -2147418113;
LABEL_3:
    v10 = 0;
    goto LABEL_4;
  }
  TagLibraryWithUserSID(a3, 3LL);
  v9 = CLibrarySaveOperation::_EnsureRealItems((CLibrarySaveOperation *)a1);
  if ( v9 < 0 )
    goto LABEL_3;
  v10 = 1;
  CLibrarySaveOperation::_ChangeNotifySuspendResume((CLibrarySaveOperation *)a1, 1);
  v9 = CLibrarySaveOperation::_EnsureStream(a1, a4);
  if ( v9 >= 0 )
  {
    v12 = (__int64 *)(a1 + 56);
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 48LL))(*(_QWORD *)(a1 + 56), 0LL);
    if ( v9 >= 0 )
    {
      v9 = IUnknown_SaveToStream(*v12, 1u, a3);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v12 + 64LL))(*v12, 0LL);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 72LL))(*(_QWORD *)(a1 + 48), 0LL);
          if ( v9 >= 0 )
          {
            SafeRelease<IShellItemArray>((__int64 *)(a1 + 56));
            SafeRelease<IUpdatableItemSet>((__int64 *)(a1 + 48));
            if ( (a4 & 4) == 0 )
              SendNotificationsForLibraryItem(a4, *(_QWORD *)(a1 + 24));
          }
        }
      }
    }
  }
  CLibrarySaveOperation::_ChangeNotifySuspendResume((CLibrarySaveOperation *)a1, 0);
  if ( v9 < 0 )
    goto LABEL_3;
  if ( (unsigned int)IsItemShared(*(_QWORD *)(a1 + 24)) )
  {
    if ( a5 )
      ShareUnshareLibraryLocations(v13, 0LL, *(_QWORD *)(a1 + 24));
    if ( a6 )
      ShareUnshareLibraryLocations(v13, 1LL, *(_QWORD *)(a1 + 24));
  }
LABEL_4:
  *(_DWORD *)(a1 + 16) = v10;
  return (unsigned int)v9;
}
