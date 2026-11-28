/*
 * XREFs of ?AddPropertySheetPages@CDefView@@UEAAJKP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802734E0
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::AddPropertySheetPages(
        CDefView *this,
        unsigned int a2,
        int (*a3)(struct _PSP *, __int64),
        __int64 a4)
{
  IUnknown **v4; // rdi
  struct IUnknownVtbl *lpVtbl; // rbx
  struct _GUID SecuritySet; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h]

  v4 = (IUnknown **)*((_QWORD *)this + 104);
  SecuritySet.Data1 = a2;
  *(_QWORD *)SecuritySet.Data4 = a3;
  v8 = a4;
  if ( v4 )
  {
    lpVtbl = (*v4)[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v4, 0x2Fu, 0LL, &SecuritySet);
    else
      ((void (__fastcall *)(IUnknown **, __int64, _QWORD, struct _GUID *))lpVtbl)(v4, 47LL, 0LL, &SecuritySet);
  }
  return 0LL;
}
