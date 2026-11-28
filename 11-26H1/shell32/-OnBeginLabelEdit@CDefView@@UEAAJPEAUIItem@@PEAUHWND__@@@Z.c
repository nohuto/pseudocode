/*
 * XREFs of ?OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z @ 0x18033FC20
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18003FC34 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     SHBeginLabelEdit @ 0x1801BCAB4 (SHBeginLabelEdit.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::OnBeginLabelEdit(CDefView *this, struct IItem *a2, HWND a3)
{
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  BOOL v8; // edi
  int v9; // ebx
  const ITEMIDLIST *v10; // rax
  int v11; // eax
  int v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF

  v14 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         &unk_18064B0D0,
         &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
         &v14);
  if ( v5 >= 0 )
  {
    v13 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    v7 = *((_QWORD *)this + 73);
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v7 + 24LL))(v7, 13LL, v6, &v13);
    v8 = (int)IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 130)) >= 0;
    v9 = v13;
    v10 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    v5 = SHBeginLabelEdit(*((IShellFolder **)this + 35), v10, a3, v9, v8);
    if ( v5 )
    {
      MessageBeep(0);
      v5 = -2147467259;
    }
    else
    {
      v11 = *((_DWORD *)this + 136);
      if ( (v11 & 0x80000) != 0 )
        v11 |= 0x100000u;
      *((_DWORD *)this + 136) = v11 | 0x20;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
  return (unsigned int)v5;
}
