/*
 * XREFs of ?GetAttributesOf@LibraryQueryFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180151E50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?LibraryQueryFolder_GetAttributesOf@LibraryQueryFolderTelemetry@@SAXXZ @ 0x1800709FC (-LibraryQueryFolder_GetAttributesOf@LibraryQueryFolderTelemetry@@SAXXZ.c)
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180151F4C (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall LibraryQueryFolder::GetAttributesOf(
        LibraryQueryFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  int v8; // eax
  int v9; // edi
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  LibraryQueryFolderTelemetry::LibraryQueryFolder_GetAttributesOf();
  if ( (unsigned int)IsSelf(a2, a3) )
  {
    *a4 = *a4 & 0x17ABFEC9 | 0xE8040104;
  }
  else
  {
    v11 = 0LL;
    v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
           *((_QWORD *)this + 7),
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v11);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v8);
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      return (unsigned int)v9;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _ITEMID_CHILD *const *, unsigned int *))(*(_QWORD *)v11 + 72LL))(
           v11,
           a2,
           a3,
           a4);
    if ( v9 < 0 )
    {
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
      return (unsigned int)v9;
    }
    *a4 &= ~0x10u;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  }
  return 0LL;
}
