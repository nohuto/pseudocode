/*
 * XREFs of ?ShouldDelegateForHandler@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4DELEGATION_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall LibraryQueryFolder::ShouldDelegateForHandler(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)v8 = 0LL;
  v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, int *))(a1 + 16))(
         *(_QWORD *)(a1 + 16),
         &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
         v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)v8 + 104LL))(*(_QWORD *)v8, a2, a3);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      225LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v5);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v8);
  return v6;
}
