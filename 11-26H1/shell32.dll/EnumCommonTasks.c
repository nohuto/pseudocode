/*
 * XREFs of EnumCommonTasks
 * Callers:
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 *     ?RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z
 *     SHELL32_EnumCommonTasks
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_DestroyCallback
 */

__int64 __fastcall EnumCommonTasks(struct IUnknown *a1, void **ppv)
{
  HDPA v4; // rbx
  unsigned int IEnumUICommandWithArray; // edi
  HDPA v7; // [rsp+40h] [rbp-40h] BYREF
  struct IUICommand *v8; // [rsp+48h] [rbp-38h] BYREF
  void *v9; // [rsp+50h] [rbp-30h] BYREF
  void *v10; // [rsp+58h] [rbp-28h] BYREF
  void *v11; // [rsp+60h] [rbp-20h] BYREF
  void *v12; // [rsp+68h] [rbp-18h] BYREF

  *ppv = 0LL;
  v7 = DPA_Create(3);
  v4 = v7;
  if ( v7 )
  {
    v8 = 0LL;
    if ( (int)EnumOpenTasks(a1, &v8) >= 0 )
    {
      if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(&v7, v8) >= 0 )
      {
        (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v8 + 8LL))(v8);
      }
      (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = 0LL;
    if ( (int)GetCanonicalCommand(L"Windows.IncludeInLibrary", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v9) >= 0 )
    {
      if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(&v7, v9) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 8LL))(v9);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = 0LL;
    if ( (int)GetCanonicalCommand(L"Windows.Share", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v10) >= 0 )
    {
      if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(&v7, v10) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = 0LL;
    if ( (int)GetCanonicalCommand(L"Windows.Sync", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v11) >= 0 )
    {
      if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(&v7, v11) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 8LL))(v11);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = 0LL;
    if ( (int)GetCanonicalCommand(L"Windows.NewFolder", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v12) >= 0 )
    {
      if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(&v7, v12) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    IEnumUICommandWithArray = Create_IEnumUICommandWithArray(
                                0LL,
                                0LL,
                                0,
                                *((struct IUnknown ***)v4 + 1),
                                *(_DWORD *)v4,
                                &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                                ppv);
    DPA_DestroyCallback(v4, DPA_ReleaseCB<IChildId>, 0LL);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return IEnumUICommandWithArray;
}
