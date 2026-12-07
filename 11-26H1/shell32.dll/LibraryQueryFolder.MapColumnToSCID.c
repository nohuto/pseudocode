/*
 * XREFs of ?MapColumnToSCID@LibraryQueryFolder@@UEAAJIPEAU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LibraryQueryFolder::MapColumnToSCID(
        LibraryQueryFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)v8 = 0LL;
  v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, int *))this + 7))(
         *((_QWORD *)this + 7),
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**(_QWORD **)v8 + 152LL))(
           *(_QWORD *)v8,
           a2,
           a3);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      410LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v5);
    if ( *(_QWORD *)v8 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
    }
  }
  return v6;
}
