/*
 * XREFs of ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C12D0
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180169A10 (-CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18039AE90 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateShellFolderView @ 0x180088CC0 (SHCreateShellFolderView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CCategoryProvider_CreateWithParams @ 0x180224914 (CCategoryProvider_CreateWithParams.c)
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x1802C0EBC (-CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 *     ?CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1802C0FD0 (-CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x1802C5938 (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::CreateViewObject(
        struct IShellFolder *this,
        HWND a2,
        struct _GUID *riid,
        struct IDropTarget **ppv)
{
  __int64 v7; // rax
  __int64 v10; // rax
  int Namespace; // esi
  __int64 v12; // rax
  BOOL v14[2]; // [rsp+40h] [rbp-30h] BYREF
  SFV_CREATE pcsfv; // [rsp+48h] [rbp-28h] BYREF

  *ppv = 0LL;
  v7 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v7 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( !v7 )
    return (unsigned int)CMergedFldrDropTarget_CreateInstance((struct CMergedFolder *)this, a2, ppv);
  v10 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v10 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v10 )
  {
    v12 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_ICategoryProvider.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_ICategoryProvider.Data1 )
      v12 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_ICategoryProvider.Data4;
    if ( !v12 )
    {
      *(_QWORD *)&pcsfv.cbSize = &CLSID_MergedCategorizer;
      pcsfv.pshf = (IShellFolder *)&PKEY_WhichFolder;
      pcsfv.psvOuter = (IShellView *)&GUID_NULL;
      pcsfv.psfvcb = 0LL;
      return (unsigned int)CCategoryProvider_CreateWithParams(
                             &CLSID_MergedCategorizer,
                             (struct _tagpropertykey *)&PKEY_WhichFolder,
                             0LL,
                             (struct tagCATLIST *)&pcsfv,
                             this,
                             riid,
                             (void **)ppv);
    }
    Namespace = CMergedFolder::_FindNamespace(
                  (CMergedFolder *)this,
                  0x400u,
                  0x400u,
                  (unsigned int)ppv,
                  (struct CMergedFldrNamespace **)v14);
    if ( Namespace >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, HWND, struct _GUID *, struct IDropTarget **))(***(_QWORD ***)v14 + 64LL))(
                             **(_QWORD **)v14,
                             a2,
                             riid,
                             ppv);
  }
  else
  {
    Namespace = CMergedFolderViewCB_CreateInstance(
                  (const struct _ITEMIDLIST_ABSOLUTE **)this,
                  (struct IShellFolderViewCB **)v14);
    if ( Namespace >= 0 )
    {
      pcsfv.cbSize = 32;
      memset(&pcsfv.pshf, 0, 24);
      if ( this )
        pcsfv.pshf = this + 2;
      else
        pcsfv.pshf = 0LL;
      pcsfv.psfvcb = *(IShellFolderViewCB **)v14;
      Namespace = SHCreateShellFolderView(&pcsfv, (IShellView **)ppv);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
    }
  }
  return (unsigned int)Namespace;
}
