/*
 * XREFs of ?CreateISearchCatalogManager@@YAJPEAPEAUISearchCatalogManager@@@Z @ 0x18047CC70
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180480030 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateISearchCatalogManager(struct ISearchCatalogManager **a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  LPVOID v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0LL;
  v2 = CoCreateInstance(
         &GUID_7d096c5f_ac08_4f1f_beb7_5c22c517ce39,
         0LL,
         4u,
         &GUID_ab310581_ac80_11d1_8df3_00c04fb6ef69,
         &v6);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, struct ISearchCatalogManager **))(*(_QWORD *)v6 + 80LL))(
           v6,
           L"SystemIndex",
           a1);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 38LL;
  }
  else
  {
    v4 = 35LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)v2);
LABEL_7:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v6);
  return v3;
}
