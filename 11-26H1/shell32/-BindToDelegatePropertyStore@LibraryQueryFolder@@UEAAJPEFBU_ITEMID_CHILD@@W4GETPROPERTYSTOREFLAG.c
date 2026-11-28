/*
 * XREFs of ?BindToDelegatePropertyStore@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4GETPROPERTYSTOREFLAGS@@PEAPEAUIPropertyStore@@@Z @ 0x18047C9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::BindToDelegatePropertyStore(
        LibraryQueryFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct IPropertyStore **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = 0LL;
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2))(
         *((_QWORD *)this + 2),
         &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
         &v10);
  v8 = v7;
  if ( v7 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, struct IPropertyStore **))(*(_QWORD *)v10 + 64LL))(
           v10,
           a2,
           a3,
           a4);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBE,
      (int)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v7);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  return v8;
}
