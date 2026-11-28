/*
 * XREFs of ?OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z @ 0x180279070
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B5918 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHBeginLabelEdit @ 0x1805042C8 (SHBeginLabelEdit.c)
 */

__int64 __fastcall CDefView::OnBeginLabelEdit(CDefView *this, struct IItem *a2, HWND a3)
{
  __int64 v3; // rax
  int v6; // ebx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rdi
  BOOL v10; // esi
  const ITEMIDLIST *v11; // rax
  int v12; // eax
  struct _GUID v14; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_QWORD *)a2;
  *(_QWORD *)v14.Data4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, unsigned __int8 *))(v3 + 72))(
         a2,
         &IHID_RealizeAndGetChildID,
         &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
         v14.Data4);
  if ( v6 >= 0 )
  {
    v14.Data1 = 0;
    v7 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v14.Data4 + 24LL))(*(_QWORD *)v14.Data4);
    v8 = *((_QWORD *)this + 64);
    if ( v8 )
    {
      v9 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v8 + 24LL);
      if ( v9 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 64), 0xDu, v7, &v14);
      else
        v9(*((IUnknown ***)this + 64), 13u, v7, &v14);
    }
    v10 = (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 122)) & 0x80000000) != 0x80000000;
    v11 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v14.Data4 + 24LL))(*(_QWORD *)v14.Data4);
    v6 = SHBeginLabelEdit(*((IShellFolder **)this + 26), v11, a3, v10);
    if ( v6 )
    {
      MessageBeep(0);
      v6 = -2147467259;
    }
    else
    {
      v12 = *((_DWORD *)this + 118);
      if ( (v12 & 0x80000) != 0 )
        *((_DWORD *)this + 118) = v12 | 0x100000;
      *((_DWORD *)this + 118) |= 0x20u;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v14.Data4);
  return (unsigned int)v6;
}
