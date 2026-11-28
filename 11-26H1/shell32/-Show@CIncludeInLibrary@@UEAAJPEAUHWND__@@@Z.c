/*
 * XREFs of ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x18051CB30
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1800AF118 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x1801B88E4 (-_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x18051D1BC (-_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ @ 0x18051D42C (-_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIncludeInLibrary::Show(CIncludeInLibrary *this, HWND a2)
{
  CIncludeInLibrary *v2; // r14
  HRESULT UsersLibraryFolderSet; // ebx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  struct tagSIZE v9; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h]
  _DWORD v11[6]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR *v12; // [rsp+68h] [rbp-98h]
  _BYTE v13[8]; // [rsp+B0h] [rbp-50h] BYREF
  int v14; // [rsp+B8h] [rbp-48h]
  int v15; // [rsp+BCh] [rbp-44h]
  int v16; // [rsp+E8h] [rbp-18h]
  WCHAR Buffer[264]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = (CIncludeInLibrary *)((char *)this - 16);
  *((_QWORD *)this + 2) = a2;
  UsersLibraryFolderSet = _CreateUsersLibraryFolderSet(
                            (struct IUpdatableItemSetCallback *)(((unsigned __int64)this - 8) & -(__int64)(this != (CIncludeInLibrary *)16)),
                            (struct IUpdatableItemSet **)this + 7);
  if ( UsersLibraryFolderSet >= 0 )
  {
    v5 = (_QWORD *)((char *)this + 48);
    UsersLibraryFolderSet = CoCreateInstance(
                              &CLSID_ListViewPopup,
                              0LL,
                              3u,
                              &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                              (LPVOID *)this + 6);
    if ( UsersLibraryFolderSet >= 0 )
    {
      v9 = (struct tagSIZE)0x1900000012CLL;
      SHLogicalToPhysicalDPI(0LL, &v9);
      LODWORD(v10) = *((_DWORD *)this + 6);
      HIDWORD(v10) = *((_DWORD *)this + 9);
      memset_0(v13, 0, 0x40uLL);
      v6 = *v5;
      v16 = 8;
      v14 = 1;
      v15 = 1;
      UsersLibraryFolderSet = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64, struct tagSIZE, const wchar_t *, CIncludeInLibrary *))(*(_QWORD *)v6 + 24LL))(
                                v6,
                                *((_QWORD *)this + 2),
                                v13,
                                v10,
                                v9,
                                L"Include in Library",
                                v2);
      if ( UsersLibraryFolderSet >= 0 )
      {
        if ( (unsigned int)CIncludeInLibrary::_AddItemsToPopup(v2) != 1
          || (LoadStringW(g_hinst, 0x8715u, Buffer, 260),
              memset_0(v11, 0, 0x58uLL),
              v7 = *v5,
              v12 = Buffer,
              v11[0] = 1,
              UsersLibraryFolderSet = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v7 + 32LL))(
                                        v7,
                                        1LL,
                                        1LL,
                                        v11),
              UsersLibraryFolderSet >= 0) )
        {
          UsersLibraryFolderSet = CIncludeInLibrary::_InsertCreateLibraryItem(v2);
          if ( UsersLibraryFolderSet >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v5 + 128LL))(*v5, 500LL);
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v5 + 120LL))(*v5, 1LL, 0xFFFFFFFFLL);
            return (unsigned int)UsersLibraryFolderSet;
          }
        }
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v5 + 152LL))(*v5, 1LL);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
    }
  }
  return (unsigned int)UsersLibraryFolderSet;
}
