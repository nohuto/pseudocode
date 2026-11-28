/*
 * XREFs of ?ReparentFilteredIDList@LibraryQueryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z @ 0x18047F7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LibraryQueryFolder::ReparentFilteredIDList(
        LibraryQueryFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct _ITEMIDLIST_RELATIVE **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)v8 = 0LL;
  v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, int *))this + 7))(
         *((_QWORD *)this + 7),
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         v8);
  v6 = v5;
  if ( v5 >= 0 )
    v6 = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_RELATIVE *, struct _ITEMIDLIST_RELATIVE **))(**(_QWORD **)v8 + 184LL))(
           *(_QWORD *)v8,
           a2,
           a3);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DC,
      (int)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v5);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v8);
  return v6;
}
