/*
 * XREFs of ?GetFolderType@LibraryQueryFolder@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::GetFolderType(LibraryQueryFolder *this, struct _GUID *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)v6 = 0LL;
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, int *))this + 17))(
         *((_QWORD *)this + 17),
         &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
         v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**(_QWORD **)v6 + 24LL))(*(_QWORD *)v6, a2);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      240LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v3);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v6);
  return v4;
}
