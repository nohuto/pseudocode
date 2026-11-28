/*
 * XREFs of ?LoadDBFolderWithAutoList@LibraryQueryFolder@@AEAAJPEAUIAutoListDescription@@@Z @ 0x180158EBC
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18009D240 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall LibraryQueryFolder::LoadDBFolderWithAutoList(
        LibraryQueryFolder *this,
        struct IAutoListDescription *a2)
{
  IStream *v4; // rax
  IStream *v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  HRESULT v8; // eax
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  void *v12; // rcx
  int v13; // eax
  int v14; // eax
  void *v15; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  __int64 v20; // rdx
  LPVOID *p_pv; // [rsp+20h] [rbp-50h] BYREF
  IStream *v22; // [rsp+28h] [rbp-48h] BYREF
  char v23; // [rsp+30h] [rbp-40h]
  IStream *v24; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v27; // [rsp+50h] [rbp-20h] BYREF
  __int64 v28; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v4 = SHCreateMemStream(0LL, 0);
  v5 = v4;
  v24 = v4;
  if ( !v4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x146,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v6 = SHSaveBinaryAutoListToStream(a2, v4);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x147,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v6);
    ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
    return v7;
  }
  ppv = 0LL;
  v8 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14B,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v8);
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
    return v7;
  }
  v27 = 0LL;
  v9 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
         ppv,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         (__int64 *)&v27);
  v7 = v9;
  if ( v9 < 0 )
  {
    v20 = 334LL;
LABEL_64:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v9);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
    return v7;
  }
  v10 = *v27;
  LOWORD(p_pv) = 66;
  v22 = v5;
  v9 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, LPVOID **))(v10 + 32))(v27, L"AutoList", &p_pv);
  v7 = v9;
  if ( v9 < 0 )
  {
    v20 = 336LL;
    goto LABEL_64;
  }
  v28 = 0LL;
  v11 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 25))(
          *((_QWORD *)this + 25),
          &GUID_37d84f60_42cb_11ce_8135_00aa004bb851,
          &v28);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x153,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v11);
    if ( v28 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    if ( v27 )
      (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_21;
  }
  pv = 0LL;
  p_pv = &pv;
  v22 = 0LL;
  v23 = 1;
  v7 = SHCreateSearchIDListFromAutoList(a2, 0LL, &v22);
  if ( v23 )
  {
    v12 = *p_pv;
    *p_pv = v22;
    if ( v12 )
      CoTaskMemFree(v12);
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x157,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)v7);
    v19 = pv;
    pv = 0LL;
    if ( v19 )
      CoTaskMemFree(v19);
    if ( v28 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    if ( v27 )
      (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_21;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v28 + 40LL))(v28, ppv, 0LL);
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15A,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v13);
    v18 = pv;
    pv = 0LL;
    if ( v18 )
      CoTaskMemFree(v18);
    if ( v28 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    if ( v27 )
      (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_21;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 25) + 32LL))(*((_QWORD *)this + 25), pv);
  v7 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15B,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v14);
    v15 = pv;
    pv = 0LL;
    if ( v15 )
      CoTaskMemFree(v15);
    if ( v28 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    if ( v27 )
      (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_21:
    ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
    return v7;
  }
  v17 = pv;
  pv = 0LL;
  if ( v17 )
    CoTaskMemFree(v17);
  if ( v28 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  if ( v27 )
    (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
  return 0LL;
}
