/*
 * XREFs of ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x1801B88E4
 * Callers:
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18051C810 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x18051CB30 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CreateUsersLibraryFolderSet(struct IUpdatableItemSetCallback *a1, struct IUpdatableItemSet **a2)
{
  HRESULT v4; // ebx
  void *ppv; // [rsp+50h] [rbp+7h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+Fh] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v8; // [rsp+60h] [rbp+17h] BYREF

  if ( a2 )
    *a2 = 0LL;
  ppv = 0LL;
  v4 = SHCoCreateInstance(0LL, &CLSID_ShellFolderSet, 0LL, &GUID_5c718a08_6ca1_4ae9_a9cc_7caf009f41b1, &ppv);
  if ( v4 >= 0 )
  {
    ppidl = 0LL;
    v4 = SHGetKnownFolderIDList(&FOLDERID_UsersLibraries, 0, 0LL, &ppidl);
    if ( v4 >= 0 )
    {
      memset(&v8, 0, sizeof(v8));
      SHGetSetSettings(&v8, 1u, 0);
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, struct IUpdatableItemSetCallback *, LPITEMIDLIST, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             (*(_BYTE *)&v8 & 1) != 0 ? 160 : 32,
             3LL,
             a1,
             ppidl,
             0LL,
             0LL,
             0LL);
      if ( v4 >= 0 && a2 )
        v4 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IUpdatableItemSet **))ppv)(
               ppv,
               &GUID_5c718a08_6ca1_4ae9_a9cc_7caf009f41b1,
               a2);
      ILFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
