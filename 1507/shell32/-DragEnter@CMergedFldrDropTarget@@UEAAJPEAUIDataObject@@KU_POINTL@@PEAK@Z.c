/*
 * XREFs of ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C1480
 * Callers:
 *     <none>
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x18008863C (IDLData_InitializeClipboardFormats.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x1802C5938 (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     ?_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802C68EC (-_IsCommonIDList@CMergedFldrDropTarget@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z @ 0x1802C69D0 (-_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x1802C7030 (-_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ.c)
 *     DataObj_GetFolderIDList @ 0x1804ED84C (DataObj_GetFolderIDList.c)
 */

__int64 __fastcall CMergedFldrDropTarget::DragEnter(
        IUnknown **this,
        IUnknown *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  const struct _ITEMIDLIST_ABSOLUTE **v9; // rdi
  CMergedFldrDropTarget *v10; // rcx
  unsigned int v11; // r9d
  int IsCommonIDList; // eax
  CMergedFldrDropTarget *v13; // rcx
  int IsCommonWrappedIDList; // eax
  struct IAugmentedShellFolder *v15; // rsi
  CMergedFolder *v16; // rcx
  int v17; // r14d
  int v18; // eax
  unsigned int v19; // edx
  unsigned int *v20; // r14
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-20h] BYREF

  IDLData_InitializeClipboardFormats();
  IUnknown_Set(this + 6, a2);
  CMergedFldrDropTarget::_SetDropEffectFolders((CMergedFldrDropTarget *)this);
  v9 = (const struct _ITEMIDLIST_ABSOLUTE **)(this + 9);
  if ( (int)DataObj_GetFolderIDList(a2, this + 9) >= 0 )
  {
    IsCommonIDList = CMergedFldrDropTarget::_IsCommonIDList(v10, *v9);
    *((_DWORD *)this + 16) = IsCommonIDList;
    if ( !IsCommonIDList
      && SHBindToObject(0LL, (LPCITEMIDLIST)*v9, 0LL, &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, (void **)SecuritySet) >= 0 )
    {
      IsCommonWrappedIDList = CMergedFldrDropTarget::_IsCommonWrappedIDList(
                                v13,
                                (struct IDataObject *)a2,
                                *(struct IAugmentedShellFolder **)SecuritySet);
      v15 = *(struct IAugmentedShellFolder **)SecuritySet;
      *((_DWORD *)this + 16) = IsCommonWrappedIDList;
      (*(void (__fastcall **)(struct IAugmentedShellFolder *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  v16 = (CMergedFolder *)this[3];
  if ( !*((_DWORD *)v16 + 40) )
  {
    v19 = 4;
    *(_QWORD *)SecuritySet = 0LL;
    if ( !*((_DWORD *)this + 16) )
      v19 = 1024;
    if ( (int)CMergedFolder::_FindNamespace(v16, v19, v19, v11, (struct CMergedFldrNamespace **)SecuritySet) < 0
      || SHBindToObject(
           0LL,
           *(LPCITEMIDLIST *)(*(_QWORD *)SecuritySet + 24LL),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)SecuritySet) < 0 )
    {
      goto LABEL_17;
    }
    v18 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, GUID *, char *))(**(_QWORD **)SecuritySet + 64LL))(
            *(_QWORD *)SecuritySet,
            this[7],
            &GUID_00000122_0000_0000_c000_000000000046,
            (char *)this + 32);
    goto LABEL_14;
  }
  if ( CoCreateInstance(&CLSID_CDBurn, 0LL, 1u, &GUID_000214e8_0000_0000_c000_000000000046, (LPVOID *)SecuritySet) < 0 )
  {
LABEL_17:
    v20 = a5;
    goto LABEL_18;
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknownVtbl *, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
          *(_QWORD *)SecuritySet,
          this[3][11].lpVtbl,
          0LL,
          0LL);
  if ( v17 >= 0 )
  {
    v18 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, char *))SecuritySet)(
            *(_QWORD *)SecuritySet,
            &GUID_00000122_0000_0000_c000_000000000046,
            (char *)this + 32);
LABEL_14:
    v17 = v18;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  if ( v17 < 0 )
    goto LABEL_17;
  IUnknown_SetSite(this[4], this[5]);
  v20 = a5;
  ((void (__fastcall *)(IUnknown *, IUnknown *, _QWORD, struct _POINTL, unsigned int *))this[4]->lpVtbl[1].QueryInterface)(
    this[4],
    a2,
    a3,
    a4,
    a5);
LABEL_18:
  *((_DWORD *)this + 20) = a3;
  *((_DWORD *)this + 21) = *v20;
  return 0LL;
}
