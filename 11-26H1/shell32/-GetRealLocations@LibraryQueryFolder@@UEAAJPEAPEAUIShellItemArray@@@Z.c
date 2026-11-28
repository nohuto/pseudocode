/*
 * XREFs of ?GetRealLocations@LibraryQueryFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180184D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$LibraryQueryFolder_FailedToFetchFolderScopeLocations@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z @ 0x18047C1DC (--$LibraryQueryFolder_FailedToFetchFolderScopeLocations@AEBJ@LibraryQueryFolderTelemetry@@SAXAEB.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall LibraryQueryFolder::GetRealLocations(LibraryQueryFolder *this, struct IShellItemArray **a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned int (__fastcall *v13)(__int64, __int64, __int64 *); // rdi
  int v14; // eax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 i; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  int v22[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = (__int64 *)*((_QWORD *)this + 22);
  if ( !v4 )
  {
    v7 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x102,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)0x80070490LL);
    return v7;
  }
  *(_QWORD *)v22 = 0LL;
  v5 = *v4;
  *(_QWORD *)v22 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, int *))(v5 + 24))(
         v4,
         0LL,
         &BHID_SFObject,
         &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
         v22);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v6);
LABEL_36:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v22);
    return v7;
  }
  v18 = 0LL;
  v8 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v18);
  v7 = v8;
  if ( v8 < 0 )
  {
    v16 = 263LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v8);
LABEL_30:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
    goto LABEL_36;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 40LL))(v18, *((_QWORD *)this + 22));
  v7 = v8;
  if ( v8 < 0 )
  {
    v16 = 266LL;
    goto LABEL_28;
  }
  v20 = 0LL;
  v9 = **(_QWORD **)v22;
  v20 = 0LL;
  LODWORD(i) = (*(__int64 (__fastcall **)(_QWORD, __int64 **))(v9 + 24))(*(_QWORD *)v22, &v20);
  if ( (int)i < 0 )
  {
    LibraryQueryFolderTelemetry::LibraryQueryFolder_FailedToFetchFolderScopeLocations<long const &>(&i);
    goto LABEL_34;
  }
  v21 = 0LL;
  v10 = *v20;
  v21 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v10 + 72))(v20, &v21) < 0 )
  {
LABEL_32:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
LABEL_34:
    v17 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItemArray **))v18)(
            v18,
            &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
            a2);
    v7 = v17;
    if ( v17 >= 0 )
    {
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
      v7 = 0;
      goto LABEL_36;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v17);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
    goto LABEL_30;
  }
  v11 = 0LL;
  for ( i = 0LL; ; v11 = i )
  {
    v12 = v21;
    v13 = *(unsigned int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 24LL);
    i = 0LL;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v13(v12, 1LL, &i) )
    {
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&i);
      goto LABEL_32;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 40LL))(v18, i);
    v7 = v14;
    if ( v14 < 0 )
      break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x118,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)v14);
  if ( i )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)i + 16LL))(i);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v20 )
    (*(void (__fastcall **)(__int64 *))(*v20 + 16))(v20);
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  if ( *(_QWORD *)v22 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v22 + 16LL))(*(_QWORD *)v22);
  return v7;
}
