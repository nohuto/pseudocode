/*
 * XREFs of LibraryQueryFolder_CreateInstance @ 0x18014D730
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LibraryQueryFolder_Initialize@LibraryQueryFolderTelemetry@@SAXXZ @ 0x18007054C (-LibraryQueryFolder_Initialize@LibraryQueryFolderTelemetry@@SAXXZ.c)
 *     ??0LibraryQueryFolder@@QEAA@PEAUIUnknown@@@Z @ 0x18014D83C (--0LibraryQueryFolder@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?Initialize@LibraryQueryFolder@@QEAAJXZ @ 0x18014D9CC (-Initialize@LibraryQueryFolder@@QEAAJXZ.c)
 *     ?QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014DA50 (-QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall LibraryQueryFolder_CreateInstance(struct IUnknown *a1, struct _GUID *a2, void **a3)
{
  LibraryQueryFolder *v6; // rax
  LibraryQueryFolder *Folder; // rax
  LibraryQueryFolder *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  int Interface; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  LibraryQueryFolderTelemetry::LibraryQueryFolder_Initialize();
  v6 = (LibraryQueryFolder *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (Folder = LibraryQueryFolder::LibraryQueryFolder(v6, a1), (v8 = Folder) != 0LL) )
  {
    v9 = LibraryQueryFolder::Initialize(Folder);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A6,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v9);
      (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v8 + 3) + 16LL))(*((_QWORD **)v8 + 3));
    }
    else
    {
      Interface = LibraryQueryFolder::QueryInterface(v8, a2, a3);
      v10 = Interface;
      if ( Interface >= 0 )
      {
        (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v8 + 3) + 16LL))(*((_QWORD **)v8 + 3));
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A7,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)Interface);
      (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v8 + 3) + 16LL))(*((_QWORD **)v8 + 3));
    }
    return v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A4,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
}
