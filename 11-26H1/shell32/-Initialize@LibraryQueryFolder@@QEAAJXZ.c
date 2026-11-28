/*
 * XREFs of ?Initialize@LibraryQueryFolder@@QEAAJXZ @ 0x18014D9CC
 * Callers:
 *     LibraryQueryFolder_CreateInstance @ 0x18014D730 (LibraryQueryFolder_CreateInstance.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LibraryQueryFolder::Initialize(LibraryQueryFolder *this)
{
  LPVOID *ppv; // rbx
  __int64 v2; // rcx
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 200);
  v2 = *((_QWORD *)this + 25);
  *ppv = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  Instance = CoCreateInstance(
               &GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae,
               0LL,
               1u,
               &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
               ppv);
  v4 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x38,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)Instance);
  return v4;
}
