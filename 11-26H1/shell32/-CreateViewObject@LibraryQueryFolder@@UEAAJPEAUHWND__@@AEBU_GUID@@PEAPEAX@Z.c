/*
 * XREFs of ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHCreateShellFolderView @ 0x180044D70 (SHCreateShellFolderView.c)
 *     ?SetWindow@ShellBindContextHelper@wil@@QEAAJPEAUHWND__@@@Z @ 0x180049428 (-SetWindow@ShellBindContextHelper@wil@@QEAAJPEAUHWND__@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$LibraryQueryFolder_CreateViewObject@AEBU_GUID@@@LibraryQueryFolderTelemetry@@SAXAEBU_GUID@@@Z @ 0x180070D48 (--$LibraryQueryFolder_CreateViewObject@AEBU_GUID@@@LibraryQueryFolderTelemetry@@SAXAEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800F6E2C (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014DA50 (-QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1801608D8 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180480030 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 *     ?ShouldFireIndexerHealthTipTest@LibraryQueryFolder@@AEAA_NXZ @ 0x180480594 (-ShouldFireIndexerHealthTipTest@LibraryQueryFolder@@AEAA_NXZ.c)
 *     Create_ContextMenuWithoutVerbs @ 0x18053919C (Create_ContextMenuWithoutVerbs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall LibraryQueryFolder::CreateViewObject(
        LibraryQueryFolder *this,
        HWND a2,
        const struct _GUID *a3,
        IShellView **a4)
{
  struct IBindCtx *v8; // rdx
  LibraryQueryFolder *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, LPBC, const GUID *, GUID *, struct IUnknown **); // rbx
  int v25; // eax
  __int64 v26; // rdx
  __int64 *v27; // rcx
  __int64 v28; // rax
  int ContextMenuWithoutVerbs; // eax
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rdx
  __int128 v33; // xmm6
  char *v34; // rax
  int Interface; // eax
  HRESULT v36; // eax
  __int64 v37; // rdx
  SFV_CREATE pcsfv; // [rsp+38h] [rbp-39h] BYREF
  struct IUnknown *v39; // [rsp+58h] [rbp-19h] BYREF
  IShellFolderViewCB *v40; // [rsp+60h] [rbp-11h] BYREF
  LPBC ppbc[3]; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  LibraryQueryFolderTelemetry::LibraryQueryFolder_CreateViewObject<_GUID const &>(a3);
  *a4 = 0LL;
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( !v10 )
  {
    if ( LibraryQueryFolder::ShouldFireIndexerHealthTipTest(v9) )
    {
      v33 = *((_OWORD *)this + 9);
      v34 = (char *)operator new(0x100uLL);
      ppbc[0] = (LPBC)v34;
      *(_OWORD *)(v34 + 228) = v33;
      *(_QWORD *)v34 = LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1;
      *((_DWORD *)v34 + 2) = 65538;
      v34[224] = 0;
      LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1(v34);
    }
    v39 = 0LL;
    Interface = LibraryQueryFolder::QueryInterface(
                  (LibraryQueryFolder *)((char *)this - 144),
                  &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                  (void **)&v39);
    v18 = Interface;
    if ( Interface >= 0 )
    {
      v40 = 0LL;
      v36 = CDBFolderViewCB_CreateInstance(v39, *((_QWORD *)this + 8), &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262, &v40);
      v18 = v36;
      if ( v36 >= 0 )
      {
        *(_QWORD *)&pcsfv.cbSize = 32LL;
        pcsfv.pshf = (IShellFolder *)v39;
        pcsfv.psvOuter = 0LL;
        pcsfv.psfvcb = v40;
        v36 = SHCreateShellFolderView(&pcsfv, a4);
        v18 = v36;
        if ( v36 >= 0 )
        {
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
          v18 = 0;
          goto LABEL_67;
        }
        v37 = 82LL;
      }
      else
      {
        v37 = 79LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v37,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v36);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)Interface);
    }
LABEL_67:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
    return v18;
  }
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_bf2d36d6_72a6_4ee1_8553_3d90aa88800f.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_bf2d36d6_72a6_4ee1_8553_3d90aa88800f.Data1 )
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_bf2d36d6_72a6_4ee1_8553_3d90aa88800f.Data4;
  if ( v11 )
  {
    v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
      v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
    if ( v12 )
    {
      v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
        v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
      if ( v13 )
      {
        v14 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
        if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
          v14 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
        if ( v14 )
        {
          v15 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferHelper.Data1;
          if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferHelper.Data1 )
            v15 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferHelper.Data4;
          if ( v15 )
            return 2147942487LL;
        }
        v40 = 0LL;
        v31 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, IShellFolderViewCB **))this + 7))(
                *((_QWORD *)this + 7),
                &GUID_000214e6_0000_0000_c000_000000000046,
                &v40);
        v18 = v31;
        if ( v31 < 0 )
        {
          v32 = 126LL;
LABEL_55:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v32,
            (int)"shell\\shell32\\libraryqueryfolder.cpp",
            (const char *)(unsigned int)v31);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
          return v18;
        }
        v31 = ((__int64 (__fastcall *)(IShellFolderViewCB *, HWND, const struct _GUID *, IShellView **))v40->lpVtbl[8].MessageSFVCB)(
                v40,
                a2,
                a3,
                a4);
        v18 = v31;
        if ( v31 < 0 )
        {
          v32 = 127LL;
          goto LABEL_55;
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
        return 0LL;
      }
      if ( *((_QWORD *)this + 10) )
      {
        wil::ShellBindContextHelper::ShellBindContextHelper(ppbc, v8);
        v19 = wil::ShellBindContextHelper::SetWindow((wil::ShellBindContextHelper *)ppbc, a2);
        v18 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x73,
            (int)"shell\\shell32\\libraryqueryfolder.cpp",
            (const char *)(unsigned int)v19);
LABEL_45:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppbc);
          return v18;
        }
        v39 = 0LL;
        v27 = (__int64 *)*((_QWORD *)this + 10);
        v28 = *v27;
        v39 = 0LL;
        ContextMenuWithoutVerbs = (*(__int64 (__fastcall **)(__int64 *, LPBC, const GUID *, GUID *, struct IUnknown **))(v28 + 24))(
                                    v27,
                                    ppbc[0],
                                    &BHID_SFViewObject,
                                    &GUID_000214e4_0000_0000_c000_000000000046,
                                    &v39);
        v18 = ContextMenuWithoutVerbs;
        if ( ContextMenuWithoutVerbs < 0 )
        {
          v30 = 117LL;
LABEL_48:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v30,
            (int)"shell\\shell32\\libraryqueryfolder.cpp",
            (const char *)(unsigned int)ContextMenuWithoutVerbs);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
          goto LABEL_45;
        }
        ContextMenuWithoutVerbs = Create_ContextMenuWithoutVerbs(v39);
        v18 = ContextMenuWithoutVerbs;
        if ( ContextMenuWithoutVerbs < 0 )
        {
          v30 = 119LL;
          goto LABEL_48;
        }
        goto LABEL_44;
      }
      return 2147942487LL;
    }
    if ( !*((_QWORD *)this + 10) )
      return 2147942487LL;
    wil::ShellBindContextHelper::ShellBindContextHelper(ppbc, v8);
    v20 = wil::ShellBindContextHelper::SetWindow((wil::ShellBindContextHelper *)ppbc, a2);
    v18 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_45;
    }
    v39 = 0LL;
    v23 = *((_QWORD *)this + 10);
    v24 = *(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, struct IUnknown **))(*(_QWORD *)v23 + 24LL);
    wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(&v39);
    v25 = v24(v23, ppbc[0], &BHID_SFViewObject, &GUID_00000122_0000_0000_c000_000000000046, &v39);
    v18 = v25;
    if ( v25 < 0 )
    {
      v26 = 98LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v25);
LABEL_38:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
      goto LABEL_45;
    }
    if ( *((_QWORD *)this + 15) )
    {
      v40 = 0LL;
      v21 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellFolderViewCB **))v39->lpVtbl->QueryInterface)(
              v39,
              &GUID_c300f602_9b17_4818_821c_1fdb85c12506,
              &v40);
      v18 = v21;
      if ( v21 < 0 )
      {
        v22 = 102LL;
        goto LABEL_37;
      }
      v21 = ((__int64 (__fastcall *)(IShellFolderViewCB *, _QWORD))v40->lpVtbl[3].MessageSFVCB)(
              v40,
              *((_QWORD *)this + 15));
      v18 = v21;
      if ( v21 < 0 )
      {
        v22 = 103LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (int)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v21);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
        goto LABEL_38;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v40);
    }
    if ( !v39 )
    {
      *a4 = 0LL;
      goto LABEL_44;
    }
    v25 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, IShellView **))v39->lpVtbl->QueryInterface)(
            v39,
            a3,
            a4);
    v18 = v25;
    if ( v25 >= 0 )
    {
LABEL_44:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
      v18 = 0;
      goto LABEL_45;
    }
    v26 = 106LL;
    goto LABEL_35;
  }
  v17 = LibraryQueryFolder::QueryInterface((LibraryQueryFolder *)((char *)this - 144), a3, (void **)a4);
  v18 = v17;
  if ( v17 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x57,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)v17);
  return v18;
}
